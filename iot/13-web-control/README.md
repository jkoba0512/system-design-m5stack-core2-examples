# Control the screen from a browser / ブラウザーから画面色を変更

Jun Kobayashi

## English

Use the Core2 alone. Leave external units disconnected.

Copy `include/secrets.h.example` to `include/secrets.h` in this example and edit only the copy. Enter the SSID and password of your own 2.4 GHz hotspot. Never share this file. Without it, the device displays a setup reminder. Connect your browser or phone to the same private network with peer communication enabled. These HTTP demos have no login or encryption. Do not expose them to the internet.

In VS Code with PlatformIO IDE, open `iot/13-web-control` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**.

**Check** — Open the displayed address. Press Red or Blue. Compare the response with the lower panel on the Core2. GET /status reads the color. POST /red and POST /blue change it.

Open the same address in a second browser. Reload to read the current state.

## 日本語

Core2単体で使用します。外付け機器は接続しません。

この例の `include/secrets.h.example` を `include/secrets.h` にコピーし、コピー側だけに自分の2.4 GHzアクセスポイントのSSIDとパスワードを入力します。設定ファイルは共有しないでください。未設定時は設定を促す画面が出ます。PCやスマホも端末間通信ができる同じ私用ネットワークに接続します。認証や暗号化のないHTTPの練習用です。インターネットには公開しないでください。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/13-web-control` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。

**動作確認**　表示されたアドレスを開き、RedまたはBlueを押します。応答とCore2の画面下部の色を比べます。GET /statusで色を読み、POST /redとPOST /blueで色を変えます。

別のブラウザーで同じアドレスを開き、再読み込みで現在の色を確認します。

[Source / ソースコード](src/main.cpp)
