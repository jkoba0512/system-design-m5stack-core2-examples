# Read sensor data as JSON / 測定値をJSONで取得

Jun Kobayashi

## English

With the Core2 off and USB disconnected, connect **ENV II / ENV IV** to red Port A using a Grove cable. Read the model on the unit. The display uses °C, % relative humidity and hPa.

Copy `include/secrets.h.example` to `include/secrets.h` in this example and edit only the copy. Enter the SSID and password of your own 2.4 GHz hotspot. Never share this file. Without it, the device displays a setup reminder. Connect your browser or phone to the same private network with peer communication enabled. These HTTP demos have no login or encryption. Do not expose them to the internet.

In VS Code with PlatformIO IDE, open `iot/12-env-json-api` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**.

**Check** — Append /api/env to the displayed address and open it. GET returns sensor, temperature_c, humidity_pct and pressure_hpa. A failed reading returns HTTP 503 with an error field.

Reload and compare the numeric values. The root URL returns the same JSON.

## 日本語

USBを抜き、Core2の電源を切ってから、型番を確認した **ENV II / ENV IV** をGroveケーブルで赤いPort Aに接続します。温度は℃、相対湿度は%、気圧はhPaで表示します。

この例の `include/secrets.h.example` を `include/secrets.h` にコピーし、コピー側だけに自分の2.4 GHzアクセスポイントのSSIDとパスワードを入力します。設定ファイルは共有しないでください。未設定時は設定を促す画面が出ます。PCやスマホも端末間通信ができる同じ私用ネットワークに接続します。認証や暗号化のないHTTPの練習用です。インターネットには公開しないでください。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/12-env-json-api` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。

**動作確認**　表示されたアドレスの末尾に /api/env を付けて開きます。GETでsensor、temperature_c、humidity_pct、pressure_hpaを取得できます。測定できない場合はHTTP 503とerror項目を返します。

再読み込みして数値を比べます。ルートURLでも同じJSONを取得できます。

[Source / ソースコード](src/main.cpp)
