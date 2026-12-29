#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vfn_pad_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32

// the picture shown on one list button
class cIButtonImage_7751A0_007751A0
{
public:
	V2
	virtual uint32_t Release() = 0;               // +0x8
	V1
	virtual void vfn_0x10(uint32_t image) = 0;    // +0x10
};

class cIGZWin_7751A0_007751A0
{
public:
	V32 V4 V1
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void *out) = 0;   // +0x94
};

class cIPanel_7751A0_007751A0
{
public:
	V8 V2 V1
	virtual cIGZWin_7751A0_007751A0 *vfn_0x2c() = 0;   // +0x2c
};

class cIWinHost_7751A0_007751A0
{
public:
	V2 V1
	virtual cIPanel_7751A0_007751A0 *vfn_0xc() = 0;   // +0xc
};

class cIGZApp_7751A0_007751A0
{
public:
	V32 V16 V8 V4 V1
	virtual void vfn_0xf4(cRZString *out) = 0;   // +0xf4
};
extern cIGZApp_7751A0_007751A0 *DAT_00b43c94_007751A0;

// TODO(layout): an image loaded by resource key or by file name; m4 is its handle
struct cImageBuffer_7751A0_007751A0
{
	cImageBuffer_7751A0_007751A0(uint32_t a, uint32_t group, uint32_t instance, uint32_t b, uint32_t c);   // 0x602b70
	cImageBuffer_7751A0_007751A0(cRZString *path, uint32_t a, uint32_t b);                                // 0x602c30
	~cImageBuffer_7751A0_007751A0();                                                                        // 0x602be0
	uint32_t m0;
	uint32_t handle;
	uint32_t pad_0x8[10];
};

// holds a reference and releases it
struct ImageRef_7751A0_007751A0
{
	cIButtonImage_7751A0_007751A0 *p;
	__forceinline ImageRef_7751A0_007751A0() : p(0) {}
	__forceinline ~ImageRef_7751A0_007751A0() { if (p) p->Release(); }
	__forceinline cIButtonImage_7751A0_007751A0 **AsPPObj()
	{
		if (p)
		{
			cIButtonImage_7751A0_007751A0 *old = p;
			p = 0;
			old->Release();
		}
		return &p;
	}
	__forceinline cIButtonImage_7751A0_007751A0 *operator->() { return p; }
};

struct PickRecord_7751A0_007751A0
{
	uint32_t imageKey;
	cRZString imageName;
	uint32_t pad_0x18[6];
};

struct Pick_007751A0
{
	uint32_t pad_0x0[4];
	cIWinHost_7751A0_007751A0 *host;
	uint32_t *order;
	uint32_t pad_0x18[9];
	uint32_t top;
	uint32_t count;
	uint32_t pad_0x44[3];
	PickRecord_7751A0_007751A0 *records;
	void Setup(uint32_t start);
	void Scroll_007751A0();   // 0x774690
};

#pragma code_seg(".text$007751A0")
void Pick_007751A0::Setup(uint32_t start)
{
	if (start > count - 0x15)
	{
		start = count - 0x15;
		top = start;
	}
	uint32_t limit = start + 0x15;
	if (count < 0x15)
	{
		start = 0;
		top = 0;
		limit = count;
	}
	uint32_t i = start;
	if (i < limit)
	{
		uint32_t id = 0x12340000;
		do
		{
			ImageRef_7751A0_007751A0 button;
			cIGZWin_7751A0_007751A0 *win = host->vfn_0xc()->vfn_0x2c();
			if (records[order[i]].imageKey != 0)
			{
				cImageBuffer_7751A0_007751A0 image(0, 0x46a006b0, records[order[i]].imageKey, 1, 0);
				if (win->GetChildAsRecursive(id, 0xc12cea13, button.AsPPObj()))
					button->vfn_0x10(image.handle);
			}
			else
			{
				cRZString path;
				DAT_00b43c94_007751A0->vfn_0xf4(&path);
				const cRZString &name = records[order[i]].imageName;
				path += name;
				cImageBuffer_7751A0_007751A0 image(&path, 8, 0);
				if (win->GetChildAsRecursive(id, 0xc12cea13, button.AsPPObj()))
					button->vfn_0x10(image.handle);
			}
			++id;
			Scroll_007751A0();
		} while (++i < limit);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
