# m5sticks3 STATUS

> ⚠️ 自動產生，勿手改。來源：`STATUS.yaml`；要改進度請用進度 MCP 或命令列，再重新產生本檔。

## 工作分派

### 工作

| 工作 | 負責 AI | 階段 | 最後動手 |
|---|---|---|---|
| M1.5 紅外線整合（M5-001） | — | 等待中 · 36-ir-voice-check 待實機驗收 | 12-04 23:06 Claude |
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
  - ` M .gitignore`
  - ` M AGENTS.md`
  - ` M CLAUDE.md`
  - `?? STATUS-history.jsonl`
  - `?? STATUS.md`
  - `?? STATUS.yaml`
  - `?? cad/`
  - `?? docs/rules/`
  - `?? 官方說明書/`
- 未 push 的 commit：
  - `4daa46c [Codex] 更新 M5StickS3 現況供 ProjectHub 交接`
  - `031d65c [Codex] 校正 Friday 餘額並記錄正式部署`
  - `0174a40 [Codex] 更新 Friday 語音模型與用量結算`
  - `edb4b39 [Codex] 記錄 Arduino 3 實測通過與正式整合基準`
  - `6c6e42f 記錄 IR1 風量與燈光補驗`
  - `d8f7cb9 整理 IR1 短脈衝並通過兩鍵實機驗收`
  - `ec28eb4 記錄 IR1 燈光與擺頭鍵對照`
  - `d999b3e 用位元脈衝總長辨識 IR1 NEC 指令`
  - `dce629b 記錄 IR1 風扇逐鍵擷取與離線解碼`
  - `98ebdeb 擴充 IR1 接收緩衝並加入原始脈衝讀回`
  - `a6db62a 記錄 IR1 風扇電源與風量鍵實測`

## 鎖

（無）

## 待決

（無）

## 下一步

- [M1.5 紅外線整合（M5-001）] 彥邦實測 36-ir-voice-check：語音待機、錄音、播放時用 ir+／ir- 發射，核對風量逐檔變動與語音不中斷。（等待 使用者：36-ir-voice-check 已燒錄，等實機驗收語音與紅外線共存）
- [RF 工具箱 R2 被動接收解碼（M5-002）] 在 m5sticks3-rf 做 R2：用自有固定碼遙控器驗證 315／433.92 MHz 被動接收與解碼。
- [Arduino 3 工具鏈併入正式版（M5-003）] M5-001 併回 main 時一起把建置設定切到 Arduino 3，並用新版建置驗收。
- [Friday 中控 GPT-Live 1.1 實機驗收（M5-004）] 實際用 Friday 對話與搜尋數次，核對中控記帳與 OpenAI 帳單。（等待 使用者：需實際使用 Friday 並對照 OpenAI 帳單）
- [CC1101 SPI 異常與換貨交涉（M5-005）] 寄信前 commit＋push rssi-test/ 與 docs/；依分離測試結果回信 PINGEQUA。（等待 PINGEQUA：已請廠商用樣品對照並保留換貨期限）

## 交接

- 12-04 23:07 Claude [M5-005] release：轉換自 docs/PROGRESS.md〈目前狀態〉（Codex 2026-12-04 22:14 交接，commit 4daa46c）。2026-11-17 rssi-test v6.4 六輪實測定案：接收正常，但單筆 SPI 讀取約 0.5% 錯、成叢出現，高強度存取後卡 2 秒。已請 PINGEQUA 用樣品對照。rssi-test 另有三項待查（SCAN ALL 底噪、FREQ2 讀回不穩、PKTCTRL0 讀回 3F）。
- 12-04 23:07 Claude [M5-005] state：狀態 待辦 → 等待中
- 12-04 23:07 Claude [M5-005] claim：登記負責

<!-- progresshub:status-yaml-sha256=180015b575794de3bf5c19b4b89f6ed7de1100be8e2c84b55ccf2487394699cd -->
<!-- progresshub:status-md-sha256=4d03f5e15c04329ea8ccc24a51bd8f5e10fa8c35166f0e19956b627b8793a0e6 -->
