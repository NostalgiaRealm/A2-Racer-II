// Drives the car in the checks with the arrow keys, from what a2_page_car reports: race time, x y z,
// speed, heading, damage, three opponents, the way to the lane near and further on. Runs in the page.
// key(code, down) presses. Returns why it ends: 'hangs' when no way out of six works, 'circles' when
// it does not get 150 m further in 400 s; otherwise nothing.
window.makeDriver = (key) => {
  let now = 0, back = 0, slow = 0, tries = 0, away = 0, longBack = 0, last = [0, 0], anchor = [0, 0, 0], home = [0, 0, 0];
  const ARROWS = ['ArrowUp', 'ArrowDown', 'ArrowLeft', 'ArrowRight'];
  const WAYS = [['ArrowDown'], ['ArrowUp'], ['ArrowDown', 'ArrowLeft'], ['ArrowUp', 'ArrowRight'], ['ArrowDown', 'ArrowRight'], ['ArrowUp', 'ArrowLeft']];
  const drive = (c) => {
    now = c[0];
    const [t, x, , z] = c, v = c[4] * 3.6;
    if (t <= 0) return undefined;
    if (Math.hypot(x - home[1], z - home[2]) > 1500) home = [t, x, z];
    else if (t - home[0] > 400) return 'circles';
    else if (t - home[0] > 35 && t - longBack > 35) { longBack = t; back = t + 6; tries++; }
    if (Math.hypot(x - anchor[1], z - anchor[2]) > 60) anchor = [t, x, z];
    else if (t - anchor[0] > 25) {
      const way = WAYS[Math.floor((t - anchor[0] - 25) / 6)];
      if (!way) return 'hangs';
      for (const k of ARROWS) key(k, way.includes(k));
      return undefined;
    }
    if (Math.hypot(x - last[0], z - last[1]) < 0.35) slow++; else slow = Math.max(0, slow - 2);
    last = [x, z];
    if (slow > 90) { back = t + 2.5 + (tries++ % 3) * 1.5; slow = -150; }
    const reverse = t < back, bend = Math.max(Math.abs(c[10]), Math.abs(c[11]));
    const top = bend > 0.8 ? (t - home[0] > 40 ? 28 : 50) : bend > 0.45 ? 80 : bend > 0.2 ? 105 : 125;
    key('ArrowUp', !reverse && v < top); key('ArrowDown', reverse || v > top + 25);
    // off the inside of a bend: first a little outwards
    if (reverse) away = t + 0.7 + (tries % 3) * 0.5;
    const out = !reverse && t < away && Math.abs(c[11]) > 0.45 && Math.sign(c[10] * c[11]) >= 0;
    const wish = out ? Math.sign(c[11]) : reverse ? (tries % 2 ? 1 : -1) * (c[10] || 1) : -c[10];
    key('ArrowLeft', wish < -0.12); key('ArrowRight', wish > 0.12);
    return undefined;
  };
  drive.stay = () => now - home[0]; // seconds without getting 150 m further
  return drive;
};
// A clock that can run faster than real time: window.fast = true draws one picture of 1/60 s after another.
{
  const now = performance.now.bind(performance), frame = window.requestAnimationFrame.bind(window), todo = [], channel = new MessageChannel();
  let extra = 0;
  performance.now = () => now() + extra;
  window.requestAnimationFrame = (f) => {
    if (!window.fast) return frame(() => f(performance.now()));
    todo.push(f); channel.port2.postMessage(0); return 0;
  };
  let last = 0;
  channel.port1.onmessage = () => { const f = todo.shift(); if (!f) return; last = Math.max(last + 1000 / 60, now() + extra); extra = last - now(); f(last); };
}
