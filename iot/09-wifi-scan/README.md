# Find Wi-Fi networks / Wi-Fiの検出

Jun Kobayashi

## English

Use the Core2 alone. Leave external units disconnected.

In VS Code with PlatformIO IDE, open `iot/09-wifi-scan` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**.

**Check** — The screen shows the network count and up to eight names with signal strength in dBm. A starts a new scan. The device does not connect. Keep nearby network names private.

Move closer to your own hotspot and compare the signal strength.

## 日本語

Core2単体で使用します。外付け機器は接続しません。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/09-wifi-scan` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。

**動作確認**　周囲のネットワーク数と最大8件の名前・電波強度（dBm）が表示されます。Aで再検索します。ネットワークには接続しません。周囲のネットワーク名は公開しないでください。

自分のアクセスポイントに近づき、電波強度を比べます。

[Source / ソースコード](src/main.cpp)
