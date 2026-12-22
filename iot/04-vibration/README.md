# Vibration feedback / 振動による通知

Jun Kobayashi

## English

Use the Core2 alone. Leave external units disconnected.

In VS Code with PlatformIO IDE, open `iot/04-vibration` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**.

**Check** — Hold the Core2 and tap A. The screen turns blue and the device vibrates briefly. The motor should stop after 250 ms even if you hold A.

Try a shorter 100 ms pulse.

## 日本語

Core2単体で使用します。外付け機器は接続しません。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/04-vibration` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。

**動作確認**　Core2を手に持ってAをタッチします。画面が青くなり、短く振動します。Aを押したままでも約250ミリ秒で振動が止まります。

振動時間を100ミリ秒に短縮して比べます。

[Source / ソースコード](src/main.cpp)
