# Position a 180° servo / 180°サーボの位置制御

Jun Kobayashi

## English

Use the **180°** kit only. Upload with the motor disconnected. With all power off, have the instructor verify the signal lead to Core2 GPIO32 (Port A), common ground and a separate regulated supply rated for the servo. Never power a motor from GPIO or join the two positive supply rails. Confirm the servo accepts 50 Hz and 1300–1700 µs. Secure the unloaded servo, keep clear of the horn and keep a power disconnect within reach. Power the Core2 first. Stop for a jam, unexpected movement or overheating. Never force the horn.

In VS Code with PlatformIO IDE, open `iot/08-servo-180` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**. After uploading, switch off before connecting the motor as described above.

**Check** — With the horn clear, tap B to enable the signal and center the shaft. Tap A (1300 µs), B (1500 µs), then C (1700 µs). The shaft holds three different positions. Actual angles depend on the servo.

Compare the two positions relative to the center. Disconnect motor power after testing.

## 日本語

**180°型専用**です。モーターを外して書き込みます。電源をすべて切り、信号線をCore2のGPIO32（Port A）へ、GNDを共通にし、モーターには定格に合った外部安定化電源を使う構成を教員と確認してください。GPIOから給電したり、双方の電源のプラス端子をつないだりしないでください。50 Hz、1300～1700 µsに対応するか確認します。無負荷で固定し、可動部から離れ、すぐに電源を切れるようにします。Core2を先に起動します。動作の引っ掛かり、予想外の動き、発熱があれば電源を切ります。通電中に軸を手で回さないでください。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/08-servo-180` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。書き込み後に電源を切り、上記の手順でモーターを接続してください。

**動作確認**　可動範囲を空け、Bで信号出力を開始して中央に合わせます。A（1300 µs）、B（1500 µs）、C（1700 µs）でそれぞれ異なる位置を保持します。実際の角度は機種で変わります。

中央から左右にどれだけ動くか確認し、終了後はモーターの電源を切ります。

[Source / ソースコード](src/main.cpp)
