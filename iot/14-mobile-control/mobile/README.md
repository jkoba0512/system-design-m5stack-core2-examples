# Core2 Display · Expo

Jun Kobayashi

## English

1. Upload the [Core2 program](../README.md) first. Use the same Node and Expo Go setup as Session 8 (Expo SDK 57). Use a private Wi-Fi network that allows the phone, laptop and Core2 to reach one another.
2. In the `mobile` folder run `npm ci`, then `npm start`. Open the QR code in Expo Go and allow local network access.
3. Type the private IPv4 address displayed by the Core2. Tap **Check** to read the color. Tap **Set red** or **Set blue**. Confirm the color on both screens.
4. If it fails, first open the device URL in the phone browser. Expect a JSON color value. If the browser works but Expo Go fails, check app permissions, SDK compatibility and local HTTP restrictions. Stop Metro with Ctrl+C.

Run `node --test device.test.js` to check the request logic with simulated responses.

## 日本語

1. 先に[Core2側のプログラム](../README.md)を書き込みます。第8回と同じNodeとExpo Goの環境（Expo SDK 57）を使います。スマホ、PC、Core2を端末間通信ができる同じ私用Wi-Fiに接続します。
2. `mobile` フォルダで `npm ci`、続けて `npm start` を実行します。QRコードからExpo Goで開き、ローカルネットワークへのアクセスを許可します。
3. Core2に表示されたプライベートIPv4アドレスを入力します。**Check** で現在の色を読み、**Set red**、**Set blue** で色を変えます。両方の画面で色を確かめます。
4. 失敗したらスマホのブラウザーでCore2のURLを開き、色を示すJSONが返るか確認します。ブラウザーだけで動く場合は、権限、SDKの互換性、アプリのHTTP通信制限を確認します。終了時はCtrl+CでMetroを止めます。

`node --test device.test.js` で模擬応答を使った通信処理のテストを実行できます。
