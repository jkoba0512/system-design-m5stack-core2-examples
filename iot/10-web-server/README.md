# Serve a web page / Webページの配信

Jun Kobayashi

## English

Use the Core2 alone. Leave external units disconnected.

Copy `include/secrets.h.example` to `include/secrets.h` in this example and edit only the copy. Enter the SSID and password of your own 2.4 GHz hotspot. Never share this file. Without it, the device displays a setup reminder. Connect your browser or phone to the same private network with peer communication enabled. These HTTP demos have no login or encryption. Do not expose them to the internet.

In VS Code with PlatformIO IDE, open `iot/10-web-server` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**.

**Check** — Open the address shown on the Core2 in a browser. Refresh the page. The visit count should increase on both screens.

Change the greeting and upload again.

## 日本語

Core2単体で使用します。外付け機器は接続しません。

この例の `include/secrets.h.example` を `include/secrets.h` にコピーし、コピー側だけに自分の2.4 GHzアクセスポイントのSSIDとパスワードを入力します。設定ファイルは共有しないでください。未設定時は設定を促す画面が出ます。PCやスマホも端末間通信ができる同じ私用ネットワークに接続します。認証や暗号化のないHTTPの練習用です。インターネットには公開しないでください。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/10-web-server` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。

**動作確認**　Core2に表示されたアドレスをブラウザーで開きます。ページを再読み込みすると、ブラウザーとCore2の両方で訪問回数が増えます。

あいさつ文を変更して再度書き込みます。

[Source / ソースコード](src/main.cpp)
