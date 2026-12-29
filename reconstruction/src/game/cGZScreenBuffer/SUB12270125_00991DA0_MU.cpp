// cGfxScreenBuffer_00991DA0 constructor (0x00991DA0), the graphics system's screen buffer
// (classes as in the matched cGfxScreenBuffer_00991DA0::Init, 0x00991EC0).
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cGZRect_00991DA0
{
	cGZRect_00991DA0() : left(0), top(0), right(0), bottom(0) {}
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	int32_t left, top, right, bottom;
};

struct cGfxSurfaceFormat_00991DA0
{
	int32_t type, flags;
};

class cIGZDrawContext_00991DA0 : public cIGZUnknown
{
public:
	virtual bool vfn_0x0C_00991DA0(uint32_t width, uint32_t height, int32_t type, int32_t flags);   // 0x0c
	virtual void vfn_0x10_00991DA0();
	virtual void vfn_0x14_00991DA0();
	virtual bool ClipAbsolute_00991DA0(uint32_t flags);   // 0x18
	virtual void Offset(uint32_t flags);   // 0x1c
	virtual void vfn_0x20_00991DA0();
	virtual void vfn_0x24_00991DA0();
	virtual void vfn_0x28_00991DA0();
	virtual void vfn_0x2c_00991DA0();
	virtual void vfn_0x30_00991DA0();
	virtual void vfn_0x34_00991DA0();
	virtual void vfn_0x38_00991DA0();
	virtual void vfn_0x3c_00991DA0();
	virtual void vfn_0x40_00991DA0();
	virtual void vfn_0x44_00991DA0();
	virtual void vfn_0x48_00991DA0(void *value, int32_t param);   // 0x48
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer_00991DA0(cIGZDrawContext_00991DA0 **context);   // 0x0c
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

class cIGZWinSurfaceFactory : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00991DA0(cIGZUnknown *object);   // 0x0c
};

