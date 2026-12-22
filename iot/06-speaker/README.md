# Two tones / 2種類の音

Jun Kobayashi

## English

Use the Core2 alone. Leave external units disconnected.

In VS Code with PlatformIO IDE, open `iot/06-speaker` (the folder containing `platformio.ini`). Connect the Core2 by USB-C data cable. Run **Build**, then **Upload**.

**Check** — Keep the speaker away from your ear. Tap A for a low tone (440 Hz) and B for a higher tone (880 Hz). Each note lasts 200 ms.

Try 660 Hz for B at the same volume.

## 日本語

Core2単体で使用します。外付け機器は接続しません。

PlatformIO IDEを導入したVS Codeで、`platformio.ini` がある `iot/06-speaker` を開きます。USB-CデータケーブルでCore2を接続し、**Build → Upload** の順に実行します。

**動作確認**　耳から離してAを押すと低い音（440 Hz）、Bを押すと高い音（880 Hz）が約200ミリ秒鳴ります。

音量はそのままで、Bの周波数を660 Hzに変えます。

[Source / ソースコード](src/main.cpp)
