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
| CC1101 SPI 異常與換貨交涉（M5-005） | — | 等待中 · 等 PINGEQUA 樣品對照 | 12-05 01:32 Claude |
| 設定後台與 LINE 入口（M5-006） | — | 待辦 · 未排期 | 12-04 23:07 Claude |
| 體驗細調（M5-007） | — | 待辦 · 整體完工後再做 | 12-04 23:07 Claude |
| Grove 功能測試（M5-008） | — | 待辦 · 未開始 | 12-05 01:32 Claude |
| M2 HID 鍵鼠外掛（M5-009） | — | 待辦 · 未開始 | 12-04 23:07 Claude |
| 分支資料夾搬進 branches/（M5-010） | — | 完成 | 12-05 01:05 Claude |
| 參考與歷史檔歸到 raw/（不進 repo）（M5-011） | — | 完成 | 12-05 01:14 Claude |
| 資料夾慣例：raw／cowork／branches（比照 MulaAgent）（M5-012） | — | 完成 | 12-05 01:25 Claude |
| 測試集中到 test_env/（M5-013） | — | 完成 | 12-05 01:32 Claude |

## 環境

（無）

## 未 push 的變更

- 工作樹未 commit：
  - ` M STATUS-history.jsonl`
  - ` M STATUS.md`
  - ` M STATUS.yaml`
- 未 push 的 commit：
  - `0d3264f [Claude] M5-013 .gitattributes：PROGRESS.md 合併用 union，分支各自追加的紀錄都保留`
  - `51ae867 [Claude] M5-013 測試集中到 test_env/：5 個硬體測試專案與驗收說明 git mv，測試產出改寫 test_env/_results/（不進 repo），引用與 lab.sh、ir-test include 路徑同步`
  - `896fd2e [Claude] M5-012 資料夾慣例 raw／cowork／branches：規則全文 docs/rules/資料夾.md，AGENTS.md 只留摘要，backup 併入 raw`
  - `00c8d70 [Claude] AGENTS.md：raw/ 與 backup/ 除非 Miles 指定否則不讀不改`
  - `cf853f3 [Claude] M5-011 參考資料集中 raw/（不進 repo）；KICKOFF／HANDOFF 歷史檔取消追蹤、留在 docs/ 原處`

## 鎖

（無）

## 待決

（無）

## 下一步

- [M1.5 紅外線整合（M5-001）] 彥邦實測 36-ir-voice-check（語音待機、錄音、播放時用 ir+／ir- 發射，核對風量逐檔變動與語音不中斷）；要改程式或 commit 時改從 ~/Developer/m5sticks3/branches/ir-integration 啟動。（等待 使用者：36-ir-voice-check 已燒錄，等實機驗收語音與紅外線共存）
- [RF 工具箱 R2 被動接收解碼（M5-002）] 在 branches/rf-lab 做 R2：用自有固定碼遙控器驗證 315／433.92 MHz 被動接收與解碼。
- [Arduino 3 工具鏈併入正式版（M5-003）] M5-001 併回 main 時一起把建置設定切到 Arduino 3，並用新版建置驗收。
- [Friday 中控 GPT-Live 1.1 實機驗收（M5-004）] 實際用 Friday 對話與搜尋數次，核對中控記帳與 OpenAI 帳單。（等待 使用者：需實際使用 Friday 並對照 OpenAI 帳單）
- [CC1101 SPI 異常與換貨交涉（M5-005）] 寄信前 commit＋push test_env/rssi-test/ 與 docs/；依分離測試結果回信 PINGEQUA。（等待 PINGEQUA：已請廠商用樣品對照並保留換貨期限）
- [Grove 功能測試（M5-008）] 無

## 交接

- 12-05 01:32 Claude [M5-013] release：5 個硬體測試專案與驗收說明 git mv 進 test_env/；docs/lab 移到 test_env/_results/lab（不進 repo），lab.sh 改寫新位置；ir-test include 改 ../../firmware/src；操作性引用與 STATUS M5-005／008 同步，歷史敘述不改。避衝突：merge.directoryRenames=true、PROGRESS.md 用 union；四分支模擬合併皆無衝突。
- 12-05 01:32 Claude [M5-013] state：狀態 待辦 → 完成
- 12-05 01:32 Claude [M5-008] release：尚未開工。Claude 只為 test_env/ 搬移更新路徑，內容未動。

<!-- progresshub:status-yaml-sha256=37e687a2961226facc77c2fc863951cdc1cf61c19d8d1738de062826f94683a6 -->
<!-- progresshub:status-md-sha256=0661006d48a20c72c12d3b712ee9adf44a40151c745bc8e7e399109d6e44fdbf -->
