#include "nec.h"

namespace {

constexpr size_t kRepeatSymbols = 2;
constexpr unsigned kBits = 32;

bool inRange(uint16_t value, uint16_t min, uint16_t max) {
  return value >= min && value <= max;
}

bool lowHigh(const nec::Symbol& symbol) {
  return !symbol.firstHigh && symbol.secondHigh;
}

bool shortMark(const nec::Symbol& symbol) {
  return !symbol.firstHigh && inRange(symbol.firstUs, 300, 850);
}

bool trailer(const nec::Symbol& symbol) {
  // ESP-IDF 的最後一個 RMT symbol 可以只有停止脈衝，第二段長度為零。
  return shortMark(symbol) && (symbol.secondUs == 0 || symbol.secondHigh);
}

bool decodeBit(const nec::Symbol& symbol, bool& one) {
  if (!lowHigh(symbol)) return false;
#ifdef IR_TEST_RMT5
  // 用相鄰兩次下降沿的間隔判讀。接收器可能把低、高電位的分界移動，
  // 實測風扇遙控器的總長仍分成兩群。
  constexpr uint16_t kMinMarkUs = 50;
  constexpr uint16_t kMaxMarkUs = 850;
  constexpr uint16_t kMinSpaceUs = 250;
  constexpr uint32_t kMinPeriodUs = 650;
  constexpr uint32_t kMaxPeriodUs = 2800;
  constexpr uint32_t kBitThresholdUs = 1688;  // 1120 與 2250 µs 的中點約 1.69 ms
  if (!inRange(symbol.firstUs, kMinMarkUs, kMaxMarkUs) || symbol.secondUs < kMinSpaceUs) return false;
  const uint32_t period = static_cast<uint32_t>(symbol.firstUs) + symbol.secondUs;
  if (period < kMinPeriodUs || period > kMaxPeriodUs) return false;
  one = period >= kBitThresholdUs;
  return true;
#else
  if (!shortMark(symbol)) return false;
  one = inRange(symbol.secondUs, 1200, 2200);
  return one || inRange(symbol.secondUs, 300, 850);
#endif
}

#ifdef IR_TEST_RMT5
bool shortGlitch(const nec::Symbol& symbol) {
  // 保守地只合併低、高兩段均短於資料脈衝的干擾。
  return lowHigh(symbol) && inRange(symbol.firstUs, 1, 150) && inRange(symbol.secondUs, 1, 250);
}

bool normalizeFrame(const nec::Symbol* input, size_t count, nec::Symbol* output) {
  // 起始碼之前最多略過一對短脈衝，後面的起始碼仍須通過原檢查。
  const size_t first = shortGlitch(input[0]) ? 1 : 0;
  output[0] = input[first];
  size_t used = 1;
  for (size_t i = first + 1; i < count - 1; ++i) {
    const auto& symbol = input[i];
    if (shortGlitch(symbol)) {
      auto& previous = output[used - 1];
      if (!lowHigh(previous)) return false;
      const uint32_t space = static_cast<uint32_t>(previous.secondUs) + symbol.firstUs + symbol.secondUs;
      if (space > UINT16_MAX) return false;
      previous.secondUs = static_cast<uint16_t>(space);
      continue;
    }
    if (used >= nec::kFullFrameSymbols - 1) return false;
    output[used++] = symbol;
  }
  if (used != nec::kFullFrameSymbols - 1) return false;
  output[used] = input[count - 1];
  return true;
}
#endif

}  // namespace

namespace nec {

static Frame decodeExact(const Symbol* symbols, size_t count) {
  if (count != kFullFrameSymbols && count != kRepeatSymbols) return {};
  const Symbol& lead = symbols[0];
  if (!lowHigh(lead) || !inRange(lead.firstUs, 7500, 10500) ||
      !trailer(symbols[count - 1])) return {};

  if (count == kRepeatSymbols) {
    if (inRange(lead.secondUs, 1700, 2900)) return {Kind::Repeat};
    return {};
  }
  if (!inRange(lead.secondUs, 3500, 5500)) return {};

  uint32_t raw = 0;
  for (unsigned bit = 0; bit < kBits; ++bit) {
    bool one;
    if (!decodeBit(symbols[bit + 1], one)) return {};
    if (one) raw |= uint32_t{1} << bit;
  }

  const auto addressLo = static_cast<uint8_t>(raw);
  const auto addressHi = static_cast<uint8_t>(raw >> 8);
  const auto command = static_cast<uint8_t>(raw >> 16);
  const auto commandInverse = static_cast<uint8_t>(raw >> 24);
  if ((command ^ commandInverse) != 0xFF) return {};

  if ((addressLo ^ addressHi) == 0xFF) return {Kind::Standard, addressLo, command, raw};
  return {Kind::Extended, static_cast<uint16_t>(raw), command, raw};
}

Frame decode(const Symbol* symbols, size_t count) {
#ifdef IR_TEST_RMT5
  if (count > kFullFrameSymbols && count <= kMaxFrameSymbols) {
    Symbol normalized[kFullFrameSymbols];
    if (!normalizeFrame(symbols, count, normalized)) return {};
    const Frame frame = decodeExact(normalized, kFullFrameSymbols);
    // 整理過的訊框需同時吻合地址與指令反碼。
    return frame.kind == Kind::Standard ? frame : Frame{};
  }
#endif
  return decodeExact(symbols, count);
}

const char* name(Kind kind) {
  return kind == Kind::Extended ? "NEC EXT" : "NEC";
}

}  // namespace nec
