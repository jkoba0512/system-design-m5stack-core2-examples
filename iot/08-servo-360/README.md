# Continuous rotation / 360°サーボの連続回転

Jun Kobayashi

## English

Use the **360°** kit only. Upload with the motor disconnected. With all power off, have the instructor verify the signal lead to Core2 GPIO32 (Port A), common ground and a separate regulated supply rated for the servo. Never power a motor from GPIO or join the two positive supply rails. Confirm the servo accepts 50 Hz and 1400–1600 µs. Secure the unloaded servo, keep clear of the horn and keep a power disconnect within reach. Power the Core2 first. Stop for a jam, unexpected movement or overheating. Never force the horn.

In VS Code with PlatformIO IDE, open `iot/08-servo-360` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**. After uploading, switch off before connecting the motor as described above.

**Check** — Tap B to enable neutral (nominally 1500 µs). If it turns at neutral, cut motor power and ask for help calibrating centerUs. Once stopped, tap A or C. Each should turn in an opposite direction for about 0.5 s. B requests neutral immediately.

The timer is software only. Keep the power disconnect accessible and switch off after testing.

## 日本語

**360°型専用**です。モーターを外して書き込みます。電源をすべて切り、信号線をCore2のGPIO32（Port A）へ、GNDを共通にし、モーターには定格に合った外部安定化電源を使う構成を教員と確認してください。GPIOから給電したり、双方の電源のプラス端子をつないだりしないでください。50 Hz、1400～1600 µsに対応するか確認します。無負荷で固定し、可動部から離れ、すぐに電源を切れるようにします。Core2を先に起動します。動作の引っ掛かり、予想外の動き、発熱があれば電源を切ります。通電中に軸を手で回さないでください。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/08-servo-360` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。書き込み後に電源を切り、上記の手順でモーターを接続してください。

**動作確認**　Bで停止信号（初期値1500 µs）を出します。回り続ける場合はモーターの電源を切り、教員とcenterUsを調整してください。停止を確認してからAまたはCを押すと、互いに逆方向に約0.5秒間回ります。Bを押すとその時点で停止信号を出します。

タイマーはソフトウェアによる制御です。いつでも電源を切れるようにし、終了後は電源を切ります。

[Source / ソースコード](src/main.cpp)
