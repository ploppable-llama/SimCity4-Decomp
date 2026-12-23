// The DirectDraw graphics driver's window-side class (names inferred): the
// concrete cGfxDriverDD (vtables 0x00ADAB84, 0x00ADAB6C, 0x00ADAA58, 0x00ADA9F8,
// 0x00ADA9C8, 0x00ADA9B8, 0x00ADA9A8, 0x00ADA958, 0x00ADA93C) over the abstract
// cGfxDriverBase (constructor 0x0098FDC0), a cRZSystemService with five
// interfaces at +0x1C..+0x2C. Slot names are the slot numbers.
#include "gzcom.h"
#include "cRZUnknown.h"

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(uint32_t tickCount) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(uint32_t tickCount);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;
	int32_t servicePriority;
	int32_t tickPriority;
	bool running;
};

struct cGfxMode { int32_t width, height, bits; };
struct cGfxModeDesc { uint32_t d0, d1, d2, bits, r0, r1, r2, r3; uint8_t pad[0x2d - 0x20]; uint8_t b2d, b2e, b2f; uint32_t d30; };
#include <string>
#include "cRZAutoRefCount.h"

struct cGfxPixFmt
{
	int32_t type;
	uint32_t bits;
	uint32_t Calc(int32_t t);   // 0x00449500
	cGfxPixFmt(int32_t t) { type = t; bits = Calc(t); }
	cGfxPixFmt(const cGfxPixFmt &o) : type(o.type), bits(o.bits) {}
};
struct cGfxRect
{
	cGfxRect() {}
	cGfxRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	int32_t left, top, right, bottom;
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **outPtr) = 0;   // slot 5
};
cIGZFramework *RZGetFramework();   // 0x008793EC

extern bool g_b17add;   // 0x00B17ADD
extern int32_t g_b17ae4;   // 0x00B17AE4
extern int32_t g_b17ae8;   // 0x00B17AE8
#include <map>
#include <vector>
void *RZSTLAlloc(uint32_t bytes);   // 0x0090CF54

class cRZCriticalSection
{
public:
	cRZCriticalSection();   // 0x00930B91
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};

