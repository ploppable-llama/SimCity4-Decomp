// A GDI/DrawDib back-buffer window helper (vtable 0x00ACC9D0 neighbours; names inferred).
#include <vector>
#include <string.h>
#include "cRZRefCount.h"

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

extern "C"
{
	__declspec(dllimport) int __stdcall GetVersionExA(void *v);
	__declspec(dllimport) void *__stdcall GetDC(void *hwnd);
	__declspec(dllimport) int __stdcall ReleaseDC(void *hwnd, void *hdc);
	__declspec(dllimport) int __stdcall GetDeviceCaps(void *hdc, int index);
	__declspec(dllimport) int __stdcall GetSystemMetrics(int index);
	__declspec(dllimport) int __stdcall EnumDisplaySettingsA(const char *dev, uint32_t mode, void *dm);
	__declspec(dllimport) long __stdcall ChangeDisplaySettingsA(void *dm, uint32_t flags);
	__declspec(dllimport) void *__stdcall CreateCompatibleDC(void *hdc);
	__declspec(dllimport) void *__stdcall CreateDIBSection(void *hdc, const void *bmi, uint32_t usage, void **bits, void *section, uint32_t offset);
	__declspec(dllimport) void *__stdcall SelectObject(void *hdc, void *obj);
	__declspec(dllimport) int __stdcall DeleteObject(void *obj);
	__declspec(dllimport) int __stdcall DeleteDC(void *hdc);
	__declspec(dllimport) int __stdcall GdiFlush();
	__declspec(dllimport) int __stdcall SetStretchBltMode(void *hdc, int mode);
	__declspec(dllimport) int __stdcall BitBlt(void *hdc, int x, int y, int w, int h, void *src, int sx, int sy, uint32_t rop);
	__declspec(dllimport) void *__stdcall LoadLibraryA(const char *name);
	__declspec(dllimport) int __stdcall FreeLibrary(void *mod);
	__declspec(dllimport) void *__stdcall GetProcAddress(void *mod, const char *name);
	__declspec(dllimport) int __stdcall GetClientRect(void *hwnd, void *rc);
	__declspec(dllimport) int __stdcall ClientToScreen(void *hwnd, void *pt);
}

struct sOSVersion   // OSVERSIONINFOA
{
	uint32_t size, major, minor, build, platform;
	char text[128];
};
struct sBmi
{
	uint32_t biSize, biWidth, biHeight;
	uint16_t biPlanes, biBitCount;
	uint32_t biCompression, biSizeImage, biXPels, biYPels, biClrUsed, biClrImportant;
};
struct sDevMode
{
	char name[0x24];
	uint16_t dmSize, dmDriverExtra;
	uint32_t dmFields;
	char pad[0x68 - 0x2c];
	uint32_t bpp, pelsW, pelsH;
	char pad2[0x28];
};
struct sSurf
{
	char *bits;
	int pitch, w, h, bpp;
	uint32_t rmask, gmask, bmask, amask;
};

bool IsWin95Dib();
extern int gDibIsWin95;   // 0x00B623EC (0 unknown, 1 yes, 2 no)

struct sMode { uint32_t index; uint32_t w, h, bpp, d4, d5, d6, d7, d8, d9, d10, d11, d12; };   // 0x34 bytes

class cBackBufIf
{
public:
	virtual bool QueryInterface(uint32_t iid, void **ppv) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Init() = 0;
	virtual void Shutdown() = 0;
	virtual void Reset() = 0;
	virtual bool EnumModes() = 0;
	virtual int GetModeCount() = 0;
	virtual void GetMode(int idx, sMode *out) = 0;
	virtual int v9() = 0;
	virtual int Open(void *hwnd, int w, int h, int unused, bool fullscreen) = 0;
	virtual void Close() = 0;
	virtual int IsOpen() = 0;
	virtual bool v13() = 0;
	virtual int v14() = 0;
	virtual bool Lock(sSurf *out) = 0;
	virtual void v16() = 0;
	virtual int v17() = 0;
	virtual void v18(int a) = 0;
	virtual bool Realize(bool a) = 0;
	virtual bool v20() = 0;
	virtual bool Draw(int x, int y, int cw, int ch) = 0;
	virtual bool DrawAll() = 0;
};

class cDib : public cBackBufIf, public cRZRefCount
{
public:
	cDib();
	~cDib();
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef() { return cRZRefCount::AddRef(); }
	virtual uint32_t Release() { return cRZRefCount::Release(); }
	virtual bool Init() { return true; }
	virtual void Shutdown();
	virtual void Reset() {}
	virtual bool EnumModes();
	virtual int GetModeCount();
	virtual void GetMode(int idx, sMode *out);
	virtual int v9() { return 0; }
	virtual int Open(void *hwndA, int wA, int hA, int unused, bool fullscreen);
	virtual void Close();
	virtual int IsOpen();
	virtual bool v13() { return false; }
	virtual int v14() { return 1; }
	virtual bool Lock(sSurf *out);
	virtual void v16() {}
	virtual int v17() { return (int)hdcMem; }
	virtual void v18(int a) {}
	virtual bool Realize(bool a);
	virtual bool v20() { return true; }
	virtual bool Draw(int x, int y, int cw, int ch);
	virtual bool DrawAll() { return Draw(0, 0, w, h); }
	void* hwnd;
	void* hdc;
	void* hdcMem;
	void* hbm;
	void* hold;
	char* bits;
	int w;
	int h;
	bool modeChanged;
	bool ddLoaded;
	char pad2E[0x2];
	void* hmod;
	void* hdd;
	void* pOpen;
	void* pDraw;
	void* pClose;
	void* pReal;
	sBmi bmi;
	sDevMode dm;
	std::vector<sMode> modes;
};













