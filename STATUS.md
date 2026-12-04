# m5sticks3 STATUS

> ⚠️ 自動產生，勿手改。來源：`STATUS.yaml`；要改進度請用進度 MCP 或命令列，再重新產生本檔。

## 工作分派

### 工作

| 工作 | 負責 AI | 階段 | 最後動手 |
|---|---|---|---|
| M1.5 紅外線整合（M5-001） | — | 等待中 · 36-ir-voice-check 待實機驗收 | 12-05 00:46 Claude |
| RF 工具箱 R2 被動接收解碼（M5-002） | — | 暫停 · R1 已驗收，R2 待開始 | 12-05 00:46 Claude |
| Arduino 3 工具鏈併入正式版（M5-003） | — | 待辦 · 已驗證，等整合分支併回 | 12-05 00:46 Claude |
| Friday 中控 GPT-Live 1.1 實機驗收（M5-004） | — | 等待中 · 已部署，實機語音與帳單待驗 | 12-04 23:07 Claude |
| CC1101 SPI 異常與換貨交涉（M5-005） | — | 等待中 · 等 PINGEQUA 樣品對照 | 12-04 23:07 Claude |
| 設定後台與 LINE 入口（M5-006） | — | 待辦 · 未排期 | 12-04 23:07 Claude |
| 體驗細調（M5-007） | — | 待辦 · 整體完工後再做 | 12-04 23:07 Claude |
| Grove 功能測試（M5-008） | — | 待辦 · 未開始 | 12-04 23:07 Claude |
| M2 HID 鍵鼠外掛（M5-009） | — | 待辦 · 未開始 | 12-04 23:07 Claude |
| 分支資料夾搬進 .worktrees/（M5-010） | Claude | 待辦 · 搬移完成，待 push | 12-05 00:46 Claude |

## 環境

（無）

## 未 push 的變更

- 工作樹未 commit：
  - ` M .gitignore`
  - ` M AGENTS.md`
  - ` M STATUS-history.jsonl`
  - ` M STATUS.md`
  - ` M STATUS.yaml`
  - ` M docs/rules/Codex協作.md`
  - `?? cad/`
  - `?? 官方說明書/`
- 未 push 的 commit：
  - `7842a65 [AGY] M5-001 接手存檔點與收工釋出`

## 鎖

（無）

## 待決

（無）

## 下一步

- [M1.5 紅外線整合（M5-001）] 彥邦實測 36-ir-voice-check（語音待機、錄音、播放時用 ir+／ir- 發射，核對風量逐檔變動與語音不中斷）；要改程式或 commit 時改從 ~/Developer/m5sticks3/.worktrees/irint 啟動。（等待 使用者：36-ir-voice-check 已燒錄，等實機驗收語音與紅外線共存）
- [RF 工具箱 R2 被動接收解碼（M5-002）] 在 .worktrees/rf 做 R2：用自有固定碼遙控器驗證 315／433.92 MHz 被動接收與解碼。
- [Arduino 3 工具鏈併入正式版（M5-003）] M5-001 併回 main 時一起把建置設定切到 Arduino 3，並用新版建置驗收。
- [Friday 中控 GPT-Live 1.1 實機驗收（M5-004）] 實際用 Friday 對話與搜尋數次，核對中控記帳與 OpenAI 帳單。（等待 使用者：需實際使用 Friday 並對照 OpenAI 帳單）
- [CC1101 SPI 異常與換貨交涉（M5-005）] 寄信前 commit＋push rssi-test/ 與 docs/；依分離測試結果回信 PINGEQUA。（等待 PINGEQUA：已請廠商用樣品對照並保留換貨期限）
- [分支資料夾搬進 .worktrees/（M5-010）] push 等彥邦決定；之後開 session 改從 .worktrees/<名稱> 啟動。

## 交接

- 12-05 00:46 Claude [M5-003] release：尚未開工。Claude 只為 worktree 搬移更新路徑：工作樹 12-05 由同層 m5sticks3-arduino3 搬到 ~/Developer/m5sticks3/.worktrees/arduino3（codex/arduino3-validation，bf88f40，無未 commit 修改）；內容未動。
- 12-05 00:46 Claude [M5-002] release：轉換自 docs/PROGRESS.md〈目前狀態〉（Codex 2026-12-04 22:14 交接，commit 4daa46c）。R1 安全存取層在 codex/rf-lab（6a4af1b）通過實機自檢、退出重進與急停。R0 議題草稿待彥邦審閱並自行貼文；R1 功耗待量。詳細進度見 RF 工作樹 rf-lab/PROGRESS.md。2026-12-04 為接入 ProjectHub 暫停。
- 12-05 00:46 Claude [M5-001] release：AGY 本輪在主資料夾 m5sticks3 完成 M5-001 接手確認與 claim，未改動任何程式碼。因 M5-001 工作樹在~/Developer/m5sticks3/.worktrees/irint（12-05 由同層搬入）（claude/ir-integration），本 session 未存取 Codex 留下的 36-ir-voice-check 8 個未提交檔（4721877 之後）。狀態維持 waiting，等彥邦實測 36-ir-voice-check，或改在 .worktrees/irint 開 session 檢視與 commit。

<!-- progresshub:status-yaml-sha256=558d7e2dca76643f9c8eded2fe969c61de23b4f3706f230c7df29f6fed4932c9 -->
<!-- progresshub:status-md-sha256=0f7bbb0bfdd61066734292dc05b38dcb1f3b132bc8c42285c0b4010d116ae495 -->