struct cSpinTimer { cSpinTimer(int mode); ~cSpinTimer(); char b[0x18]; };   // 0x0088FEDF, 0x00A6D837
class cGfxMsgInfo : public cIGZUnknown
{
public:
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual int Kind() = 0;   // slot 9
};
// (the message target embedded at +0x70; DoMessage is 0x0098EC80)
class cGfxMsgTarget
{
public:
	cGfxMsgTarget() : owner(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0062C980
	virtual uint32_t AddRef();   // 0x008CD450
	virtual uint32_t Release();   // 0x008CD450
	virtual bool DoMessage(cGfxMsgInfo *msg);   // 0x0098EC80
	class cIGfxA *owner;
};

// (a cRZString whose default constructor was expanded inline)
struct cGfxStrEnd { cGfxStrEnd(char *p) : data(p) {} char *data; };
struct cGfxStrMember
{
	cGfxStrMember() : start(0), finish(0), eos(0)
	{
		start = (char *)RZSTLAlloc(8);
		finish = start;
		eos.data = start + 8;
		*start = 0;
		vptr = (void *)0x00A80810;
		refCount = 0;
	}
	void *vptr;
	char *start, *finish;
	cGfxStrEnd eos;
	uint32_t refCount;
};
class cIGfxMsgSrv : public cIGZUnknown
{
public:
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0;
	virtual bool RemoveNotification(void *target, uint32_t type) = 0;   // slot 6
};
class cIGfxSvc68 : public cIGZUnknown
{
public:
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void Slot8(void *p) = 0;
	virtual void s9() = 0;
	virtual void Slot10(void *p) = 0;
};

// (the 32-byte state block at +0xDC: its constructor sets the flag bits and four of the words)
struct cGfxState
{
	cGfxState()
	{
		flags = (flags & 0xFFFFFE40) | 0x40;
		w0 = 0;
		w1 = 0;
		w2 = 0;
		w3 = 0;
	}
	uint32_t flags;
	uint32_t w0, w1, w2, w3, w4, w5, w6;
};

// (the elements of the vector at +0x158)
struct cGfxSlot
{
	cGfxSlot() : v(0) {}
	cGfxSlot(const cGfxSlot &o) : v(o.v) {}
	uint32_t v;
};

class cIGfxDevice : public cIGZUnknown
{
public:
	virtual void s3() = 0;
	virtual void Slot4() = 0;
};
class cGfxModeList : public cIGZUnknown
{
public:
	virtual void cGfxModeList_s3() = 0;
	virtual void cGfxModeList_s4() = 0;
	virtual void cGfxModeList_s5() = 0;
	virtual void cGfxModeList_s6() = 0;
	virtual void cGfxModeList_s7() = 0;
	virtual void cGfxModeList_s8() = 0;
	virtual void cGfxModeList_s9() = 0;
	virtual void cGfxModeList_s10() = 0;
	virtual void cGfxModeList_s11() = 0;
	virtual void cGfxModeList_s12() = 0;
	virtual void cGfxModeList_s13() = 0;
	virtual void cGfxModeList_s14() = 0;
	virtual void cGfxModeList_s15() = 0;
	virtual void cGfxModeList_s16() = 0;
	virtual void cGfxModeList_s17() = 0;
	virtual void cGfxModeList_s18() = 0;
	virtual void cGfxModeList_s19() = 0;
	virtual void cGfxModeList_s20() = 0;
	virtual void cGfxModeList_s21() = 0;
	virtual void cGfxModeList_s22() = 0;
	virtual void cGfxModeList_s23() = 0;
	virtual void cGfxModeList_s24() = 0;
	virtual void cGfxModeList_s25() = 0;
	virtual void cGfxModeList_s26() = 0;
	virtual void cGfxModeList_s27() = 0;
	virtual void cGfxModeList_s28() = 0;
	virtual void cGfxModeList_s29() = 0;
	virtual void cGfxModeList_s30() = 0;
	virtual void cGfxModeList_s31() = 0;
	virtual void cGfxModeList_s32() = 0;
	virtual void cGfxModeList_s33() = 0;
	virtual void cGfxModeList_s34() = 0;
	virtual void cGfxModeList_s35() = 0;
	virtual void cGfxModeList_s36() = 0;
	virtual void cGfxModeList_s37() = 0;
	virtual void cGfxModeList_s38() = 0;
	virtual void cGfxModeList_s39() = 0;
	virtual void cGfxModeList_s40() = 0;
	virtual void cGfxModeList_s41() = 0;
	virtual void cGfxModeList_s42() = 0;
	virtual void cGfxModeList_s43() = 0;
	virtual void cGfxModeList_s44() = 0;
	virtual void cGfxModeList_s45() = 0;
	virtual void cGfxModeList_s46() = 0;
	virtual void cGfxModeList_s47() = 0;
	virtual void cGfxModeList_s48() = 0;
	virtual void cGfxModeList_s49() = 0;
	virtual void cGfxModeList_s50() = 0;
	virtual void cGfxModeList_s51() = 0;
	virtual void cGfxModeList_s52() = 0;
	virtual void cGfxModeList_s53() = 0;
	virtual void cGfxModeList_s54() = 0;
	virtual void cGfxModeList_s55() = 0;
	virtual void cGfxModeList_s56() = 0;
	virtual void cGfxModeList_s57() = 0;
	virtual void cGfxModeList_s58() = 0;
	virtual void cGfxModeList_s59() = 0;
	virtual void cGfxModeList_s60() = 0;
	virtual void cGfxModeList_s61() = 0;
	virtual void cGfxModeList_s62() = 0;
	virtual uint32_t Count() = 0;   // slot 63
	virtual void GetCurrent(cGfxModeDesc *d) = 0;   // slot 64
	virtual void Get(uint32_t i, cGfxModeDesc *d) = 0;   // slot 65
	virtual void cGfxModeList_s66() = 0;
	virtual void cGfxModeList_s67() = 0;
	virtual void cGfxModeList_s68() = 0;
	virtual void cGfxModeList_s69() = 0;
	virtual void cGfxModeList_s70() = 0;
	virtual void cGfxModeList_s71() = 0;
	virtual void cGfxModeList_s72() = 0;
	virtual void cGfxModeList_s73() = 0;
	virtual void cGfxModeList_s74() = 0;
	virtual void cGfxModeList_s75() = 0;
	virtual void cGfxModeList_s76() = 0;
	virtual uint32_t Slot77() = 0;   // slot 77
	virtual void cGfxModeList_s78() = 0;
	virtual void cGfxModeList_s79() = 0;
	virtual void Slot80() = 0;   // slot 80
};
class cIGfxSink : public cIGZUnknown
{
public:
	virtual void cIGfxSink_s3() = 0;
	virtual void Put(uint32_t v) = 0;   // slot 4
};
class cIGZStr : public cIGZUnknown
{
public:
	virtual void cIGZStr_s3() = 0;
	virtual void cIGZStr_s4() = 0;
	virtual void cIGZStr_s5() = 0;
	virtual const char * Data() = 0;   // slot 6
	virtual uint32_t Strlen() = 0;   // slot 7
};
class cIGfxX : public cIGZUnknown
{
public:
	virtual void cIGfxX_s3() = 0;
	virtual void cIGfxX_s4() = 0;
	virtual bool V5() = 0;   // slot 5
};
// (interface 0xE46397DB of the object at +0x108)
class cIGfxWindowSource : public cIGZUnknown
{
public:
	virtual void cIGfxWindowSource_s3() = 0;
	virtual uint32_t GetWindowHandle() = 0;   // slot 4
};
// (interface 0x23EA70A1 of the framework)
class cIGfxFrameworkWindow : public cIGZUnknown
{
public:
	virtual void cIGfxFrameworkWindow_s3() = 0;
	virtual void cIGfxFrameworkWindow_s4() = 0;
	virtual void cIGfxFrameworkWindow_s5() = 0;
	virtual void SetWindowHandle(uint32_t window) = 0;   // slot 6
};
class cIGfxSurf4 : public cIGZUnknown
{
public:
	virtual void cIGfxSurf4_s3() = 0;
	virtual void Create(int32_t w, int32_t h, bool flag, cGfxPixFmt fmt) = 0;   // slot 4
};
class cIGfxA : public cIGZUnknown
{
public:
	virtual void a03() = 0;
	virtual void a04() = 0;
	virtual void a05() = 0;
	virtual void a06() = 0;
	virtual void a07() = 0;
	virtual void a08() = 0;
	virtual void a09() = 0;
	virtual cGfxMode a10() = 0;
	virtual void a11() = 0;
	virtual void a12() = 0;
	virtual void a13() = 0;
	virtual cIGfxX * a14() = 0;
	virtual void a15() = 0;
	virtual void a16() = 0;
	virtual void a17() = 0;
	virtual void a18() = 0;
	virtual void a19() = 0;
	virtual void a20() = 0;
	virtual int a21(cIGZStr *msg, cIGZStr *caption) = 0;
	virtual void a22() = 0;
	virtual void a23() = 0;
	virtual uint32_t a24(bool wantFree, int unused) = 0;
	virtual void a25() = 0;
	virtual void a26() = 0;
	virtual void a27() = 0;
	virtual void a28() = 0;
	virtual void a29() = 0;
	virtual void a30() = 0;
	virtual void a31() = 0;
	virtual bool a32() = 0;
	virtual bool a33(int *x, int *y) = 0;
	virtual void a34() = 0;
	virtual void a35() = 0;
	virtual void a36() = 0;
	virtual void a37() = 0;
	virtual void a38() = 0;
	virtual void a39() = 0;
	virtual void a40() = 0;
	virtual void a41() = 0;
	virtual void a42() = 0;
	virtual void a43() = 0;
	virtual void a44() = 0;
	virtual void a45() = 0;
	virtual void a46() = 0;
	virtual void a47() = 0;
	virtual void a48() = 0;
	virtual void a49() = 0;
	virtual void a50(float *out) = 0;
	virtual void a51() = 0;
	virtual void a52() = 0;
	virtual void a53() = 0;
	virtual void a54() = 0;
	virtual void a55() = 0;
	virtual void a56() = 0;
	virtual void a57() = 0;
	virtual void a58() = 0;
	virtual void a59() = 0;
	virtual void a60() = 0;
	virtual void a61() = 0;
	virtual void a62() = 0;
	virtual void a63() = 0;
	virtual void a64() = 0;
	virtual void a65() = 0;
	virtual void a66() = 0;
	virtual void a67() = 0;
	virtual void a68() = 0;
};
class cIGfxB : public cIGZUnknown
{
public:
	virtual cGfxModeList * b03() = 0;
	virtual void b04() = 0;
	virtual cGfxModeList * b05(uint32_t idx) = 0;
	virtual void b06() = 0;
	virtual void b07(cGfxModeList *l) = 0;
	virtual void b08(int v) = 0;
	virtual void b09() = 0;
	virtual void b10() = 0;
	virtual void b11() = 0;
	virtual void b12() = 0;
	virtual void b13() = 0;
	virtual void b14() = 0;
	virtual void b15() = 0;
	virtual void b16() = 0;
	virtual void b17() = 0;
	virtual void b18() = 0;
	virtual void b19() = 0;
	virtual void b20() = 0;
	virtual void b21() = 0;
	virtual void b22() = 0;
	virtual void b23() = 0;
};
class cIGfxC : public cIGZUnknown
{
public:
	virtual void c03() = 0;
	virtual void c04() = 0;
	virtual void c05() = 0;
	virtual void c06() = 0;
	virtual void c07() = 0;
	virtual void c08() = 0;
	virtual void c09() = 0;
	virtual void c10() = 0;
};
class cIGfxD : public cIGZUnknown
{
public:
	virtual void d03() = 0;
};
class cIGfxE : public cIGZUnknown
{
public:
	virtual void e03() = 0;
};
class cIGfxF : public cIGZUnknown
{
public:
	virtual cIGfxA * f03() = 0;
	virtual void f04() = 0;
	virtual void f05() = 0;
	virtual bool a32() = 0;
	virtual void f07() = 0;
	virtual void f08() = 0;
	virtual void f09() = 0;
	virtual void f10() = 0;
	virtual void f11() = 0;
	virtual void f12() = 0;
	virtual void f13() = 0;
	virtual void b08(int v) = 0;
	virtual void b09() = 0;
	virtual void f16() = 0;
	virtual void f17() = 0;
	virtual void f18() = 0;
	virtual void f19() = 0;
};
class cIGfxG : public cIGZUnknown
{
public:
	virtual uint32_t g03() = 0;
	virtual bool g04(uint32_t idx, cIGfxSink *out) = 0;
	virtual bool g05(uint32_t idx, int a, int b, int c, int d, int e) = 0;
	virtual bool g06(uint32_t a, uint32_t b) = 0;
};
class cGfxDriverBase : public cRZSystemService, public cIGfxA, public cIGfxB, public cIGfxC, public cIGfxD, public cIGfxE
{
public:
	cGfxDriverBase();   // 0x0098FDC0
	virtual ~cGfxDriverBase();   // 0x00990110
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0098DEF0
	virtual uint32_t AddRef();   // 0x005C1F80
	virtual uint32_t Release();   // 0x005C1F90
	virtual bool Init();   // 0x00990880
	virtual bool Shutdown();   // 0x0098FCE0
	virtual bool OnTick(uint32_t tickCount);   // 0x0098DF90
	virtual bool x13(bool v);   // 0x0098E790
	bool ReleaseAll();   // 0x0098FBE0
	virtual void a03();
	virtual void a04();
	virtual void a05();
	virtual void a06();
	virtual void a07();
	virtual void a08();
	virtual void a09();
	virtual void a11();
	virtual void a12();
	virtual void a13();
	virtual cIGfxX * a14();
	virtual void a15();
	virtual void a16();
	virtual void a17();
	virtual void a19();
	virtual void a20();
	virtual void a22();
	virtual void a23();
	virtual void a25();
	virtual void a26();
	virtual void a27();
	virtual void a28();
	virtual void a29();
	virtual void a30();
	virtual void a31();
	virtual bool a32();
	virtual void a34();
	virtual void a35();
	virtual void a36();
	virtual void a37();
	virtual void a38();
	virtual void a39();
	virtual void a40();
	virtual void a41();
	virtual void a42();
	virtual void a43();
	virtual void a44();
	virtual void a45();
	virtual void a46();
	virtual void a47();
	virtual void a48();
	virtual void a49();
	virtual void a50(float *out);
	virtual void a51();
	virtual void a52();
	virtual void a53();
	virtual void a54();
	virtual void a55();
	virtual void a56();
	virtual void a57();
	virtual void a58();
	virtual void a59();
	virtual void a60();
	virtual void a61();
	virtual void a62();
	virtual void a63();
	virtual void a64();
	virtual void a65();
	virtual cGfxModeList * b03();
	virtual void b04();
	virtual cGfxModeList * b05(uint32_t idx);
	virtual void b06();
	virtual void b07(cGfxModeList *l);
	virtual void b08(int v);
	virtual void b09();
	virtual void b10();
	virtual void b11();
	virtual void b12();
	virtual void b13();
	virtual void b14();
	virtual void b15();
	virtual void b16();
	virtual void b17();
	virtual void b18();
	virtual void b19();
	virtual void b20();
	virtual void b21();
	virtual void b22();
	virtual void b23();
	virtual void c03();
	virtual void c04();
	virtual void c05();
	virtual void c06();
	virtual void c07();
	virtual void c08();
	virtual void c09();
	virtual void c10();
	virtual void d03();
	virtual void e03();
	bool m30;   // +0x30
	int32_t m34;   // +0x34
	cRZCriticalSection cs;   // +0x38
	bool m40;
	bool m41;
	bool m42;
	int32_t m44;
	int32_t m48;
	uint16_t m4c, m4e, m50, m52;
	cGfxRect rect54;   // +0x54
	int32_t m64;   // +0x64
	cIGfxSvc68 *m68;   // +0x68
	cIGfxMsgSrv *m6c;   // +0x6c
	cGfxMsgTarget msgTarget;   // +0x70
	std::map<uint32_t, cGfxModeList *> modes;   // +0x78
	int32_t m84;   // +0x84
	cGfxStrMember name88;   // +0x88
	int32_t m9c;
	uint8_t ma0, ma1;   // +0xa0
	bool ma2;   // +0xa2
	uint8_t pada3[0xdc - 0xa3];
	cGfxState state;   // +0xdc
	bool mfc;   // +0xfc
	bool mfd;
	uint8_t padfe[0x100 - 0xfe];
	cIGfxDevice *m100;   // +0x100
	cRZAutoRefCount<cIGZUnknown> m104;   // +0x104
	cIGZUnknown *m108;   // +0x108
	bool m10c;
	uint8_t pad10d[0x110 - 0x10d];
	int32_t m110;
	uint8_t pad114[0x118 - 0x114];
	cSpinTimer timerA;   // +0x118
	cSpinTimer timerB;   // +0x130
	int32_t m148, m14c, m150, m154;
	std::vector<float> v158;   // +0x158
	bool m164;
	int32_t m168;
	uint8_t pad16c[0x170 - 0x16c];

};
class cGfxDriverDD : public cGfxDriverBase, public cIGfxF, public cIGfxG
{
public:
	cGfxDriverDD();   // 0x0098B590
	inline virtual ~cGfxDriverDD() {}   // 0x0098B230 (deleting)
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0098AD80
	virtual uint32_t AddRef();   // 0x0098ADC0
	virtual uint32_t Release();   // 0x0098ADD0
	virtual cGfxMode a10();
	virtual void a18();
	virtual int a21(cIGZStr *msg, cIGZStr *caption);
	virtual uint32_t a24(bool wantFree, int unused);
	virtual bool a33(int *x, int *y);
	virtual void a66();
	virtual void a67();
	virtual void a68();
	virtual cIGfxA * f03();
	virtual void f04();
	virtual void f05();
	virtual void f07();
	virtual void f08();
	virtual void f09();
	virtual void f10();
	virtual void f11();
	virtual void f12();
	virtual void f13();
	virtual void f16();
	virtual void f17();
	virtual void f18();
	virtual void f19();
	virtual uint32_t g03();
	virtual bool g04(uint32_t idx, cIGfxSink *out);
	virtual bool g05(uint32_t idx, int a, int b, int c, int d, int e);
	virtual bool g06(uint32_t a, uint32_t b);
	virtual bool a32();
	virtual void b08(int v);
	virtual void b09();
	uint32_t m178;   // +0x178 (the window handle)
};

#pragma code_seg(".text$0098B2A0")
void cGfxDriverDD::a66()
{
	cRZAutoRefCount<cIGfxWindowSource> windowSource;
	if (!m108 || !m108->QueryInterface(0xE46397DB, windowSource.AsPPVoid()))
		return;
	cRZAutoRefCount<cIGfxFrameworkWindow> frameworkWindow;
	if (!RZGetFramework()->QueryInterface(0x23EA70A1, frameworkWindow.AsPPVoid()))
		return;
	uint32_t window = windowSource->GetWindowHandle();
	if (window)
	{
		m178 = window;
		frameworkWindow->SetWindowHandle(window);
	}
	if (ma2)
	{
		ma2 = false;
		x13(true);
	}
	else
	{
		g_b17add = false;
	}
	uint32_t bits = 32;
	if (b03())
	{
		cGfxModeDesc mode;
		b03()->GetCurrent(&mode);
		ma0 = mode.b2e;
		ma1 = mode.b2d;
		bits = mode.bits;
		state.w0 = mode.r0;
		state.w1 = mode.r1;
		state.w2 = mode.r2;
		state.w3 = mode.r3;
	}
	if (m41)
	{
		// TODO(layout): the device's second interface at +0x4c, its class is not known
		reinterpret_cast<cIGfxSurf4 *>(reinterpret_cast<char *>(m100) + 0x4c)->Create(g_b17ae4, g_b17ae8, g_b17add, cGfxPixFmt(bits > 16 ? 9 : 7));
	}
	m34 = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
