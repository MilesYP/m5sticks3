# AGENTS.md — M5StickS3 專案規則（Claude、Codex、AGY 共用）

> 唯一規則來源（`CLAUDE.md` 只是指回本檔的入口）。上限 12 KB；細節放 `docs/rules/`，**改到相關功能前先讀對應全文**。
> 完整產品規格見 `docs/M5StickS3+RF Pack S3.md`（PRD）。本檔是「怎麼做」的工程約定，PRD 是「做什麼」。硬體驗收紀錄見 `docs/hardware-acceptance-test.md`。
> 程式碼版本控管：GitHub `MilesYP/m5sticks3`（公開），本機位置 `~/Developer/m5sticks3/`。
> 本檔由 Miles 決定；任何 AI 要改本檔或 `docs/rules/` 先問 Miles。

## 0. 這個專案是什麼

把一支 **M5StickS3（ESP32-S3）** 做成一台可切換四種角色的口袋終端：桌面 AI 語音伴侶、跨裝置 USB 鍵鼠 AI 外掛、掌上 433MHz 射頻工具、空中體感滑鼠。硬體只有 StickS3 本體 ＋ RF Pack S3 ＋ Scroll Unit ＋ CardKB。

**命名（2026-11-20 Miles 定案）**：機器叫 **M5S3Pack**（M5StickS3＋RF Pack 等配件），語音助理叫 **Friday**。不要再用「小S」——Friday 的人設、字幕、文件、程式註解都一樣。

**開發者背景**：Miles，PM／前 CAE 工程師，懂架構與系統設計，但不親手寫 production code。AI（Claude Code、Codex）是他的結對工程師：**他負責判斷「為什麼這樣設計」，你負責產出可編譯的程式、查證腳位、解釋術語、逐步帶他驗證。** 回覆用繁體中文，術語要解釋。

### 專案目錄
| 路徑 | 內容 | 狀態 |
| :-- | :-- | :-- |
| `docs/` | PRD、執行計劃、**介面規格**、啟動 prompt、硬體驗收紀錄 | — |
| `docs/design/` | **介面設計總則**（README）、共用元件目錄（COMPONENTS）、各頁定案截圖（img/）——所有新畫面先讀 | 11-23 定稿 |
| `selftest/` | StickS3 本體硬體自檢（PlatformIO 專案） | ✅ 已通過 |
| `acceptance-test/` | RF Pack CC1101/nRF24 SPI 驗收 v5（PlatformIO 專案） | ✅ 已通過 |
| `tools/sim/` | 畫面模擬器：真 M5GFX 核心在電腦上畫表情頁／資訊頁、輸出圖檔（`bash tools/sim/build.sh face|info|anim|lowbat|bench`，見該資料夾 README） | 11-21 |
| `firmware/` | **正式韌體**（PlatformIO 專案，第 4 節模組放在 `firmware/src/`） | M0 驗收通過；M1-A 切片 1–5（A4 直橫雙版面＋合成波表情、**A5-1 資訊頁** 11-20、A5-2 雲端資料實作完待驗收）、**M1-B 全部完成**（11-20，助理 Friday；進度見 `docs/PROGRESS.md`） |

每個子資料夾是獨立的 PlatformIO 專案：VS Code「Open Folder」要開到子資料夾那一層。


## 1. 接手先讀
1. **現況**：根目錄 `STATUS.md`（由 `STATUS.yaml` 產生）——各工作項目的負責 AI、階段、下一步、待決。寫入一律走進度 MCP（`progresshub`）或其命令列，不手改 STATUS 三檔。
2. **歷史**：`docs/PROGRESS.md` 最上面幾筆（只追加紀錄，不再維護〈目前狀態〉段）。RF 軌另看 `codex/rf-lab` 的 `rf-lab/PROGRESS.md`。
3. **要改哪一塊就讀哪份全文**：硬體、驅動、音訊、連網、IMU、畫圖、省電、電源鍵、空中滑鼠 → `docs/rules/鐵則.md`；模式、按鍵配置、技術棧、模組切分、建置順序 → `docs/rules/架構.md`；從 Bruce 複製程式、交件格式 → `docs/rules/Codex協作.md`；畫面 → `docs/design/README.md`、`docs/design/COMPONENTS.md`。

