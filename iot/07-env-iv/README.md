# ENV IV readings / ENV IVの測定

Jun Kobayashi

## English

With the Core2 off and USB disconnected, connect **ENV IV** to red Port A using a Grove cable. Read the model on the unit. The display uses °C, % relative humidity and hPa.

In VS Code with PlatformIO IDE, open `iot/07-env-iv` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**.

**Check** — Look for ENV IV and three readings that refresh about once per second. If you see a warning, power off, check the model and cable, then restart.

Change the refresh interval to two seconds.

## 日本語

USBを抜き、Core2の電源を切ってから、型番を確認した **ENV IV** をGroveケーブルで赤いPort Aに接続します。温度は℃、相対湿度は%、気圧はhPaで表示します。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/07-env-iv` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。

**動作確認**　ENV IVと3種類の測定値が表示され、約1秒ごとに更新されます。警告が出たら電源を切り、型番と接続を確認して再起動します。

更新間隔を2秒に変えます。

[Source / ソースコード](src/main.cpp)
