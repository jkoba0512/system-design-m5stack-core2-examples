#pragma once
// Serve this small page directly from the device.
const char page[] = R"HTML(<!doctype html><html lang="en"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>Core2 display</title><style>body{font:20px system-ui;text-align:center}button{padding:1em 2em;font:inherit;margin:5px;color:white;border:0;border-radius:10px}</style>
<h1>Core2 display</h1>
<button style="background:#ae231e" onclick="send('red')">Red</button>
<button style="background:#0752aa" onclick="send('blue')">Blue</button>
<p id="result" aria-live="polite"></p>
<script>
async function send(color) {
  const status = document.getElementById('result');
  const buttons = document.querySelectorAll('button');
  buttons.forEach(b => b.disabled = true);
  try {
    const response = await fetch(color ? '/' + color : '/status', {method: color ? 'POST' : 'GET'});
    if (!response.ok) throw Error();
    status.textContent = 'Core2 reports ' + (await response.json()).color;
  } catch {
    status.textContent = 'Check the connection and reload.';
  } finally {
    buttons.forEach(b => b.disabled = false);
  }
}
send();
</script></html>)HTML";
