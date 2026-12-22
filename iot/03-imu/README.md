# Acceleration and rotation / 加速度と角速度

Jun Kobayashi

## English

Use the Core2 alone. Leave external units disconnected.

In VS Code with PlatformIO IDE, open `iot/03-imu` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**.

**Check** — Lay the device flat, then slowly tilt it. The acceleration columns (g) change with orientation. Rotate it, then stop. The angular rates (degrees per second) should return close to zero. These values are not angles.

Change the display interval from 200 to 500 milliseconds.

## 日本語

Core2単体で使用します。外付け機器は接続しません。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/03-imu` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。

**動作確認**　平らに置いてからゆっくり傾けます。向きによって加速度（g）の各軸の値が変わります。回転を止めると角速度（度/秒）はほぼゼロに戻ります。角速度は傾きの角度とは異なります。

表示の更新間隔を200ミリ秒から500ミリ秒に変えます。

[Source / ソースコード](src/main.cpp)
