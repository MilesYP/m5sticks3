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
| 分支資料夾搬進 branches/（M5-010） | Claude | 待辦 · 搬移完成，待 push | 12-05 00:56 Claude |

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
- [分支資料夾搬進 branches/（M5-010）] push 等彥邦決定；之後開 session 從 branches/<名稱> 啟動。

## 交接

- 12-05 00:56 Claude [M5-010] item_update：修改 title、goal
- 12-05 00:56 Claude [M5-010] checkpoint：5 個 worktree 以 git worktree move 搬進 .worktrees/（arduino3、ir2、irint、m4-2、rf），nvs-backup 移到 backup/；worktree list 全為新路徑、無 prunable，HEAD 與未 commit 數不變（irint 8、m4-2 1）。.gitignore 加 .worktrees/、backup/；AGENTS.md §2 改路徑並禁止 git worktree prune；Codex協作.md 改路徑；M5-001～003 路徑改新位置（短暫 claim 後釋出）。
- 12-05 00:56 Claude [M5-010] item_update：修改 write_scope

<!-- progresshub:status-yaml-sha256=bf81380f1d5fd071cb5a67d110f371bbc33be662acc216ddc8f3fa578583707d -->
<!-- progresshub:status-md-sha256=c7360d244ff9820d432651126f4dcda533933689fb45e2ec90d6519aeae6f43e -->
