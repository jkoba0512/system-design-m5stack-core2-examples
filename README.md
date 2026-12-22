# System Design — M5Stack Core2 Examples

Jun Kobayashi

## English

1. Select **Code → Download ZIP** and extract the ZIP. Locate the folder that directly contains both `iot` and `m5stack`. If two folders have the same name, use the inner one.
2. Rename that folder `m5stack-examples` and move it into `system-design-work`. Keep the original code unchanged.
3. **Session 5** — Open `system-design-work/m5stack-examples/iot/01-display` in VS Code with PlatformIO IDE. Run the example without editing it.
4. **Session 7** — Copy the entire `m5stack/07-m5stack` folder from `m5stack-examples` into `system-design-work`. Rename the copy `session-07-m5stack`. Open and edit only this copy.

For your own project, copy the entire example folder containing `platformio.ini` before making changes. Check the result on the device.

### Class exercises

- [Session 5 homework — Display check](iot/01-display/README.md)
- [Session 7 practice — Touch counter](m5stack/07-m5stack/README.md)

### Explore by topic

Choose examples that fit your project. For motors, read the wiring and power instructions before connecting anything. Keep Wi-Fi credentials in your local `secrets.h`.

- [01-display · Display check](iot/01-display/README.md)
- [02-button · Touch buttons](iot/02-button/README.md)
- [03-imu · Acceleration and rotation](iot/03-imu/README.md)
- [04-vibration · Vibration feedback](iot/04-vibration/README.md)
- [05-env-ii · ENV II readings](iot/05-env-ii/README.md)
- [06-speaker · Two tones](iot/06-speaker/README.md)
- [07-env-iv · ENV IV readings](iot/07-env-iv/README.md)
- [08-servo-180 · Position a 180° servo](iot/08-servo-180/README.md)
- [08-servo-360 · Continuous rotation](iot/08-servo-360/README.md)
- [09-wifi-scan · Find Wi-Fi networks](iot/09-wifi-scan/README.md)
- [10-web-server · Serve a web page](iot/10-web-server/README.md)
- [11-env-web-server · View readings in a browser](iot/11-env-web-server/README.md)
- [12-env-json-api · Read sensor data as JSON](iot/12-env-json-api/README.md)
- [13-web-control · Control the screen from a browser](iot/13-web-control/README.md)
- [14-mobile-control · Control the screen with Expo](iot/14-mobile-control/README.md)

## 日本語

1. **Code → Download ZIP** でダウンロードし、ZIPを展開します。`iot` と `m5stack` が直下にあるフォルダを探します。同名のフォルダが二重になっている場合は内側を選びます。
2. そのフォルダを `m5stack-examples` に改名し、`system-design-work` の中に移動します。原本のコードは変更せずに残します。
3. **第5回** — PlatformIO IDEを導入したVS Codeで `system-design-work/m5stack-examples/iot/01-display` を開き、編集せずに実行します。
4. **第7回** — `m5stack-examples` 内の `m5stack/07-m5stack` フォルダ全体を `system-design-work` にコピーします。コピー先の名前を `session-07-m5stack` に変え、コピーだけを開いて編集します。

自分のプロジェクトで変更を加える場合も、`platformio.ini` のあるフォルダごとコピーしてから作業します。動作は実機で確認してください。

### 全員が取り組む課題

- [第5回の宿題 — 画面表示の確認](iot/01-display/README.md)
- [第7回の演習 — タッチ操作で動くカウンター](m5stack/07-m5stack/README.md)

### 目的別のサンプル

自分のプロジェクトに合う例を選んでください。サーボは接続前に配線と電源の説明を確認します。Wi-Fiの接続情報は手元の `secrets.h` だけに書いてください。

- [01-display · 画面表示の確認](iot/01-display/README.md)
- [02-button · タッチボタン](iot/02-button/README.md)
- [03-imu · 加速度と角速度](iot/03-imu/README.md)
- [04-vibration · 振動による通知](iot/04-vibration/README.md)
- [05-env-ii · ENV IIの測定](iot/05-env-ii/README.md)
- [06-speaker · 2種類の音](iot/06-speaker/README.md)
- [07-env-iv · ENV IVの測定](iot/07-env-iv/README.md)
- [08-servo-180 · 180°サーボの位置制御](iot/08-servo-180/README.md)
- [08-servo-360 · 360°サーボの連続回転](iot/08-servo-360/README.md)
- [09-wifi-scan · Wi-Fiの検出](iot/09-wifi-scan/README.md)
- [10-web-server · Webページの配信](iot/10-web-server/README.md)
- [11-env-web-server · 測定値をブラウザーで表示](iot/11-env-web-server/README.md)
- [12-env-json-api · 測定値をJSONで取得](iot/12-env-json-api/README.md)
- [13-web-control · ブラウザーから画面色を変更](iot/13-web-control/README.md)
- [14-mobile-control · Expoアプリから画面色を変更](iot/14-mobile-control/README.md)

## Adding examples / サンプルを追加するとき

Use English comments and include both English and Japanese in each README.md.

コードのコメントは英語で書き、各README.mdには英語と日本語を併記します。
