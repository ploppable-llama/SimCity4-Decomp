// Software rasterizer: window-owning GDI driver, device (re)open helpers (names inferred).
#include <string.h>
#include <vector>
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

extern "C"
{
	__declspec(dllimport) u32 __stdcall SetTimer(void *hwnd, u32 id, u32 ms, void *proc);
	__declspec(dllimport) void *__stdcall CreateWindowExA(u32 ex, const char *cls, const char *title, u32 style, int x, int y, int w, int h, void *parent, void *menu, void *inst, void *param);
	__declspec(dllimport) void *__stdcall GetModuleHandleA(const char *name);
	__declspec(dllimport) int __stdcall KillTimer(void *hwnd, u32 id);
	__declspec(dllimport) int __stdcall DestroyWindow(void *hwnd);
	__declspec(dllimport) int __stdcall ShowWindow(void *hwnd, int cmd);
	__declspec(dllimport) int __stdcall UpdateWindow(void *hwnd);
	__declspec(dllimport) int __stdcall GetSystemMetrics(int index);
	__declspec(dllimport) int __stdcall AdjustWindowRect(void *rc, u32 style, int menu);
	__declspec(dllimport) long __stdcall DefWindowProcA(void *hwnd, u32 msg, u32 wparam, long lparam);
}
extern const char *gWndClassName77;   // 0x00B16108
extern const char *gWndTitleName77;   // 0x00B1610C
struct sRect77 { i32 l, t, r, b; };
extern const char gWndClass77[];   // 0x00ACC784
extern const char gWndTitle77[];   // 0x00ACC78C

struct sIntVec { int *begin; int *end; int *cap; };
struct sMode77 { u32 index, w, h, bpp, d4, d5, d6, d7, d8, d9, d10, d11, d12; };   // 0x34 bytes

// The DIB back buffer interface (see f33_dib.cpp); only the slots used here.
class cBackBufIf77
{
public:
	virtual bool QueryInterface(u32 iid, void **ppv) = 0;
	virtual u32 AddRef() = 0;
	virtual u32 Release() = 0;
	virtual bool Init() = 0;
	virtual void Shutdown() = 0;
	virtual void Reset() = 0;
	virtual bool v6() = 0;
	virtual int v7() = 0;
	virtual void v8(int, void *) = 0;
	virtual int v9() = 0;
	virtual int Open(void *hwnd, int w, int h, int unused, u8 fullscreen) = 0;
	virtual void Close() = 0;
	virtual int IsOpen() = 0;
	virtual bool v13() = 0;
	virtual int v14() = 0;
	virtual bool Lock(void *out) = 0;
	virtual void v16() = 0;
	virtual int v17() = 0;
	virtual void v18(int a) = 0;
	virtual bool Realize(bool a) = 0;
	virtual bool v20() = 0;
	virtual bool Draw(int x, int y, int cw, int ch) = 0;
	virtual bool DrawAll() = 0;
};

class cDib
{
public:
	cDib();   // 0x008F4000
	char pad[0x118];
};

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> { virtual void f(Idx<0>) = 0; };
struct cModeSrc : Fill<63> { virtual void GetMode(sMode77 *out) = 0; };   // slot 64 (+0x100)

class cWinSec77;
class cWinDrv77
{
public:
	char pad0[0x384];
	cBackBufIf77 *device;   // +0x384
	u8 flag388, flag389;
	u8 pad2[2];
	void *hwnd;             // +0x38c
	u8 pad3[0x398 - 0x390];
	u8 flag398;
	u8 pad3b[0x3b4 - 0x399];
	u32 w, h, bpp;          // +0x3b4
	u8 pad4[0x3d0 - 0x3c0];
	u8 fullscreen;         // +0x3d0
	bool Reopen();          // 0x008E12E0
	bool OpenWindow();      // 0x008E13D0
	void ClearBuffers();    // 0x008E1570
	void StopTimer();       // 0x008E12A0
	cModeSrc *Src() { return (cModeSrc *)((char *)this + 8); }
	u8 pad5[0x3f8 - 0x3d1 - 4];
	u32 pad5b;
	std::vector<std::vector<int> > bufs;   // +0x3f8
	void Fn8DC300();        // 0x008DC300
	void Fn8DCD80();        // 0x008DCD80
};

#pragma code_seg(".text$008E12E0")
bool cWinDrv77::Reopen()
{
	for (;;)
	{
		if (!flag388)
			device->Reset();
		int r = device->Open(hwnd, w, h, bpp, fullscreen);
		if (r == 0)
		{
			Fn8DC300();
			Fn8DCD80();
			return true;
		}
		if (r == 1)
		{
			SetTimer(hwnd, 0x39a6, 0x3e8, 0);
			return false;
		}
		device->Shutdown();
		cBackBufIf77 *nd = (cBackBufIf77 *)new cDib;
		cBackBufIf77 *old = device;
		if (nd != old)
		{
			if (nd)
				nd->AddRef();
			device = nd;
			if (old)
				old->Release();
		}
		device->Init();
	}
}
#pragma code_seg()