class cGZBuffer_00991DA0;
class cIGZDrawable2D_00991DA0 : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetTarget_00991DA0();   // 0x0c
	virtual void vfn_0x10_00991DA0();
	virtual void vfn_0x14_00991DA0();
	virtual void vfn_0x18_00991DA0();
	virtual void SetBuffers_00991DA0(cIGZUnknown *source, cGZBuffer_00991DA0 *target);   // 0x1c
};
class cIGZDrawState_00991DA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00991DA0();
	virtual void vfn_0x10_00991DA0();
	virtual void vfn_0x14_00991DA0();
	virtual void vfn_0x18_00991DA0();
	virtual void vfn_0x1c_00991DA0();
	virtual void vfn_0x20_00991DA0();
	virtual void vfn_0x24_00991DA0();
	virtual void vfn_0x28_00991DA0();
	virtual void vfn_0x2c_00991DA0();
	virtual void vfn_0x30_00991DA0();
	virtual void vfn_0x34_00991DA0();
	virtual void vfn_0x38_00991DA0();
	virtual void vfn_0x3c_00991DA0();
	virtual void vfn_0x40_00991DA0();
	virtual void vfn_0x44_00991DA0();
	virtual void vfn_0x48_00991DA0();
	virtual void vfn_0x4c_00991DA0();
	virtual void vfn_0x50_00991DA0();
	virtual void vfn_0x54_00991DA0();
	virtual void vfn_0x58_00991DA0(int32_t value);   // 0x58
	virtual void vfn_0x5c_00991DA0(int32_t value);   // 0x5c
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00991DA0();
	virtual void vfn_0x10_00991DA0();
	virtual void vfn_0x14_00991DA0();
	virtual void vfn_0x18_00991DA0();
	virtual void vfn_0x1c_00991DA0();
	virtual void vfn_0x20_00991DA0();
	virtual void vfn_0x24_00991DA0();
	virtual void vfn_0x28_00991DA0();
	virtual void vfn_0x2c_00991DA0();
	virtual void vfn_0x30_00991DA0();
	virtual void vfn_0x34_00991DA0();
	virtual void vfn_0x38_00991DA0();
	virtual void vfn_0x3c_00991DA0();
	virtual void vfn_0x40_00991DA0();
	virtual void vfn_0x44_00991DA0();
	virtual void vfn_0x48_00991DA0();
	virtual void vfn_0x4c_00991DA0();
	virtual void vfn_0x50_00991DA0();
	virtual void vfn_0x54_00991DA0();
	virtual void vfn_0x58_00991DA0();
	virtual void vfn_0x5c_00991DA0();
	virtual void vfn_0x60_00991DA0();
	virtual void vfn_0x64_00991DA0();
	virtual void vfn_0x68_00991DA0();
	virtual void vfn_0x6c_00991DA0();
	virtual void vfn_0x70_00991DA0();
	virtual void vfn_0x74_00991DA0();
	virtual void vfn_0x78_00991DA0();
	virtual void vfn_0x7c_00991DA0();
	virtual void vfn_0x80_00991DA0();
	virtual void vfn_0x84_00991DA0();
	virtual void vfn_0x88_00991DA0();
	virtual void vfn_0x8c_00991DA0();
	virtual void vfn_0x90_00991DA0();
	virtual void vfn_0x94_00991DA0();
	virtual void vfn_0x98_00991DA0();
	virtual void vfn_0x9c_00991DA0();
	virtual void vfn_0xa0_00991DA0();
	virtual void vfn_0xa4_00991DA0();
	virtual void vfn_0xa8_00991DA0();
	virtual void vfn_0xac_00991DA0();
	virtual void vfn_0xb0_00991DA0();
	virtual void vfn_0xb4_00991DA0();   // 0xb4
};
class cGZBuffer_00991DA0 : public cIGZBuffer, public cIGZUnknown
{
public:
	cGZBuffer_00991DA0();   // 0x008272E0
	bool initialized;               // +0x08
	cGfxSurfaceFormat_00991DA0 format;       // +0x0c
	cGZRect_00991DA0 area;                   // +0x14
	uint8_t pad_0x24[0x4c - 0x24];  // TODO(layout): not used here
};

class cIGfxSurface_00991DA0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual cGZBuffer_00991DA0 *AsBuffer_00991DA0() = 0;
	virtual bool Init(int32_t width, int32_t height, bool unused, cGfxSurfaceFormat_00991DA0 newFormat) = 0;   // +0x10
};
class cGfxSurface_00991DA0 : public cIGfxSurface_00991DA0   // (vtable 0x00ADB310)
{
public:
	cGfxSurface_00991DA0() : surfaceInitialized_00991DA0(false) {}
	bool surfaceInitialized_00991DA0;        // +0x04
};

class cGfxScreenBuffer_00991DA0 : public cGZBuffer_00991DA0, public cGfxSurface_00991DA0
{
public:
	cGfxScreenBuffer_00991DA0();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cGZBuffer_00991DA0 *AsBuffer_00991DA0();
	virtual bool Init(int32_t width, int32_t height, bool unused, cGfxSurfaceFormat_00991DA0 newFormat);

private:
	cGZRect_00991DA0 clipArea;                       // +0x54
	cGZRect_00991DA0 fullArea;                       // +0x64
	cIGZGraphicSystem *graphicSystem_00991DA0;       // +0x74
	void *driver;                           // +0x78
	cIGZDrawContext_00991DA0 *drawContext_00991DA0;           // +0x7c
	void *field_0x80_00991DA0;
	cRZAutoRefCount<cIGZUnknown> target;    // +0x84
};

#pragma code_seg(".text$00991DA0")
cGfxScreenBuffer_00991DA0::cGfxScreenBuffer_00991DA0()
	: graphicSystem_00991DA0(0), driver(0), drawContext_00991DA0(0), field_0x80_00991DA0(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
