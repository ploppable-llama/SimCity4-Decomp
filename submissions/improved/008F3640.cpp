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

unsigned IsWin95Dib();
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

#pragma code_seg(".text$008F3640")
bool cDib::Draw(int x, int y, int cw, int ch)
{
    if (hdc != 0 && hdcMem)
    {
        if (GetDeviceCaps(hdc, 0x18) > 0)
        {
            if (!hdd)
            {
                if (!ddLoaded)
                {
                    ddLoaded = true;
                    hmod = LoadLibraryA("msvfw32.dll");
                    if (hmod)
                    {
                        pOpen = GetProcAddress(hmod, "DrawDibOpen");
                        pDraw = GetProcAddress(hmod, "DrawDibDraw");
                        pClose = GetProcAddress(hmod, "DrawDibClose");
                        pReal = GetProcAddress(hmod, "DrawDibRealize");
                    }
                }
                if (pOpen && pDraw && pClose && pReal)
                {
                    hdd = ((void *(__stdcall *)())pOpen)();
                }
            }
        }
        else
        {
            if (hdd && pClose)
            {
                ((void(__stdcall *)(void *))pClose)(hdd);
                hdd = 0;
            }
        }
        void *d0 = hdd;
        if (d0 && pDraw)
        {
            ((int(__stdcall *)(void *, void *, int, int, int, int, void *, void *, int, int, int, int, int))pDraw)(d0, hdc, x, y, cw, ch, &bmi, bits, x, y, cw, ch, 0);
            return true;
        }
        SetStretchBltMode(hdc, 3);
        BitBlt(hdc, x, y, cw, ch, hdcMem, x, y, 0xcc0020);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: read pReal before the DLL was loaded
// improves: 008F3640
