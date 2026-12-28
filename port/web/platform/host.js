// What the platform layer asks of the page: Module.host, made in source/engine/engine.js.
addToLibrary({
  a2_host_clock: () => Module.host.clock(),
  a2_host_size: (w, h) => {
    HEAP32[w >> 2] = Module.canvas.width;
    HEAP32[h >> 2] = Module.canvas.height;
  },
  a2_host_gl__deps: ['$GL'],
  a2_host_gl: () => {
    const context = GL.createContext(Module.canvas, { majorVersion: 2, minorVersion: 0, alpha: false, depth: true, stencil: false, antialias: false, powerPreference: 'high-performance' });
    if (!context) throw new Error('no WebGL 2');
    GL.makeContextCurrent(context);
  },
  a2_host_file_size: (path) => Module.host.fileSize(UTF8ToString(path)),
  a2_host_file_read: (path, to) => HEAPU8.set(Module.host.fileData(UTF8ToString(path)), to),
  a2_host_archive_size: (path) => Module.host.archiveSize(UTF8ToString(path)),
  a2_host_film_open: (path) => Module.host.filmOpen(UTF8ToString(path)),
  a2_host_film_read: (to) => Module.host.filmRead((chunk, at) => HEAPU8.set(chunk, to + at)),
  a2_host_film_have: () => Module.host.filmHave(),
  a2_host_ended: () => Module.host.ended(),
  a2_host_film_close: () => Module.host.filmClose(),
});