## 2. 分工與 worktree
- 誰負責哪個工作項目、在哪個資料夾與分支，**以 STATUS 為準**；一個項目同時只有一位 AI 負責，改檔前先 `claim`，範圍外的檔先問 Miles。
- Claude 與 Codex 都可以改正式韌體 `firmware/`（2026-11-23 起共同維護，2026-12-04 Miles 決定保留）；一次只做一件事、commit 小一點、開工前 `git pull`。
- **平行開發一律用 git worktree（放在主資料夾的 `branches/<名稱>`，例：`git worktree add branches/rf-lab codex/rf-lab`），不要在主資料夾切分支**：主資料夾是 `main`，在那裡 `git checkout` 會換掉別人的工作檔（11-22 發生過）。在 worktree 工作時，進度一樣寫到主資料夾的 STATUS（`--project /Users/miles/Developer/m5sticks3`）。
- **`branches/` 底下是其他分支的工作資料夾**（已在 .gitignore）：在主資料夾工作時不在那裡搜尋或修改；`backup/` 是本機備份（可能含 Wi-Fi 設定），不讀不改。現有：`ir-integration`（M5-001）、`ir-coolix`（IR Coolix 對照）、`rf-lab`（M5-002）、`arduino3`（M5-003）、`m4-2-old`（已併回）；分支名見 `git worktree list`。
- **不准 `git worktree prune`，也不刪除、清理任何 worktree**：受限工具可能誤判失效，prune 會讓未 commit 的修改接不回分支；搬移用 `git worktree move`，收掉由 Miles 決定。
- 併回 `main` 由 Miles 決定時機；併回前照 `docs/rules/Codex協作.md` 第 6 節交件。
- **絕不提交或讀取**：`firmware/src/secrets.h`、`firmware/persona_local/`、`cloud/persona/miles.local.md`、任何密碼／token／Wi-Fi 帳密。

## 3. 鐵則摘要（全文 `docs/rules/鐵則.md`，改到相關功能前必讀該條全文）
- **一、單一 Grove 孔**：CardKB（`0x5F`）與 Scroll（`0x40`）永遠二選一，開機 I2C 掃描決定流程，不假設哪個一定在。
- **二、互斥狀態機**：同一時間只有一個模式的重資源在運作；切模式先關前一個模式的資源再開新的。
- **三、實體急停**：HID 模式拍 A 鍵立即停送並斷線（硬體中斷，不經主迴圈）；所有模式按住 B 滿 3 秒＝急停備援。急停永遠最高優先。
- **四、腳位絕不臆測**：只用實機驗證過的腳位表，不確定就停下來問或查官方文件。
- **五、RF Pack 驅動**：RF 走 SPI2（FSPI）；CC1101 一律用 SmartRC 函式庫、`Init()` 只呼叫一次；讀取用多數決＋語意檢查、寫入一律驗證重寫（SPI 約 0.5% 錯誤）。
- **六、音訊 ES8311**：麥克風與喇叭不能同時開（對講機式）；每次 `Mic.begin()` 後覆寫增益暫存器；喇叭取樣率設 16000。
- **七、連網**：網路在獨立 task、`sendBIN` 會阻塞；Wi-Fi 沒連上不跑 WebSocket loop；錄放音中 Wi-Fi 省電關閉；藍牙開著不可設 `PS_NONE`。
- **八、IMU 與電量**：門檻先量測再定（序列埠 `j`、`v`），依據寫在 `config.h` 註解；IMU 在主迴圈讀。
- **九、資訊頁與畫圖**：換整頁一律走 `ui_fx` 交叉淡化，不直接 `pushSprite`；短按 A 切頁接在語音誤觸路徑上。
- **十、省電 P1**：只在 Desktop 降級（背光、CPU、Wi-Fi 三段由 `net_hub` 統一管）。
- **十一、電源鍵 P2**：電源鍵由韌體判斷、M5PM1 看門狗 60 秒；**燒其他韌體（如 Bruce）前一定先進 root**，否則每 60 秒被重置。
- **十二、空中滑鼠 M4**：游標跟陀螺儀轉速走（不跟角度）；NimBLE＋自寫 HID 描述；流程見 `docs/HANDOFF_M4-2.md`。

## 4. 程式規範與約束
- **非阻塞**：主迴圈與各 task 不可用長 `delay()` 卡住；急停與輸入要隨時有反應。用 `millis()` 排程或 FreeRTOS task。
- **PSRAM 預算**：大緩衝（影像、音訊）放 PSRAM，並在 `exit()` 時釋放；切模式前確認前一模式資源已回收。
- **I2C 位址、腳位寫成具名常數**（CardKB `0x5F`、Scroll `0x40`、上表腳位），別散落魔術數字。
- **先寫 2~3 個函式驗證再展開**：例如 RF 先確認能解出一組碼、顯示先確認能畫一張臉，再長成完整模組。
- **每個模組都要能單獨編譯測試**，不要等全部寫完才第一次 build。
- **序列埠**：原生 USB CDC 在電腦打開序列埠前印的訊息會遺失 → 測試／除錯畫面要能「按鍵重印報告」，或以螢幕顯示為主。
- **燒錄**：連不上時「長按電源鍵約 2 秒至綠燈閃 → 放開 → Upload」，燒完短按電源鍵啟動。


