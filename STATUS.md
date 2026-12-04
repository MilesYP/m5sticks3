# m5sticks3 STATUS

> ⚠️ 自動產生，勿手改。來源：`STATUS.yaml`；要改進度請用進度 MCP 或命令列，再重新產生本檔。

## 工作分派

### 工作

| 工作 | 負責 AI | 階段 | 最後動手 |
|---|---|---|---|
| M1.5 紅外線整合（M5-001） | — | 等待中 · 36-ir-voice-check 待實機驗收 | 12-05 00:42 AGY |
| RF 工具箱 R2 被動接收解碼（M5-002） | — | 暫停 · R1 已驗收，R2 待開始 | 12-04 23:07 Claude |
| Arduino 3 工具鏈併入正式版（M5-003） | — | 待辦 · 已驗證，等整合分支併回 | 12-04 23:07 Claude |
| Friday 中控 GPT-Live 1.1 實機驗收（M5-004） | — | 等待中 · 已部署，實機語音與帳單待驗 | 12-04 23:07 Claude |
| CC1101 SPI 異常與換貨交涉（M5-005） | — | 等待中 · 等 PINGEQUA 樣品對照 | 12-04 23:07 Claude |
| 設定後台與 LINE 入口（M5-006） | — | 待辦 · 未排期 | 12-04 23:07 Claude |
| 體驗細調（M5-007） | — | 待辦 · 整體完工後再做 | 12-04 23:07 Claude |
| Grove 功能測試（M5-008） | — | 待辦 · 未開始 | 12-04 23:07 Claude |
| M2 HID 鍵鼠外掛（M5-009） | — | 待辦 · 未開始 | 12-04 23:07 Claude |

## 環境

（無）

## 未 push 的變更

- 工作樹未 commit：
  - ` M STATUS-history.jsonl`
  - ` M STATUS.md`
  - ` M STATUS.yaml`
  - `?? cad/`
  - `?? 官方說明書/`
- 未 push 的 commit：無

## 鎖

（無）

## 待決

（無）

## 下一步

- [M1.5 紅外線整合（M5-001）] 彥邦實測 36-ir-voice-check（語音待機、錄音、播放時用 ir+／ir- 發射，核對風量逐檔變動與語音不中斷）；要改程式或 commit 時改從 ~/Developer/m5sticks3-irint 啟動。（等待 使用者：36-ir-voice-check 已燒錄，等實機驗收語音與紅外線共存）
- [RF 工具箱 R2 被動接收解碼（M5-002）] 在 m5sticks3-rf 做 R2：用自有固定碼遙控器驗證 315／433.92 MHz 被動接收與解碼。
- [Arduino 3 工具鏈併入正式版（M5-003）] M5-001 併回 main 時一起把建置設定切到 Arduino 3，並用新版建置驗收。
- [Friday 中控 GPT-Live 1.1 實機驗收（M5-004）] 實際用 Friday 對話與搜尋數次，核對中控記帳與 OpenAI 帳單。（等待 使用者：需實際使用 Friday 並對照 OpenAI 帳單）
- [CC1101 SPI 異常與換貨交涉（M5-005）] 寄信前 commit＋push rssi-test/ 與 docs/；依分離測試結果回信 PINGEQUA。（等待 PINGEQUA：已請廠商用樣品對照並保留換貨期限）

## 交接

- 12-05 00:42 AGY [M5-001] release：AGY 本輪在主資料夾 m5sticks3 完成 M5-001 接手確認與 claim，未改動任何程式碼。因 M5-001 工作樹在同層 ~/Developer/m5sticks3-irint（claude/ir-integration），本 session 未存取 Codex 留下的 36-ir-voice-check 8 個未提交檔（4721877 之後）。狀態維持 waiting，等彥邦實測 36-ir-voice-check，或改在 m5sticks3-irint 開 session 檢視與 commit。
- 12-05 00:42 AGY [M5-001] checkpoint：轉換自 docs/PROGRESS.md〈目前狀態〉（Codex 2026-12-04 22:14 交接，commit 4daa46c）。接手位置 m5sticks3-irint／claude/ir-integration。4721877 風扇專頁與體感 B 鍵修正已驗收；36-ir-voice-check 是 Codex 8 個本機未提交檔（含 PROGRESS），待驗收後由負責 AI commit。冷氣漏收、關機失敗與電視遙控器測試依彥邦指示延後。ir2 為 Claude Coolix 實機對照版，保留。
- 12-04 23:38 AGY [M5-001] claim：登記負責

<!-- progresshub:status-yaml-sha256=165d905bfaa544a2ca83406ac3a02e7045bd8050b530500c1be82e920c2a35e6 -->
<!-- progresshub:status-md-sha256=b4b04d5e7136e0e2b6ad6d877eb1e367f76a09dcabc4e66ce496985e01522589 -->