#pragma code_seg(".text$008E13D0")
bool cWinDrv77::OpenWindow()
{
	sMode77 m;
	if (flag389)
		return true;
	Src()->GetMode(&m);
	if (!device->Init())
		return false;
	bool retried = false;
	for (;;)
	{
		if (!flag388)
			device->Reset();
		if (device->Open(hwnd, m.w, m.h, m.bpp, m.d8) == 0)
			break;
		if (retried)
			return false;
		retried = true;
		device->Shutdown();
		cBackBufIf77 *nd = (cBackBufIf77 *)new cDib;
		cBackBufIf77 *old = device;
		if (nd != old)
		{
			if (nd)
				nd->AddRef();
			device = nd;
			if (old)
				old->Release();
		}
		device->Init();
	}
	CreateWindowExA(0, gWndClass77, gWndTitle77, 0x10cf0000, 0, 0, 0x280, 0x168, 0, 0, GetModuleHandleA(0), this);
	flag398 = 1;
	flag389 = 1;
	int n = (int)bufs.size();
	for (int i = 0; i < n; i++)
		memset(&bufs[i][0], 0, bufs[i].size() * sizeof(int));
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$008E1570")
void cWinDrv77::ClearBuffers()
{
	if (!device->v20())
	{
		device->Close();
		SetTimer(hwnd, 0x39a6, 0x3e8, 0);
	}
	int n = (int)bufs.size();
	for (int i = 0; i < n; i++)
		memset(&bufs[i][0], 0, bufs[i].size() * sizeof(int));
}
#pragma code_seg()

// The secondary (interface) subobject at +8 of the driver: its vtable slots 63..66 (+0xfc..+0x108).
template<int N> struct Idx2 {};
template<int N> struct Fill2 : Fill2<N - 1> { virtual void f(Idx2<N>) = 0; };
template<> struct Fill2<0> { virtual void f(Idx2<0>) = 0; };
struct cWinSecBase : Fill2<62>
{
	virtual i32 GetModeCount() = 0;                     // slot 63
	virtual void v64() = 0;                             // slot 64
	virtual void SelectMode(i32 mode, i32 *cur) = 0;    // slot 65
	virtual void Create(i32 mode, void *proc, u8 show, u8 keep) = 0;   // slot 66
};

class cWinSec77 : public cWinSecBase
{
public:
	virtual i32 GetModeCount() { return 0; }
	virtual void v64() {}
	virtual void SelectMode(i32 mode, i32 *cur) {}
	virtual void Create(i32 mode, void *proc, u8 show, u8 keep);   // 0x008E1610
	char pad0[0x380 - 4];
	u8 keep;          // +0x380
	u8 pad1[3];
	void *hwnd;       // +0x384
	u8 pad2[0x394 - 0x388];
	void *wndProc;    // +0x394
	u32 error;        // +0x398
	u8 pad3[0x3a8 - 0x39c];
	i32 curMode;      // +0x3a8
	i32 width;        // +0x3ac
	i32 height;       // +0x3b0
	u8 pad4[0x3c8 - 0x3b4];
	u8 fullscreen;    // +0x3c8
};

#pragma code_seg(".text$008E1610")
void cWinSec77::Create(i32 mode, void *proc, u8 show, u8 keep_)
{
	i32 *pcur = &curMode;
	if (mode == -1)
	{
		if (curMode == -1)
			return;
		cWinDrv77 *p = (cWinDrv77 *)((char *)this - 8);
		KillTimer(hwnd, 0x39a6);
		p->device->Close();
		p->device->Shutdown();
		p->flag389 = 0;
		p->Fn8DC300();
		DestroyWindow(hwnd);
		hwnd = 0;
		curMode = -1;
		return;
	}
	keep = keep_;
	void *inst = GetModuleHandleA(0);
	if (mode >= GetModeCount())
	{
		error = 2;
		return;
	}
	if (curMode != -1)
		Create(-1, 0, 0, 0);
	if (!proc)
		proc = (void *)DefWindowProcA;
	wndProc = proc;
	SelectMode(mode, pcur);
	cWinDrv77 *p;
	if (fullscreen)
	{
		p = (cWinDrv77 *)((char *)this - 8);
		hwnd = CreateWindowExA(8, gWndClassName77, gWndTitleName77, 0x90000000, 0, 0, width, height, 0, 0, inst, p);
		if (!p->OpenWindow())
		{
			p->StopTimer();
			DestroyWindow(hwnd);
			hwnd = 0;
		}
		p->Fn8DCD80();
	}
	else
	{
		sRect77 r;
		r.l = 0;
		r.t = 0;
		r.r = width;
		r.b = height;
		u32 style = 0xcf0000;
		AdjustWindowRect(&r, style, 0);
		int sx = GetSystemMetrics(0);
		int sy = GetSystemMetrics(1);
		if (r.r - r.l > sx || r.b - r.t > sy)
		{
			r.l = 0;
			r.t = 0;
			r.r = width;
			r.b = height;
			style = 0x90000000;
		}
		p = (cWinDrv77 *)((char *)this - 8);
		hwnd = CreateWindowExA(0, gWndClassName77, gWndTitleName77, style, 0, 0, r.r - r.l, r.b - r.t, 0, 0, inst, p);
		if (!p->OpenWindow())
		{
			p->StopTimer();
			p->Fn8DC300();
			DestroyWindow(hwnd);
			hwnd = 0;
		}
		p->Fn8DCD80();
	}
	if (!hwnd)
	{
		*pcur = -1;
		error = 6;
		return;
	}
	if (show)
	{
		ShowWindow(hwnd, 5);
		UpdateWindow(hwnd);
	}
	SelectMode(mode, pcur);
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: draft read the wrong parameters: the 2nd parameter is the window proc (not a mode), the 3rd is the ShowWindow flag (draft tested the 4th, whose slot holds the module handle), and the last SelectMode uses mode
// improves: 008E1610
// needs-merge-with: src/game/cWinDrv77/SWWinDrv77.cpp