#pragma code_seg()

// ---------------------------------------------------------------------------
// DirectDraw implementation of the same interface (vtable 0x00ACCAB0)
struct IClip
{
	virtual void g0();
	virtual void g1();
	virtual unsigned long __stdcall Release();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void g6();
	virtual void g7();
	virtual long __stdcall SetHWnd(unsigned long,void*);
};
struct ISurf
{
	virtual long __stdcall QueryInterface(const void*,void**);
	virtual unsigned long __stdcall AddRef();
	virtual unsigned long __stdcall Release();
	virtual void g3();
	virtual void g4();
	virtual long __stdcall Blt(void*,ISurf*,void*,unsigned long,void*);
	virtual void g6();
	virtual void g7();
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual long __stdcall Flip(void*,unsigned long);
	virtual long __stdcall GetAttachedSurface(uint32_t*,void**);
	virtual void g13();
	virtual void g14();
	virtual void g15();
	virtual void g16();
	virtual long __stdcall GetDC(void**);
	virtual void g18();
	virtual void g19();
	virtual void g20();
	virtual long __stdcall GetPixelFormat(void*);
	virtual void g22();
	virtual void g23();
	virtual long __stdcall IsLost();
	virtual long __stdcall Lock(void*,void*,unsigned long,void*);
	virtual long __stdcall ReleaseDC(void*);
	virtual long __stdcall Restore();
	virtual long __stdcall SetClipper(IClip*);
	virtual void g29();
	virtual void g30();
	virtual void g31();
	virtual long __stdcall Unlock(void*);
};
struct IDD
{
	virtual long __stdcall QueryInterface(const void*,void**);
	virtual void g1();
	virtual unsigned long __stdcall Release();
	virtual void g3();
	virtual void g4();
	virtual long __stdcall CreateClipper(unsigned long,IClip**,void*);
	virtual long __stdcall CreateSurface(void*,ISurf**,void*);
	virtual void g7();
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual long __stdcall GetCaps(void*,void*);
	virtual void g12();
	virtual void g13();
	virtual void g14();
	virtual void g15();
	virtual void g16();
	virtual void g17();
	virtual void g18();
	virtual long __stdcall RestoreDisplayMode();
	virtual long __stdcall SetCooperativeLevel(void*,unsigned long);
	virtual long __stdcall SetDisplayMode(unsigned long,unsigned long,unsigned long,unsigned long,unsigned long);
};
struct sDDSD
{
	uint32_t dwSize, dwFlags, dwHeight, dwWidth, lPitch, dwBackBufferCount, dwRefresh, dwAlphaBitDepth, dwReserved;
	void *lpSurface;
	uint32_t ck[8];
	uint32_t pfSize, pfFlags, pfFourCC, pfBpp, pfR, pfG, pfB, pfA;
	uint32_t caps;
};
struct sRect { int l, t, r, b; };
struct sDDCaps { uint32_t dwSize, dwCaps; char pad[0x17c - 8]; };
struct sDDPF { uint32_t size, flags, fourcc, bpp, r, g, b, a; };

class cDDraw : public cBackBufIf, public cRZRefCount
{
public:
	cDDraw();
	~cDDraw();
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef() { return cRZRefCount::AddRef(); }
	virtual uint32_t Release() { return cRZRefCount::Release(); }
	virtual bool Init();
	virtual void Shutdown();
	virtual void Reset() { b33 = false; }
	virtual bool EnumModes();
	virtual int GetModeCount();
	virtual void GetMode(int idx, sMode *out);
	virtual int v9() { return (int)dd; }
	virtual int Open(void *hwndA, int wA, int hA, int unused, bool fullscreen);
	virtual void Close();
	virtual int IsOpen() { return primary != 0; }
	virtual bool v13() { return flip; }
	virtual int v14() { return nBuf; }
	virtual bool Lock(sSurf *out);
	virtual void v16();
	virtual int v17();
	virtual void v18(int a);
	virtual bool Realize(bool a) { return false; }
	virtual bool v20();
	virtual bool Draw(int x, int y, int cw, int ch);
	virtual bool DrawAll() { return Draw(0, 0, w, h); }
	bool CreateSurfaces(int n);
	bool CreateBack();
	void* hmod;
	void* pDDCreate;
	void* pClipCreate;
	void* hwnd;
	IDD* dd;
	IClip* clipper;
	ISurf* primary;
	ISurf* back;
	ISurf* cur;
	bool modeSet;
	bool b31;
	bool flip;
	bool b33;
	int nBuf;
	sDDPF pf;
	int w;
	int h;
	uint32_t lockFlags;
	std::vector<sMode> modes;
};

#pragma code_seg()
// submitted: e5-b; model claude-fable-5-2
// fixes-bug: draft leaked the temporary IDirectDraw on success: the original calls tmp->Release() on both the QueryInterface success and failure paths
// improves: 008F37E0

#pragma code_seg(".text$008F37E0")
bool cDDraw::Init()
{
    Shutdown();
    if (!hmod)
        hmod = LoadLibraryA("DDRAW.DLL");
    if (hmod)
    {
        pDDCreate = GetProcAddress(hmod, "DirectDrawCreate");
        pClipCreate = GetProcAddress(hmod, "DirectDrawCreateClipper");
        if (pDDCreate && pClipCreate)
        {
            IDD *tmp;
            if (((long(__stdcall *)(void *, IDD **, void *))pDDCreate)(0, &tmp, 0) < 0)
            {
                Shutdown();
                return false;
            }
            long hr = tmp->QueryInterface((const void *)0xaed0d0, (void **)&dd);
            if (hr < 0)
            {
                tmp->Release();
                Shutdown();
                return false;
            }
            tmp->Release();
            return true;
        }
        Shutdown();
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
