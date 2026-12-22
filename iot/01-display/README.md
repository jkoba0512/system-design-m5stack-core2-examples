# 01-display — Core2 display check / 画面表示の確認

Jun Kobayashi

## English

Try this before Session 6. Use only the Core2, with the ENV sensor disconnected.

1. Install PlatformIO IDE in VS Code. Open the `system-design-work/m5stack-examples/iot/01-display` folder. Check that you can see `platformio.ini` at the top level.
2. Connect the Core2 using a USB-C data cable. In PlatformIO, open **Project Tasks → General** under the board environment. Select **Build**, wait for it to finish, then select **Upload**. The first build downloads tools and can take over 10 minutes.
3. Watch the Core2 for several seconds. A **red circle** and a **blue square** should alternate every second on a black screen.

If the shapes alternate, you are done. No record or submission is required. If you get stuck or the display differs, post the problem in Moodle Q&A with an error message or screenshot. Hide personal details. See Setup Guide D and the Core2 guide, page 3. Resolve problems before Session 7.

In [src/main.cpp](src/main.cpp), `intervalMs` sets the time between changes. A value of 1000 means one second.

## 日本語

第6回の開始前までに試してください。ENVセンサーは接続せず、Core2だけを使います。

1. VS CodeにPlatformIO IDEをインストールし、`system-design-work/m5stack-examples/iot/01-display` フォルダを開きます。エクスプローラーの最上位に `platformio.ini` があることを確認します。
2. データ通信対応のUSB-CケーブルでCore2を接続します。PlatformIOの **Project Tasks** でボード名を展開し、**General** の **Build** を実行します。完了したら **Upload** を実行します。初回はツールのダウンロードに10分以上かかることがあります。
3. Core2の画面を数秒間見ます。黒い背景に**赤い円**と**青い正方形**が1秒ごとに交互に表示されれば成功です。

正常に動けば記録・提出は不要です。途中で進めない場合や表示が違う場合は、個人情報を隠し、エラーメッセージかスクリーンショットを添えてMoodleのQ&Aに投稿してください。Setup GuideのD章とCore2ガイドの3ページを参考に、第7回の開始前までに問題を解消してください。

[src/main.cpp](src/main.cpp) の `intervalMs` が表示の切り替わる間隔です。1000は1秒を表します。
