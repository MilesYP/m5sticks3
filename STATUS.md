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
| 分支資料夾搬進 branches/（M5-010） | — | 待辦 · 完成 | 12-05 01:05 Claude |

## 環境

（無）

## 未 push 的變更

- 工作樹未 commit：
  - ` M .gitignore`
  - ` M AGENTS.md`
  - `D  "Claude outputs/sticks3_ui_sitemap.html"`
  - ` M STATUS-history.jsonl`
  - ` M STATUS.md`
  - ` M STATUS.yaml`
- 未 push 的 commit：
  - `ad83913 [Claude] M5-010 分支資料夾改放 branches/ 並改成看得懂的名稱：.gitignore、AGENTS.md §2 對照表、Codex協作.md、STATUS 路徑`
  - `40845f7 [Claude] M5-010 分支資料夾搬進 .worktrees/：.gitignore、AGENTS.md §2 新路徑與禁止 git worktree prune、Codex協作.md 路徑、STATUS 路徑更新`
  - `7842a65 [AGY] M5-001 接手存檔點與收工釋出`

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
- [分支資料夾搬進 branches/（M5-010）] 無；之後開 agent 從 branches/<名稱> 啟動，開場先讀主資料夾 AGENTS.md。

## 交接

- 12-05 01:05 Claude [M5-010] release：分支資料夾在 branches/（ir-integration、ir-coolix、rf-lab、arduino3），nvs 在 backup/。m4-2 已併回：docs/img 兩張圖備份到 backup/m4-2-img 後 git worktree remove（分支 codex/m4-2 保留）。依使用者同意刪可重建的編譯快取（5 個舊測試專案 .pio）、tools/sim/.out、Claude outputs/sticks3_ui_sitemap.html（git 歷史可找回）。.gitignore 加官方說明書/、cad/。
- 12-05 01:04 Claude [M5-010] checkpoint：5 個 worktree 以 git worktree move 搬進 branches/（ir-integration、ir-coolix、rf-lab、arduino3、m4-2-old；原同層 m5sticks3-irint／ir2／rf／arduino3／m4-2，中途曾放 .worktrees/ 後改名），nvs-backup 移到 backup/；worktree list 全新路徑、無 prunable，未 commit 數不變。.gitignore、AGENTS.md §2（對照表、禁止 prune）、Codex協作.md、M5-001～003 路徑已更新。
- 12-05 01:04 Claude [M5-010] item_update：修改 write_scope

<!-- progresshub:status-yaml-sha256=52996355d6ca75cce5072ffa89004ff8e2bce3d5b9f4e1bce44b4f24c999fc0d -->
<!-- progresshub:status-md-sha256=e75efc4afe8094024e1dbeca1038bf7be83c704ce38db4111fc0d553b8bac55f -->
