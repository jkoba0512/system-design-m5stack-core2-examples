const test = require('node:test');
const assert = require('node:assert/strict');
const { requestColor } = require('./device');

test('read and change colors using the firmware routes', async () => {
  for (const command of ['status', 'red', 'blue']) {
    const color = command === 'red' ? 'red' : 'blue';
    const result = await requestColor('http://172.20.10.2/', command, async (url, options) => {
      assert.equal(url, 'http://172.20.10.2/' + command);
      assert.equal(options.method, command === 'status' ? 'GET' : 'POST');
      return {ok: true, json: async () => ({color})};
    });
    assert.equal(result, color);
  }
});

test('reject malformed addresses and invalid responses', async () => {
  for (const ip of ['', '192.168.1.999', 'not-an-ip', '10.0.0.1/path']) {
    await assert.rejects(requestColor(ip, 'status'), /IPv4/);
  }
  const bad = async () => ({ok: true, json: async () => ({color: 'unknown'})});
  await assert.rejects(requestColor('192.168.1.2', 'red', bad), /Wi-Fi/);
});
