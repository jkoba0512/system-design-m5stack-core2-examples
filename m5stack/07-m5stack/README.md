# Session 7 — Core2 counter / 第7回 Core2カウンター

Jun Kobayashi

## English

Copy the entire `system-design-work/m5stack-examples/m5stack/07-m5stack` folder to `system-design-work/session-07-m5stack`. Open and edit only the copy in VS Code. PlatformIO Build, then Upload. Do the first build before class (tool downloads take time). The starter increases count once for each new A press. The A/B/C labels refer to Core2 touch button areas. Explain setup/loop, input refresh, state and drawing before editing.

In class add LIMIT=5, a C Reset, and `Limit reached` at 5. C wins over A if both report a new press in the same loop. Holding A does not repeat. Reset clears the limit message. Test boot→0; A twice→2; six presses from zero→5; hold A from zero→1; C at 5→0; repeated C→0; A+C→0. Record actual device results and changed-line explanations in verification.md using the template. A physical timing test does not prove all event-order cases: inspect the code as well.

Source is src/main.cpp. Keep platformio.ini and the verification record; do not submit .pio. instructor/main.cpp is a completed recovery/reference, not the first exercise. If AI is unavailable, compare it after attempting the change and explain the differences. Building proves compilation, not physical touch/display execution.

Reference: [M5Unified](https://github.com/m5stack/M5Unified), [Core2 PlatformIO board](https://docs.platformio.org/en/latest/boards/espressif32/m5stack-core2.html). Fixed packages are listed in platformio.ini. Consult before class if upload is blocked; use a checked shared device and keep outstanding checks visible. Checkpoint due 23:59 the next day, ungraded.

## 日本語

`system-design-work/m5stack-examples/m5stack/07-m5stack` フォルダ全体を `system-design-work/session-07-m5stack` にコピーし、コピーだけをVS Codeで開いて編集します。PlatformIOのBuild→Uploadを使います。初回ビルドのダウンロードは授業前に済ませます。配布版はAの新しい押下ごとに1増えます。A/B/CはCore2のタッチボタン領域です。setup/loop、入力更新、状態、描画を説明してから変更します。

授業では上限LIMIT=5、Cによるリセット、5で `Limit reached` を追加します。同じloopでAとCの押下が検出されたらCを優先します。Aを保持しても連続増加しません。リセット後は上限メッセージを消します。起動→0、Aを2回→2、0から6回→5、0でA保持→1、5でC→0、C連打→0、A+C→0を実機で確認し、期待/実際の結果と変更行の説明を記録します。物理的な同時押しだけでは処理順を証明できないためコードも確認します。

src/main.cppとplatformio.iniを保存し、テンプレートからverification.mdを作ります。.pioは提出しません。instructor/main.cppは完成例・復旧用です。まず自分で変更を試し、AIが使えない場合は差を説明しながら参照します。コンパイルと実機成功は別です。書込できなければ授業前に相談し、確認済み共用機で試します。期限は第7回翌日23:59、成績配点のない確認課題です。