## 5. 安全與法律
- RF 與 HID 只用於**自己的設備**：複製自家鐵捲門/插座、控制自己的電腦手機。不對他人設備發射或注入。
- 433MHz 被動接收合法；主動發射僅限自有、低功率。滾動碼（新式車庫/車鑰）不支援也不嘗試。不實作任何干擾（jamming）功能。
- 模式 2 的急停是安全關鍵，任何改動都要保持它最高優先、可立即生效。
- **授權（2026-11-22 Miles 定案）**：repo 以 **AGPL-3.0-or-later** 發布（`LICENSE`），第一版完全開源；之後的版本 Miles 可只自用不公開（**但凡交給別人的韌體版本只要含 Bruce 等 AGPL／GPL 程式碼，就必須一起提供原始碼**）。可從 Bruce 複製協定解碼／編碼、`.sub` 解析、頻譜資料處理；SPI 驅動層與初始化照鐵則五重寫。複製規則與登記見 `AGENTS.md` 第 5 節、`THIRD_PARTY.md`。新增函式庫先在 `THIRD_PARTY.md` 登記授權。
- 本 repo 公開：不得提交密碼、API key、Wi-Fi 帳密；這類設定放 NVS 或未追蹤的本機檔（加入 `.gitignore`）。
- **中控連線 token（B3.5）**：裝置連 `/ws?t=<HUB_TOKEN>`。token 只存在 `wrangler secret`（中控）與 `firmware/src/secrets.h`（裝置），**絕不印出、不進 repo、不叫 Miles 貼給你**；要確認 secrets.h 只做格式檢查（長度、字元種類），不讀值。產生／更換用 `cloud/README.md` 的一行指令（token 不經剪貼簿在步驟間傳遞——曾因 Miles 複製下一步指令而蓋掉剪貼簿裡的 token）。
- **`wrangler tail` 的輸出含完整網址（含 token）**：Miles 貼 tail 輸出給你或別人前要遮掉 `?t=` 後面；你若看到未遮的 token，提醒他重跑指令換一組。


## 6. 和 Miles 協作的方式
- 回覆用繁體中文；術語第一次出現用一句白話解釋。**先討論再實作**：動工前給簡短計畫與要改的檔案，Miles 說「開始實作」才動手；說「先討論」就停在需求與計畫。
- **畫面設計一律照 `docs/design/README.md` 與 `docs/design/COMPONENTS.md`**：先用現成元件（`firmware/src/ui_kit.*`）、先在 `tools/sim/` 出所有狀態的模擬圖給 Miles 看、他同意才改 `firmware/`；改到共用畫圖先跑 `bash tools/sim/regress.sh` 前後比對。不要自創新風格。
- 不確定的腳位、板子設定、函式庫版本，**先問或先查，不要臆測**。提供可直接編譯／燒錄的完整片段與步驟（含 `cd`），說明看序列埠哪一行判斷成功；每個里程碑結束給一句「怎麼驗收」。
- 燒錄只有一台機器：燒錄前取得 Miles 同意；版本號改 `firmware/src/audio_io.cpp` 的 `AUDIO_BUILD_TAG`。
- **進度以 repo 為唯一真相來源**：
  1. 現況（負責人、階段、下一步、待決）用進度 MCP 寫進 STATUS：開工 `claim`、重要結論與收尾 `checkpoint`、驗收 `verify_add`；觸發詞：更新進度／交接・收工／接手 X／回想／強制解鎖 X。
  2. 每個里程碑或工作階段結束，在 `docs/PROGRESS.md` 最上方追加一筆紀錄（日期、Session 類型、做了什麼、驗收結果、遇到的坑、下一步）。
  3. 新的設計決議或工程規則寫回 `docs/rules/` 對應檔（改前先問 Miles）。
  4. `git commit`（訊息帶 [Claude]／[Codex]／[AGY]，只 add 自己改的路徑）；push 由 Miles 決定或照他當次指示。
- **Friday 的記憶要跟著功能更新**：每完成一個使用者看得到的功能，更新 `cloud/persona/friday.md` 的「現在會做的事／規劃中」，並提醒 Miles 跑 `cloud/persona.sh` 上傳。使用者個人資料只放 `cloud/persona/miles.local.md`（git 忽略，repo 是公開的）。
- 若在雲端環境作業：PlatformIO 套件伺服器可能連不上，編譯以 Miles 的 Mac 為準；寫入 Mac 的檔案後用 checksum（如 `md5`）確認內容正確。

## 7. 舊引用對照
舊文件寫「`CLAUDE.md` 第 N 節」時：第 0 節 → 本檔第 0 節；第 1 節（硬體、按鍵、鐵則一～十二）→ `docs/rules/鐵則.md`；第 2～6 節 → `docs/rules/架構.md`；第 7、8 節 → 本檔「程式規範」「安全與法律」；第 9 節 → 本檔第 6 節。舊 `AGENTS.md` → `docs/rules/Codex協作.md`。
