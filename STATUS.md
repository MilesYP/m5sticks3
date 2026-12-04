# m5sticks3 STATUS

> ⚠️ 自動產生，勿手改。來源：`STATUS.yaml`；要改進度請用進度 MCP 或命令列，再重新產生本檔。

## 工作分派

### 工作

| 工作 | 負責 AI | 階段 | 最後動手 |
|---|---|---|---|
| M1.5 紅外線整合（M5-001） | — | 等待中 · 36-ir-voice-check 待實機驗收 | 12-05 00:56 Claude |
| RF 工具箱 R2 被動接收解碼（M5-002） | — | 暫停 · R1 已驗收，R2 待開始 | 12-05 00:56 Claude |
| Arduino 3 工具鏈併入正式版（M5-003） | — | 待辦 · 已驗證，等整合分支併回 | 12-05 00:56 Claude |
| Friday 中控 GPT-Live 1.1 實機驗收（M5-004） | — | 等待中 · 已部署，實機語音與帳單待驗 | 12-04 23:07 Claude |
| CC1101 SPI 異常與換貨交涉（M5-005） | — | 等待中 · 等 PINGEQUA 樣品對照 | 12-04 23:07 Claude |
| 設定後台與 LINE 入口（M5-006） | — | 待辦 · 未排期 | 12-04 23:07 Claude |
| 體驗細調（M5-007） | — | 待辦 · 整體完工後再做 | 12-04 23:07 Claude |
| Grove 功能測試（M5-008） | — | 待辦 · 未開始 | 12-04 23:07 Claude |
| M2 HID 鍵鼠外掛（M5-009） | — | 待辦 · 未開始 | 12-04 23:07 Claude |
| 分支資料夾搬進 branches/（M5-010） | — | 完成 | 12-05 01:05 Claude |
| 參考與歷史檔歸到 raw/（不進 repo）（M5-011） | — | 完成 | 12-05 01:14 Claude |

## 環境

（無）

## 未 push 的變更

- 工作樹未 commit：
  - ` M .gitignore`
  - ` M STATUS-history.jsonl`
  - ` M STATUS.md`
  - ` M STATUS.yaml`
  - `D  docs/HANDOFF_CODEX.md`
  - `D  docs/HANDOFF_M4-2.md`
  - `D  docs/KICKOFF_A3.md`
  - `D  docs/KICKOFF_A4.md`
  - `D  docs/KICKOFF_A5-2.md`
  - `D  docs/KICKOFF_A5.md`
  - `D  docs/KICKOFF_A8_A4b.md`
  - `D  docs/KICKOFF_B35.md`
  - `D  docs/KICKOFF_B3b4.md`
  - `D  docs/KICKOFF_B3b5.md`
  - `D  docs/KICKOFF_B3c.md`
  - `D  docs/KICKOFF_M15.md`
  - `D  docs/KICKOFF_M1A.md`
  - `D  docs/KICKOFF_M4-1.md`
  - `D  docs/KICKOFF_M4-mac.md`
  - `D  docs/KICKOFF_P2-close_M15.md`
  - `D  docs/KICKOFF_P2.md`
  - `D  docs/KICKOFF_PROMPT.md`
- 未 push 的 commit：無

## 鎖

（無）

## 待決

（無）

## 下一步

- [M1.5 紅外線整合（M5-001）] 彥邦實測 36-ir-voice-check（語音待機、錄音、播放時用 ir+／ir- 發射，核對風量逐檔變動與語音不中斷）；要改程式或 commit 時改從 ~/Developer/m5sticks3/branches/ir-integration 啟動。（等待 使用者：36-ir-voice-check 已燒錄，等實機驗收語音與紅外線共存）
- [RF 工具箱 R2 被動接收解碼（M5-002）] 在 branches/rf-lab 做 R2：用自有固定碼遙控器驗證 315／433.92 MHz 被動接收與解碼。
- [Arduino 3 工具鏈併入正式版（M5-003）] M5-001 併回 main 時一起把建置設定切到 Arduino 3，並用新版建置驗收。
- [Friday 中控 GPT-Live 1.1 實機驗收（M5-004）] 實際用 Friday 對話與搜尋數次，核對中控記帳與 OpenAI 帳單。（等待 使用者：需實際使用 Friday 並對照 OpenAI 帳單）
- [CC1101 SPI 異常與換貨交涉（M5-005）] 寄信前 commit＋push rssi-test/ 與 docs/；依分離測試結果回信 PINGEQUA。（等待 PINGEQUA：已請廠商用樣品對照並保留換貨期限）

## 交接

- 12-05 01:14 Claude [M5-011] release：建 raw/ 並加入 .gitignore；官方說明書/、cad/、docs/M5Stack RF Wiki html（皆未進 repo）搬進 raw/。第二批待使用者確認：docs/lab/（lab.sh 輸出位置、鐵則與 config.h 有引用）、KICKOFF_*.md 16 份與 HANDOFF_*.md 2 份（已進 repo，現行規則與程式註解有引用）、backup/ 是否併入 raw/。
- 12-05 01:14 Claude [M5-011] state：狀態 待辦 → 完成
- 12-05 01:14 Claude [M5-011] item_update：修改 write_scope

<!-- progresshub:status-yaml-sha256=56f6569d43061e0a7a3890c074e33d560a5452e112db50e74244fa28072c70f8 -->
<!-- progresshub:status-md-sha256=bc64fce515a22a546ee922aeff6fc7349052888b2f4d8903fc284ffc15e7eee8 -->
