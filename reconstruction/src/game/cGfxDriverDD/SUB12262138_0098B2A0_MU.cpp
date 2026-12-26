// The DirectDraw graphics driver's window-side class (names inferred): the
// concrete cGfxDriverDD_0098B2A0 (vtables 0x00ADAB84, 0x00ADAB6C, 0x00ADAA58, 0x00ADA9F8,
// 0x00ADA9C8, 0x00ADA9B8, 0x00ADA9A8, 0x00ADA958, 0x00ADA93C) over the abstract
// cGfxDriverBase_0098B2A0 (constructor 0x0098FDC0), a cRZSystemService_0098B2A0 with five
// interfaces at +0x1C..+0x2C. Slot names are the slot numbers.
#include "gzcom.h"
#include "cRZUnknown.h"

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID_0098B2A0() = 0;
	virtual void SetServiceID_0098B2A0(uint32_t id) = 0;
	virtual int32_t GetServicePriority_0098B2A0() = 0;
	virtual bool IsServiceRunning_0098B2A0() = 0;
	virtual void SetServiceRunning_0098B2A0(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick_0098B2A0(uint32_t tickCount) = 0;
	virtual bool OnIdle_0098B2A0(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority_0098B2A0() = 0;
};

class cRZSystemService_0098B2A0 : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService_0098B2A0(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService_0098B2A0();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID_0098B2A0();
	virtual void SetServiceID_0098B2A0(uint32_t id);
	virtual int32_t GetServicePriority_0098B2A0();
	virtual bool IsServiceRunning_0098B2A0();
	virtual void SetServiceRunning_0098B2A0(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick_0098B2A0(uint32_t tickCount);
	virtual bool OnIdle_0098B2A0(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority_0098B2A0();

protected:
	uint32_t serviceId;
	int32_t servicePriority;
	int32_t tickPriority;
	bool running;
};

struct cGfxMode_0098B2A0 { int32_t width, height, bits; };
struct cGfxModeDesc_0098B2A0 { uint32_t d0, d1, d2, bits, r0, r1, r2, r3; uint8_t pad[0x2d - 0x20]; uint8_t b2d, b2e, b2f; uint32_t d30; };
#include <string>
#include "cRZAutoRefCount.h"

struct cGfxPixFmt_0098B2A0
{
	int32_t type;
	uint32_t bits;
	uint32_t Calc_0098B2A0(int32_t t);   // 0x00449500
	cGfxPixFmt_0098B2A0(int32_t t) { type = t; bits = Calc_0098B2A0(t); }
	cGfxPixFmt_0098B2A0(const cGfxPixFmt_0098B2A0 &o) : type(o.type), bits(o.bits) {}
};
struct cGfxRect_0098B2A0
{
	cGfxRect_0098B2A0() {}
	cGfxRect_0098B2A0(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	int32_t left, top, right, bottom;
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual bool GetSystemService_0098B2A0(uint32_t srvid, uint32_t iid, void **outPtr) = 0;   // slot 5
};
cIGZFramework *RZGetFramework();   // 0x008793EC

extern bool g_b17add_0098B2A0;   // 0x00B17ADD
extern int32_t g_b17ae4_0098B2A0;   // 0x00B17AE4
extern int32_t g_b17ae8_0098B2A0;   // 0x00B17AE8
#include <map>
#include <vector>
void *RZSTLAlloc_0098B2A0(uint32_t bytes);   // 0x0090CF54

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
class cGfxMsgInfo_0098B2A0 : public cIGZUnknown
{
public:
	virtual void s3_0098B2A0() = 0; virtual void s4_0098B2A0() = 0; virtual void s5_0098B2A0() = 0; virtual void s6_0098B2A0() = 0; virtual void s7_0098B2A0() = 0; virtual void s8_0098B2A0() = 0;
	virtual int Kind_0098B2A0() = 0;   // slot 9
};
// (the message target embedded at +0x70; DoMessage is 0x0098EC80)
class cGfxMsgTarget_0098B2A0
{
public:
	cGfxMsgTarget_0098B2A0() : owner(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0062C980
	virtual uint32_t AddRef();   // 0x008CD450
	virtual uint32_t Release();   // 0x008CD450
	virtual bool DoMessage(cGfxMsgInfo_0098B2A0 *msg);   // 0x0098EC80
	class cIGfxA_0098B2A0 *owner;
};

// (a cRZString whose default constructor was expanded inline)
struct cGfxStrEnd_0098B2A0 { cGfxStrEnd_0098B2A0(char *p) : data(p) {} char *data; };
struct cGfxStrMember_0098B2A0
{
	cGfxStrMember_0098B2A0() : start(0), finish(0), eos(0)
	{
		start = (char *)RZSTLAlloc_0098B2A0(8);
		finish = start;
		eos.data = start + 8;
		*start = 0;
		vptr = (void *)0x00A80810;
		refCount = 0;
	}
	void *vptr;
	char *start, *finish;
	cGfxStrEnd_0098B2A0 eos;
	uint32_t refCount;
};
class cIGfxMsgSrv_0098B2A0 : public cIGZUnknown
{
public:
	virtual void s3_0098B2A0() = 0; virtual void s4_0098B2A0() = 0; virtual void s5_0098B2A0() = 0;
	virtual bool RemoveNotification_0098B2A0(void *target, uint32_t type) = 0;   // slot 6
};
class cIGfxSvc68_0098B2A0 : public cIGZUnknown
{
public:
	virtual void s3_0098B2A0() = 0; virtual void s4_0098B2A0() = 0; virtual void s5_0098B2A0() = 0; virtual void s6_0098B2A0() = 0; virtual void s7_0098B2A0() = 0;
	virtual void Slot8_0098B2A0(void *p) = 0;
	virtual void s9_0098B2A0() = 0;
	virtual void Slot10(void *p) = 0;
};

// (the 32-byte state block at +0xDC: its constructor sets the flag bits and four of the words)
struct cGfxState_0098B2A0
{
	cGfxState_0098B2A0()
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
struct cGfxSlot_0098B2A0
{
	cGfxSlot_0098B2A0() : v(0) {}
	cGfxSlot_0098B2A0(const cGfxSlot_0098B2A0 &o) : v(o.v) {}
	uint32_t v;
};

class cIGfxDevice_0098B2A0 : public cIGZUnknown
{
public:
	virtual void s3_0098B2A0() = 0;
	virtual void Slot4_0098B2A0() = 0;
};
class cGfxModeList_0098B2A0 : public cIGZUnknown
{
public:
	virtual void cGfxModeList_s3_0098B2A0() = 0;
	virtual void cGfxModeList_s4_0098B2A0() = 0;
	virtual void cGfxModeList_s5_0098B2A0() = 0;
	virtual void cGfxModeList_s6_0098B2A0() = 0;
	virtual void cGfxModeList_s7_0098B2A0() = 0;
	virtual void cGfxModeList_s8_0098B2A0() = 0;
	virtual void cGfxModeList_s9_0098B2A0() = 0;
	virtual void cGfxModeList_s10_0098B2A0() = 0;
	virtual void cGfxModeList_s11_0098B2A0() = 0;
	virtual void cGfxModeList_s12_0098B2A0() = 0;
	virtual void cGfxModeList_s13_0098B2A0() = 0;
	virtual void cGfxModeList_s14_0098B2A0() = 0;
	virtual void cGfxModeList_s15_0098B2A0() = 0;
	virtual void cGfxModeList_s16_0098B2A0() = 0;
	virtual void cGfxModeList_s17_0098B2A0() = 0;
	virtual void cGfxModeList_s18_0098B2A0() = 0;
	virtual void cGfxModeList_s19_0098B2A0() = 0;
	virtual void cGfxModeList_s20_0098B2A0() = 0;
	virtual void cGfxModeList_s21_0098B2A0() = 0;
	virtual void cGfxModeList_s22_0098B2A0() = 0;
	virtual void cGfxModeList_s23_0098B2A0() = 0;
	virtual void cGfxModeList_s24_0098B2A0() = 0;
	virtual void cGfxModeList_s25_0098B2A0() = 0;
	virtual void cGfxModeList_s26_0098B2A0() = 0;
	virtual void cGfxModeList_s27_0098B2A0() = 0;
	virtual void cGfxModeList_s28_0098B2A0() = 0;
	virtual void cGfxModeList_s29_0098B2A0() = 0;
	virtual void cGfxModeList_s30_0098B2A0() = 0;
	virtual void cGfxModeList_s31_0098B2A0() = 0;
	virtual void cGfxModeList_s32_0098B2A0() = 0;
	virtual void cGfxModeList_s33_0098B2A0() = 0;
	virtual void cGfxModeList_s34_0098B2A0() = 0;
	virtual void cGfxModeList_s35_0098B2A0() = 0;
	virtual void cGfxModeList_s36_0098B2A0() = 0;
	virtual void cGfxModeList_s37_0098B2A0() = 0;
	virtual void cGfxModeList_s38_0098B2A0() = 0;
	virtual void cGfxModeList_s39_0098B2A0() = 0;
	virtual void cGfxModeList_s40_0098B2A0() = 0;
	virtual void cGfxModeList_s41_0098B2A0() = 0;
	virtual void cGfxModeList_s42_0098B2A0() = 0;
	virtual void cGfxModeList_s43_0098B2A0() = 0;
	virtual void cGfxModeList_s44_0098B2A0() = 0;
	virtual void cGfxModeList_s45_0098B2A0() = 0;
	virtual void cGfxModeList_s46_0098B2A0() = 0;
	virtual void cGfxModeList_s47_0098B2A0() = 0;
	virtual void cGfxModeList_s48_0098B2A0() = 0;
	virtual void cGfxModeList_s49_0098B2A0() = 0;
	virtual void cGfxModeList_s50_0098B2A0() = 0;
	virtual void cGfxModeList_s51_0098B2A0() = 0;
	virtual void cGfxModeList_s52_0098B2A0() = 0;
	virtual void cGfxModeList_s53_0098B2A0() = 0;
	virtual void cGfxModeList_s54_0098B2A0() = 0;
	virtual void cGfxModeList_s55_0098B2A0() = 0;
	virtual void cGfxModeList_s56_0098B2A0() = 0;
	virtual void cGfxModeList_s57_0098B2A0() = 0;
	virtual void cGfxModeList_s58_0098B2A0() = 0;
	virtual void cGfxModeList_s59_0098B2A0() = 0;
	virtual void cGfxModeList_s60_0098B2A0() = 0;
	virtual void cGfxModeList_s61_0098B2A0() = 0;
	virtual void cGfxModeList_s62_0098B2A0() = 0;
	virtual uint32_t Count_0098B2A0() = 0;   // slot 63
	virtual void GetCurrent(cGfxModeDesc_0098B2A0 *d) = 0;   // slot 64
	virtual void Get(uint32_t i, cGfxModeDesc_0098B2A0 *d) = 0;   // slot 65
	virtual void cGfxModeList_s66_0098B2A0() = 0;
	virtual void cGfxModeList_s67_0098B2A0() = 0;
	virtual void cGfxModeList_s68_0098B2A0() = 0;
	virtual void cGfxModeList_s69_0098B2A0() = 0;
	virtual void cGfxModeList_s70_0098B2A0() = 0;
	virtual void cGfxModeList_s71_0098B2A0() = 0;
	virtual void cGfxModeList_s72_0098B2A0() = 0;
	virtual void cGfxModeList_s73_0098B2A0() = 0;
	virtual void cGfxModeList_s74_0098B2A0() = 0;
	virtual void cGfxModeList_s75_0098B2A0() = 0;
	virtual void cGfxModeList_s76_0098B2A0() = 0;
	virtual uint32_t Slot77_0098B2A0() = 0;   // slot 77
	virtual void cGfxModeList_s78_0098B2A0() = 0;
	virtual void cGfxModeList_s79_0098B2A0() = 0;
	virtual void Slot80_0098B2A0() = 0;   // slot 80
};
class cIGfxSink_0098B2A0 : public cIGZUnknown
{
public:
	virtual void cIGfxSink_s3_0098B2A0() = 0;
	virtual void Put(uint32_t v) = 0;   // slot 4
};
class cIGZStr_0098B2A0 : public cIGZUnknown
{
public:
	virtual void cIGZStr_s3_0098B2A0() = 0;
	virtual void cIGZStr_s4_0098B2A0() = 0;
	virtual void cIGZStr_s5_0098B2A0() = 0;
	virtual const char * Data() = 0;   // slot 6
	virtual uint32_t Strlen() = 0;   // slot 7
};
class cIGfxX_0098B2A0 : public cIGZUnknown
{
public:
	virtual void cIGfxX_s3_0098B2A0() = 0;
	virtual void cIGfxX_s4_0098B2A0() = 0;
	virtual bool V5_0098B2A0() = 0;   // slot 5
};
// (interface 0xE46397DB of the object at +0x108)
class cIGfxWindowSource_0098B2A0 : public cIGZUnknown
{
public:
	virtual void cIGfxWindowSource_s3_0098B2A0() = 0;
	virtual uint32_t GetWindowHandle() = 0;   // slot 4
};
// (interface 0x23EA70A1 of the framework)
class cIGfxFrameworkWindow_0098B2A0 : public cIGZUnknown
{
public:
	virtual void cIGfxFrameworkWindow_s3_0098B2A0() = 0;
	virtual void cIGfxFrameworkWindow_s4_0098B2A0() = 0;
	virtual void cIGfxFrameworkWindow_s5_0098B2A0() = 0;
	virtual void SetWindowHandle(uint32_t window) = 0;   // slot 6
};
class cIGfxSurf4_0098B2A0 : public cIGZUnknown
{
public:
	virtual void cIGfxSurf4_s3_0098B2A0() = 0;
	virtual void Create(int32_t w, int32_t h, bool flag, cGfxPixFmt_0098B2A0 fmt) = 0;   // slot 4
};
class cIGfxA_0098B2A0 : public cIGZUnknown
{
public:
	virtual void a03_0098B2A0() = 0;
	virtual void a04_0098B2A0() = 0;
	virtual void a05_0098B2A0() = 0;
	virtual void a06_0098B2A0() = 0;
	virtual void a07_0098B2A0() = 0;
	virtual void a08_0098B2A0() = 0;
	virtual void a09_0098B2A0() = 0;
	virtual cGfxMode_0098B2A0 a10_0098B2A0() = 0;
	virtual void a11_0098B2A0() = 0;
	virtual void a12_0098B2A0() = 0;
	virtual void a13_0098B2A0() = 0;
	virtual cIGfxX_0098B2A0 * a14_0098B2A0() = 0;
	virtual void a15_0098B2A0() = 0;
	virtual void a16_0098B2A0() = 0;
	virtual void a17_0098B2A0() = 0;
	virtual void a18_0098B2A0() = 0;
	virtual void a19_0098B2A0() = 0;
	virtual void a20_0098B2A0() = 0;
	virtual int a21_0098B2A0(cIGZStr_0098B2A0 *msg, cIGZStr_0098B2A0 *caption) = 0;
	virtual void a22_0098B2A0() = 0;
	virtual void a23_0098B2A0() = 0;
	virtual uint32_t a24_0098B2A0(bool wantFree, int unused) = 0;
	virtual void a25_0098B2A0() = 0;
	virtual void a26_0098B2A0() = 0;
	virtual void a27_0098B2A0() = 0;
	virtual void a28_0098B2A0() = 0;
	virtual void a29_0098B2A0() = 0;
	virtual void a30_0098B2A0() = 0;
	virtual void a31_0098B2A0() = 0;
	virtual bool a32_0098B2A0() = 0;
	virtual bool a33_0098B2A0(int *x, int *y) = 0;
	virtual void a34_0098B2A0() = 0;
	virtual void a35_0098B2A0() = 0;
	virtual void a36_0098B2A0() = 0;
	virtual void a37_0098B2A0() = 0;
	virtual void a38_0098B2A0() = 0;
	virtual void a39_0098B2A0() = 0;
	virtual void a40_0098B2A0() = 0;
	virtual void a41_0098B2A0() = 0;
	virtual void a42_0098B2A0() = 0;
	virtual void a43_0098B2A0() = 0;
	virtual void a44_0098B2A0() = 0;
	virtual void a45_0098B2A0() = 0;
	virtual void a46_0098B2A0() = 0;
	virtual void a47_0098B2A0() = 0;
	virtual void a48_0098B2A0() = 0;
	virtual void a49_0098B2A0() = 0;
	virtual void a50_0098B2A0(float *out) = 0;
	virtual void a51_0098B2A0() = 0;
	virtual void a52_0098B2A0() = 0;
	virtual void a53_0098B2A0() = 0;
	virtual void a54_0098B2A0() = 0;
	virtual void a55_0098B2A0() = 0;
	virtual void a56_0098B2A0() = 0;
	virtual void a57_0098B2A0() = 0;
	virtual void a58_0098B2A0() = 0;
	virtual void a59_0098B2A0() = 0;
	virtual void a60_0098B2A0() = 0;
	virtual void a61_0098B2A0() = 0;
	virtual void a62_0098B2A0() = 0;
	virtual void a63_0098B2A0() = 0;
	virtual void a64_0098B2A0() = 0;
	virtual void a65_0098B2A0() = 0;
	virtual void a66() = 0;
	virtual void a67_0098B2A0() = 0;
	virtual void a68_0098B2A0() = 0;
};
class cIGfxB_0098B2A0 : public cIGZUnknown
{
public:
	virtual cGfxModeList_0098B2A0 * b03_0098B2A0() = 0;
	virtual void b04_0098B2A0() = 0;
	virtual cGfxModeList_0098B2A0 * b05_0098B2A0(uint32_t idx) = 0;
	virtual void b06_0098B2A0() = 0;
	virtual void b07_0098B2A0(cGfxModeList_0098B2A0 *l) = 0;
	virtual void b08_0098B2A0(int v) = 0;
	virtual void b09_0098B2A0() = 0;
	virtual void b10_0098B2A0() = 0;
	virtual void b11_0098B2A0() = 0;
	virtual void b12_0098B2A0() = 0;
	virtual void b13_0098B2A0() = 0;
	virtual void b14_0098B2A0() = 0;
	virtual void b15_0098B2A0() = 0;
	virtual void b16_0098B2A0() = 0;
	virtual void b17_0098B2A0() = 0;
	virtual void b18_0098B2A0() = 0;
	virtual void b19_0098B2A0() = 0;
	virtual void b20_0098B2A0() = 0;
	virtual void b21_0098B2A0() = 0;
	virtual void b22_0098B2A0() = 0;
	virtual void b23_0098B2A0() = 0;
};
class cIGfxC_0098B2A0 : public cIGZUnknown
{
public:
	virtual void c03_0098B2A0() = 0;
	virtual void c04_0098B2A0() = 0;
	virtual void c05_0098B2A0() = 0;
	virtual void c06_0098B2A0() = 0;
	virtual void c07_0098B2A0() = 0;
	virtual void c08_0098B2A0() = 0;
	virtual void c09_0098B2A0() = 0;
	virtual void c10_0098B2A0() = 0;
};
class cIGfxD_0098B2A0 : public cIGZUnknown
{
public:
	virtual void d03_0098B2A0() = 0;
};
class cIGfxE_0098B2A0 : public cIGZUnknown
{
public:
	virtual void e03_0098B2A0() = 0;
};
class cIGfxF_0098B2A0 : public cIGZUnknown
{
public:
	virtual cIGfxA_0098B2A0 * f03_0098B2A0() = 0;
	virtual void f04() = 0;
	virtual void f05_0098B2A0() = 0;
	virtual bool a32_0098B2A0() = 0;
	virtual void f07_0098B2A0() = 0;
	virtual void f08() = 0;
	virtual void f09_0098B2A0() = 0;
	virtual void f10() = 0;
	virtual void f11_0098B2A0() = 0;
	virtual void f12_0098B2A0() = 0;
	virtual void f13_0098B2A0() = 0;
	virtual void b08_0098B2A0(int v) = 0;
	virtual void b09_0098B2A0() = 0;
	virtual void f16_0098B2A0() = 0;
	virtual void f17_0098B2A0() = 0;
	virtual void f18_0098B2A0() = 0;
	virtual void f19_0098B2A0() = 0;
};
class cIGfxG_0098B2A0 : public cIGZUnknown
{
public:
	virtual uint32_t g03_0098B2A0() = 0;
	virtual bool g04_0098B2A0(uint32_t idx, cIGfxSink_0098B2A0 *out) = 0;
	virtual bool g05_0098B2A0(uint32_t idx, int a, int b, int c, int d, int e) = 0;
	virtual bool g06_0098B2A0(uint32_t a, uint32_t b) = 0;
};
class cGfxDriverBase_0098B2A0 : public cRZSystemService_0098B2A0, public cIGfxA_0098B2A0, public cIGfxB_0098B2A0, public cIGfxC_0098B2A0, public cIGfxD_0098B2A0, public cIGfxE_0098B2A0
{
public:
	cGfxDriverBase_0098B2A0();   // 0x0098FDC0
	virtual ~cGfxDriverBase_0098B2A0();   // 0x00990110
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0098DEF0
	virtual uint32_t AddRef();   // 0x005C1F80
	virtual uint32_t Release();   // 0x005C1F90
	virtual bool Init();   // 0x00990880
	virtual bool Shutdown();   // 0x0098FCE0
	virtual bool OnTick_0098B2A0(uint32_t tickCount);   // 0x0098DF90
	virtual bool x13_0098B2A0(bool v);   // 0x0098E790
	bool ReleaseAll_0098B2A0();   // 0x0098FBE0
	virtual void a03_0098B2A0();
	virtual void a04_0098B2A0();
	virtual void a05_0098B2A0();
	virtual void a06_0098B2A0();
	virtual void a07_0098B2A0();
	virtual void a08_0098B2A0();
	virtual void a09_0098B2A0();
	virtual void a11_0098B2A0();
	virtual void a12_0098B2A0();
	virtual void a13_0098B2A0();
	virtual cIGfxX_0098B2A0 * a14_0098B2A0();
	virtual void a15_0098B2A0();
	virtual void a16_0098B2A0();
	virtual void a17_0098B2A0();
	virtual void a19_0098B2A0();
	virtual void a20_0098B2A0();
	virtual void a22_0098B2A0();
	virtual void a23_0098B2A0();
	virtual void a25_0098B2A0();
	virtual void a26_0098B2A0();
	virtual void a27_0098B2A0();
	virtual void a28_0098B2A0();
	virtual void a29_0098B2A0();
	virtual void a30_0098B2A0();
	virtual void a31_0098B2A0();
	virtual bool a32_0098B2A0();
	virtual void a34_0098B2A0();
	virtual void a35_0098B2A0();
	virtual void a36_0098B2A0();
	virtual void a37_0098B2A0();
	virtual void a38_0098B2A0();
	virtual void a39_0098B2A0();
	virtual void a40_0098B2A0();
	virtual void a41_0098B2A0();
	virtual void a42_0098B2A0();
	virtual void a43_0098B2A0();
	virtual void a44_0098B2A0();
	virtual void a45_0098B2A0();
	virtual void a46_0098B2A0();
	virtual void a47_0098B2A0();
	virtual void a48_0098B2A0();
	virtual void a49_0098B2A0();
	virtual void a50_0098B2A0(float *out);
	virtual void a51_0098B2A0();
	virtual void a52_0098B2A0();
	virtual void a53_0098B2A0();
	virtual void a54_0098B2A0();
	virtual void a55_0098B2A0();
	virtual void a56_0098B2A0();
	virtual void a57_0098B2A0();
	virtual void a58_0098B2A0();
	virtual void a59_0098B2A0();
	virtual void a60_0098B2A0();
	virtual void a61_0098B2A0();
	virtual void a62_0098B2A0();
	virtual void a63_0098B2A0();
	virtual void a64_0098B2A0();
	virtual void a65_0098B2A0();
	virtual cGfxModeList_0098B2A0 * b03_0098B2A0();
	virtual void b04_0098B2A0();
	virtual cGfxModeList_0098B2A0 * b05_0098B2A0(uint32_t idx);
	virtual void b06_0098B2A0();
	virtual void b07_0098B2A0(cGfxModeList_0098B2A0 *l);
	virtual void b08_0098B2A0(int v);
	virtual void b09_0098B2A0();
	virtual void b10_0098B2A0();
	virtual void b11_0098B2A0();
	virtual void b12_0098B2A0();
	virtual void b13_0098B2A0();
	virtual void b14_0098B2A0();
	virtual void b15_0098B2A0();
	virtual void b16_0098B2A0();
	virtual void b17_0098B2A0();
	virtual void b18_0098B2A0();
	virtual void b19_0098B2A0();
	virtual void b20_0098B2A0();
	virtual void b21_0098B2A0();
	virtual void b22_0098B2A0();
	virtual void b23_0098B2A0();
	virtual void c03_0098B2A0();
	virtual void c04_0098B2A0();
	virtual void c05_0098B2A0();
	virtual void c06_0098B2A0();
	virtual void c07_0098B2A0();
	virtual void c08_0098B2A0();
	virtual void c09_0098B2A0();
	virtual void c10_0098B2A0();
	virtual void d03_0098B2A0();
	virtual void e03_0098B2A0();
	bool m30;   // +0x30
	int32_t m34;   // +0x34
	cRZCriticalSection cs;   // +0x38
	bool m40;
	bool m41;
	bool m42;
	int32_t m44;
	int32_t m48;
	uint16_t m4c, m4e, m50, m52;
	cGfxRect_0098B2A0 rect54;   // +0x54
	int32_t m64;   // +0x64
	cIGfxSvc68_0098B2A0 *m68;   // +0x68
	cIGfxMsgSrv_0098B2A0 *m6c;   // +0x6c
	cGfxMsgTarget_0098B2A0 msgTarget;   // +0x70
	std::map<uint32_t, cGfxModeList_0098B2A0 *> modes;   // +0x78
	int32_t m84;   // +0x84
	cGfxStrMember_0098B2A0 name88;   // +0x88
	int32_t m9c;
	uint8_t ma0, ma1;   // +0xa0
	bool ma2;   // +0xa2
	uint8_t pada3[0xdc - 0xa3];
	cGfxState_0098B2A0 state;   // +0xdc
	bool mfc;   // +0xfc
	bool mfd;
	uint8_t padfe[0x100 - 0xfe];
	cIGfxDevice_0098B2A0 *m100;   // +0x100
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
class cGfxDriverDD_0098B2A0 : public cGfxDriverBase_0098B2A0, public cIGfxF_0098B2A0, public cIGfxG_0098B2A0
{
public:
	cGfxDriverDD_0098B2A0();   // 0x0098B590
	inline virtual ~cGfxDriverDD_0098B2A0() {}   // 0x0098B230 (deleting)
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0098AD80
	virtual uint32_t AddRef();   // 0x0098ADC0
	virtual uint32_t Release();   // 0x0098ADD0
	virtual cGfxMode_0098B2A0 a10_0098B2A0();
	virtual void a18_0098B2A0();
	virtual int a21_0098B2A0(cIGZStr_0098B2A0 *msg, cIGZStr_0098B2A0 *caption);
	virtual uint32_t a24_0098B2A0(bool wantFree, int unused);
	virtual bool a33_0098B2A0(int *x, int *y);
	virtual void a66();
	virtual void a67_0098B2A0();
	virtual void a68_0098B2A0();
	virtual cIGfxA_0098B2A0 * f03_0098B2A0();
	virtual void f04();
	virtual void f05_0098B2A0();
	virtual void f07_0098B2A0();
	virtual void f08();
	virtual void f09_0098B2A0();
	virtual void f10();
	virtual void f11_0098B2A0();
	virtual void f12_0098B2A0();
	virtual void f13_0098B2A0();
	virtual void f16_0098B2A0();
	virtual void f17_0098B2A0();
	virtual void f18_0098B2A0();
	virtual void f19_0098B2A0();
	virtual uint32_t g03_0098B2A0();
	virtual bool g04_0098B2A0(uint32_t idx, cIGfxSink_0098B2A0 *out);
	virtual bool g05_0098B2A0(uint32_t idx, int a, int b, int c, int d, int e);
	virtual bool g06_0098B2A0(uint32_t a, uint32_t b);
	virtual bool a32_0098B2A0();
	virtual void b08_0098B2A0(int v);
	virtual void b09_0098B2A0();
	uint32_t m178;   // +0x178 (the window handle)
};

#pragma code_seg(".text$0098B2A0")
void cGfxDriverDD_0098B2A0::a66()
{
	cRZAutoRefCount<cIGfxWindowSource_0098B2A0> windowSource;
	if (!m108 || !m108->QueryInterface(0xE46397DB, windowSource.AsPPVoid()))
		return;
	cRZAutoRefCount<cIGfxFrameworkWindow_0098B2A0> frameworkWindow;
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
		x13_0098B2A0(true);
	}
	else
	{
		g_b17add_0098B2A0 = false;
	}
	uint32_t bits = 32;
	if (b03_0098B2A0())
	{
		cGfxModeDesc_0098B2A0 mode;
		b03_0098B2A0()->GetCurrent(&mode);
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
		reinterpret_cast<cIGfxSurf4_0098B2A0 *>(reinterpret_cast<char *>(m100) + 0x4c)->Create(g_b17ae4_0098B2A0, g_b17ae8_0098B2A0, g_b17add_0098B2A0, cGfxPixFmt_0098B2A0(bits > 16 ? 9 : 7));
	}
	m34 = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
