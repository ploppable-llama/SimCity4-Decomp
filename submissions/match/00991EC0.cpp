// cGfxScreenBuffer::Init (00991EC0), second interface of the graphics system's screen buffer
// (0x88 bytes, constructor 0x00991DA0, vtables 0x00ADB418 / 0x00ADB400 / 0x00ADB388).
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cGZRect
{
	cGZRect() : left(0), top(0), right(0), bottom(0) {}
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	int32_t left, top, right, bottom;
};

struct cGfxSurfaceFormat
{
	int32_t type, flags;
};

class cIGZDrawContext : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, int32_t type, int32_t flags);   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // 0x18
	virtual void Unlock(uint32_t flags);   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48(void *value, int32_t param);   // 0x48
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateDrawContext(cIGZDrawContext **context);   // 0x0c
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

class cIGZWinSurfaceFactory : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(cIGZUnknown *object);   // 0x0c
};

class cICOMLib : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;   // +0x0c
};
cICOMLib *GZCOM();   // 0x0090DDF1

// (the game-code copies of the constructor and the destructor are called)
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T *() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};
typedef cRZSysServPtrGame<cIGZWinSurfaceFactory, 0x4B2EA3B3, 0xEB2EA3CB> cSurfaceFactoryPtr;   // 0x00449720

class cRZRefCount
{
public:
	cRZRefCount();   // 0x0090D957
	virtual ~cRZRefCount();
	uint32_t refCount;
};
// (12 bytes, vtables 0x00ADB4DC / 0x00ADB4EC)
class cGfxSurfaceProvider : public cIGZUnknown, public cRZRefCount
{
public:
	cGfxSurfaceProvider();   // 0x00991E50
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class cGZBuffer;
class cIGZDrawable2D : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetTarget();   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetBuffers(cIGZUnknown *source, cGZBuffer *target);   // 0x1c
};
class cIGZDrawState : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58(int32_t value);   // 0x58
	virtual void vfn_0x5c(int32_t value);   // 0x5c
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();   // 0xb4
};
class cGZBuffer : public cIGZBuffer, public cIGZUnknown   // constructor 0x008272E0
{
public:
	bool initialized;               // +0x08
	cGfxSurfaceFormat format;       // +0x0c
	cGZRect area;                   // +0x14
	uint8_t pad_0x24[0x4c - 0x24];  // TODO(layout): not used here
};

class cIGfxSurface
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual cGZBuffer *AsBuffer() = 0;
	virtual bool Init(int32_t width, int32_t height, bool unused, cGfxSurfaceFormat newFormat) = 0;   // +0x10
};
class cGfxSurface : public cIGfxSurface   // (vtable 0x00ADB310)
{
public:
	bool surfaceInitialized;        // +0x04
};

class cGfxScreenBuffer : public cGZBuffer, public cGfxSurface
{
public:
	virtual bool Init(int32_t width, int32_t height, bool unused, cGfxSurfaceFormat newFormat);

private:
	cGZRect clipArea;                       // +0x54
	cGZRect fullArea;                       // +0x64
	cIGZGraphicSystem *graphicSystem;       // +0x74
	void *driver;                           // +0x78
	cIGZDrawContext *drawContext;           // +0x7c
	void *field_0x80;
	cRZAutoRefCount<cIGZUnknown> target;    // +0x84
};

#pragma code_seg(".text$00991EC0")
bool cGfxScreenBuffer::Init(int32_t width, int32_t height, bool unused, cGfxSurfaceFormat newFormat)
{
	if (surfaceInitialized)
		return true;
	if (initialized)
		return false;
	if (!width || !height)
		return false;

	if (!graphicSystem)
	{
		graphicSystem = RZGetGraphicSystem();
		graphicSystem->AddRef();
	}
	if (!driver)
		graphicSystem->QueryInterface(0xc47b747c, &driver);

	fullArea.Set(0, 0, width, height);
	clipArea = fullArea;
	area = fullArea;
	format = newFormat;
	vfn_0xb4();

	if (!drawContext)
	{
		if (graphicSystem->CreateDrawContext(&drawContext))
		{
			if (drawContext->Init(4, 4, format.type, format.flags))
			{
				if (drawContext->Lock(0x8001))
				{
					drawContext->vfn_0x48(field_0x80, 0);
					drawContext->Unlock(0x8001);
				}
			}
			else
			{
				drawContext->Release();
				drawContext = 0;
			}
		}
	}
	initialized = true;
	surfaceInitialized = true;

	cSurfaceFactoryPtr factory;
	if (factory)
	{
		factory->vfn_0x0c(new cGfxSurfaceProvider);
		cRZAutoRefCount<cIGZDrawState> state;
		cRZAutoRefCount<cIGZDrawable2D> drawable;
		GZCOM()->GetClassObject(0xab300b20, 0xab300b2b, drawable.AsPPVoid());
		GZCOM()->GetClassObject(0x0ae6320e, 0x2ae63219, state.AsPPVoid());
		drawable->SetBuffers(state, this);
		state->vfn_0x58(1);
		state->vfn_0x5c(1);
		target = drawable->GetTarget();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
