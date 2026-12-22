// Accept the private IPv4 address shown by the sample firmware.
function privateAddress(input) {
  const ip = input.trim().replace(/^http:\/\//i, '').replace(/\/$/, '');
  const parts = ip.split('.');
  if (parts.length !== 4 || !parts.every(x => /^(0|[1-9]\d{0,2})$/.test(x) && Number(x) <= 255)) return null;
  const [a, b] = parts.map(Number);
  return a === 10 || (a === 172 && b >= 16 && b <= 31) || (a === 192 && b === 168) ? ip : null;
}

async function requestColor(input, command, transport = fetch) {
  const ip = privateAddress(input);
  if (!ip) throw new Error('Enter the private IPv4 address on the Core2 screen.');
  if (!['status', 'red', 'blue'].includes(command)) throw new Error('Unknown command.');
  const controller = new AbortController();
  const timer = setTimeout(() => controller.abort(), 5000);
  try {
    const response = await transport('http://' + ip + '/' + command, {
      method: command === 'status' ? 'GET' : 'POST',
      signal: controller.signal,
    });
    if (!response.ok) throw new Error();
    const data = await response.json();
    if (data.color !== 'red' && data.color !== 'blue') throw new Error();
    return data.color;
  } catch {
    throw new Error('Check the IP address, Wi-Fi, local network permission and Core2 program.');
  } finally {
    clearTimeout(timer);
  }
}

module.exports = { requestColor };
