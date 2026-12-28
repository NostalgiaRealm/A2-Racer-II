// com.h: DirectX interfaces for menu.dat winlib modules.
#ifndef MENU_COM_H
#define MENU_COM_H

typedef unsigned long DWORD_;
struct GUID_ {
    unsigned long a;
    unsigned short b, c;
    unsigned char d[8];
};

struct IUnknown_ {
    virtual long __stdcall QueryInterface(const GUID_ &id, void **out) = 0;      // +0x00
    virtual unsigned long __stdcall AddRef() = 0;                                // +0x04
    virtual unsigned long __stdcall Release() = 0;                               // +0x08
};

struct IDirectDrawSurface_ : IUnknown_ {
    virtual void __stdcall m0c() = 0;
    virtual void __stdcall m10() = 0;
    virtual long __stdcall Blt(void *to, IDirectDrawSurface_ *from, void *part, unsigned long flags, void *effects) = 0; // +0x14
    virtual void __stdcall m18() = 0;
    virtual void __stdcall m1c() = 0;
    virtual void __stdcall m20() = 0;
    virtual void __stdcall m24() = 0;
    virtual void __stdcall m28() = 0;
    virtual long __stdcall Flip(IDirectDrawSurface_ *to, unsigned long flags) = 0; // +0x2c
    virtual void __stdcall m30() = 0;
    virtual void __stdcall m34() = 0;
    virtual void __stdcall m38() = 0;
    virtual void __stdcall m3c() = 0;
    virtual void __stdcall m40() = 0;
    virtual void __stdcall m44() = 0;
    virtual void __stdcall m48() = 0;
    virtual void __stdcall m4c() = 0;
    virtual void __stdcall m50() = 0;
    virtual void __stdcall m54() = 0;
    virtual void __stdcall m58() = 0;
    virtual void __stdcall m5c() = 0;
    virtual long __stdcall IsLost() = 0;                                         // +0x60
    virtual long __stdcall Lock(void *part, void *description, unsigned long flags, void *event) = 0; // +0x64
    virtual void __stdcall m68() = 0;
    virtual long __stdcall Restore() = 0;                                        // +0x6c
    virtual void __stdcall m70() = 0;
    virtual void __stdcall m74() = 0;
    virtual void __stdcall m78() = 0;
    virtual void __stdcall m7c() = 0;
    virtual long __stdcall Unlock(void *data) = 0;                               // +0x80
};

// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);
// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);

#endif
