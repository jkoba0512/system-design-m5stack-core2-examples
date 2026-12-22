# Touch buttons / タッチボタン

Jun Kobayashi

## English

Use the Core2 alone. Leave external units disconnected.

In VS Code with PlatformIO IDE, open `iot/02-button` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**.

**Check** — Tap A, B and C along the bottom edge in order. The screen shows the last button and the total number of presses. Hold A down. The total should increase only once.

Compare wasPressed() with isPressed() in the library documentation.

## 日本語

Core2単体で使用します。外付け機器は接続しません。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/02-button` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。

**動作確認**　画面下のA、B、Cを順番にタッチします。最後に押したボタンと累計回数が表示されます。Aを押し続けても回数は1回だけ増えます。

wasPressed() と isPressed() で長押しの扱いがどう変わるか調べます。

[Source / ソースコード](src/main.cpp)
