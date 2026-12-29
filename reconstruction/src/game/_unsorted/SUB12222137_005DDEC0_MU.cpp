//@@block 005DDEC0
// SC4WriteCityRegionViewThumbnail_005DCAD0 and its file-static helpers 0x005DCAD0 and 0x005DCC00 (register arguments)
#include "gzcom.h"

// cRZAutoRefCount.h with the copy assignment of the out-of-line instantiation at 0x0054DB10
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (this != &other)
			*this = other.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

struct cS3DVector3_005DCAD0
{
	float x, y, z;
	cS3DVector3_005DCAD0(float ix, float iy, float iz) : x(ix), y(iy), z(iz) {}
	cS3DVector3_005DCAD0 &operator=(const cS3DVector3_005DCAD0 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};

struct cImageRect_005DCAD0
{
	int left, top, right, bottom;
	cImageRect_005DCAD0() {}
	cImageRect_005DCAD0(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	bool operator==(const cImageRect_005DCAD0 &o) const { return left == o.left && top == o.top && right == o.right && bottom == o.bottom; }
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	void Offset(int dx, int dy) { left += dx; top += dy; right += dx; bottom += dy; }
};

struct cGDrawColorType_005DCAD0
{
	int type;
	int bitsPerPixel;
	cGDrawColorType_005DCAD0(int t) : type(t) { bitsPerPixel = BitsPerPixel_005DCAD0(t); }
	cGDrawColorType_005DCAD0(int t, int bits) : type(t), bitsPerPixel(bits) {}
	cGDrawColorType_005DCAD0(const cGDrawColorType_005DCAD0 &o) : type(o.type), bitsPerPixel(o.bitsPerPixel) {}
	int BitsPerPixel_005DCAD0(int format);   // 0x00449500
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(int width, int height, cGDrawColorType_005DCAD0 format);   // +0x0C
	virtual void vfn_0x10_005DCAD0(); virtual void vfn_0x14_005DCAD0();
	virtual bool Lock(int flags);   // +0x18
	virtual void Unlock(int flags);   // +0x1C
	virtual void vfn_0x20_005DCAD0(); virtual void vfn_0x24_005DCAD0(); virtual void vfn_0x28_005DCAD0(); virtual void vfn_0x2C_005DCAD0();
	virtual const cImageRect_005DCAD0 &GetBufferArea();   // +0x30
	virtual void vfn_0x34_005DCAD0(); virtual void vfn_0x38_005DCAD0();
	virtual cGDrawColorType_005DCAD0 GetColorType();   // +0x3C
	virtual void vfn_0x40_005DCAD0(); virtual void vfn_0x44_005DCAD0();
	virtual void Fill(uint32_t color, const cImageRect_005DCAD0 *area);   // +0x48
	virtual void vfn_0x4C_005DCAD0(); virtual void vfn_0x50_005DCAD0();
	virtual uint32_t GetPixel(int x, int y);   // +0x54
	virtual void SetPixel(int x, int y, uint32_t color);   // +0x58
	virtual void vfn_0x5C_005DCAD0(); virtual void vfn_0x60_005DCAD0(); virtual void vfn_0x64_005DCAD0(); virtual void vfn_0x68_005DCAD0();
	virtual void vfn_0x6C_005DCAD0(); virtual void vfn_0x70_005DCAD0();
	virtual void Copy(cIGZBuffer *source, const cImageRect_005DCAD0 &area, const cImageRect_005DCAD0 &target, int mode);   // +0x74
	virtual void vfn_0x78_005DCAD0(); virtual void vfn_0x7C_005DCAD0(); virtual void vfn_0x80_005DCAD0(); virtual void vfn_0x84_005DCAD0();
	virtual uint32_t *GetColorSurfaceBits();   // +0x88
	virtual int GetColorSurfaceStride();   // +0x8C
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(cIGZBuffer **buffer);   // +0x0C
};

class cISC4OccupantFilter_005DCAD0 : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded_005DCAD0(class cISC4Occupant_005DCAD0 *occupant);   // +0x0C
	virtual bool IsOccupantTypeIncluded_005DCAD0(uint32_t type);   // +0x10
	virtual bool IsPropertyHolderIncluded_005DCAD0(class cISCPropertyHolder_005DCAD0 *holder);   // +0x14
	virtual bool Combine_005DCAD0(cISC4OccupantFilter_005DCAD0 *other);   // +0x18
};
class cIGZSerializable_005DCAD0 : public cIGZUnknown
{
public:
	virtual bool Write(class cIGZOStream_005DCAD0 &stream);
	virtual bool Read(class cIGZIStream_005DCAD0 &stream);
	virtual uint32_t GetGZCLSID();
};
class cSC4OccupantFilter_005DCAD0 : public cISC4OccupantFilter_005DCAD0, public cIGZSerializable_005DCAD0
{
public:
	cSC4OccupantFilter_005DCAD0();                          // 0x005EA080
	static void *operator new(unsigned int size);  // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
protected:
	uint32_t mRefCount_005DCAD0;                            // +0x08
};
// the filter that hides everything while the region view is captured (vtables 0x00A88084, 0x00A8806C)
class cSC4FlagOccupantFilter_005DCAD0 : public cSC4OccupantFilter_005DCAD0
{
public:
	cSC4FlagOccupantFilter_005DCAD0() : mFlag0_005DCAD0(false), mFlag1_005DCAD0(false), mFlag2_005DCAD0(false) {}
	virtual bool IsOccupantIncluded_005DCAD0(class cISC4Occupant_005DCAD0 *occupant);
	virtual bool IsOccupantTypeIncluded_005DCAD0(uint32_t type);
	virtual bool IsPropertyHolderIncluded_005DCAD0(class cISCPropertyHolder_005DCAD0 *holder);
	virtual bool Combine_005DCAD0(cISC4OccupantFilter_005DCAD0 *other);
	virtual bool Write(class cIGZOStream_005DCAD0 &stream);
	virtual bool Read(class cIGZIStream_005DCAD0 &stream);
	virtual uint32_t GetGZCLSID();
private:
	bool mFlag0_005DCAD0, mFlag1_005DCAD0, mFlag2_005DCAD0;                   // +0x0C
};

class cRZMessage2Standard_005DCAD0 : public cIGZUnknown
{
public:
	cRZMessage2Standard_005DCAD0();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_005DCAD0() const;
	virtual void SetType(uint32_t type);           // +0x14
private:
	char pad_0x04[0x2c - 4];
};
class cIGZMessageTarget2_005DCAD0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(class cIGZMessage2_005DCAD0 *message) = 0;
};
class cIGZMessageServer2_005DCAD0 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard_005DCAD0 *message);   // +0x0C
	virtual void vfn_0x10_005DCAD0();
	virtual bool AddNotification(cIGZMessageTarget2_005DCAD0 *target, uint32_t type);   // +0x14
	virtual bool RemoveNotification(cIGZMessageTarget2_005DCAD0 *target, uint32_t type);   // +0x18
};

bool SC4IsAppActive_005DCAD0();   // 0x005F85F0: is the main window in the foreground
// remembers whether the application lost the focus while the thumbnail was drawn (vtable 0x00AA2B5C)
class cFocusWatcher_005DCAD0 : public cIGZMessageTarget2_005DCAD0
{
public:
	cFocusWatcher_005DCAD0() : mRefCount_005DCAD0(0), mIsActive_005DCAD0(true), mWasInactive_005DCAD0(false) { Update(); }
	static void *operator new(unsigned int size);  // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(class cIGZMessage2_005DCAD0 *message);
	bool Update()
	{
		mIsActive_005DCAD0 = SC4IsAppActive_005DCAD0();
		if (!mIsActive_005DCAD0)
			mWasInactive_005DCAD0 = true;
		return mIsActive_005DCAD0;
	}
	bool WasInactive() const { return mWasInactive_005DCAD0; }
private:
	uint32_t mRefCount_005DCAD0;   // +0x04
	bool mIsActive_005DCAD0;       // +0x08
	bool mWasInactive_005DCAD0;    // +0x09
};

class cSC4CameraControl_005DCAD0
{
public:
	float GetCustomMagnification();                          // 0x007624E0
	bool SetCustomMagnification(float magnification);        // 0x007CD6E0
	bool SetViewTargetPosition(const cS3DVector3_005DCAD0 &position); // 0x007CD810
	float GetZoom() const { return static_cast<float>(mZoom); }
	char pad_0x000[0x44];
	cS3DVector3_005DCAD0 mViewTarget;   // +0x044
	char pad_0x050[0x108 - 0x50];
	int mZoom;                 // +0x108
	int mRotation;             // +0x10C
};
class cISC4Lighting_005DCAD0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005DCAD0(); virtual void vfn_0x10_005DCAD0();
	virtual float GetTimeOfDay();   // +0x14
	virtual void SetTimeOfDay(float hour);   // +0x18
};
class cISC43DRender_005DCAD0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005DCAD0(); virtual void vfn_0x10_005DCAD0(); virtual void vfn_0x14_005DCAD0(); virtual void vfn_0x18_005DCAD0();
	virtual void vfn_0x1C_005DCAD0(); virtual void vfn_0x20_005DCAD0();
	virtual cISC4Lighting_005DCAD0 *GetLightingManager();   // +0x24
	virtual void vfn_0x28_005DCAD0(); virtual void vfn_0x2C_005DCAD0(); virtual void vfn_0x30_005DCAD0();
	virtual void SetSubpixelImageBias(float x, float y);   // +0x34
	virtual void vfn_0x38_005DCAD0(); virtual void vfn_0x3C_005DCAD0();
	virtual cSC4CameraControl_005DCAD0 *GetCameraControl();   // +0x40
	virtual void vfn_0x44_005DCAD0(); virtual void vfn_0x48_005DCAD0(); virtual void vfn_0x4C_005DCAD0();
	virtual void ForceFullRedraw();   // +0x50
	virtual void Draw();   // +0x54
	virtual void vfn_0x58_005DCAD0(); virtual void vfn_0x5C_005DCAD0(); virtual void vfn_0x60_005DCAD0(); virtual void vfn_0x64_005DCAD0();
	virtual void vfn_0x68_005DCAD0(); virtual void vfn_0x6C_005DCAD0(); virtual void vfn_0x70_005DCAD0(); virtual void vfn_0x74_005DCAD0();
	virtual void vfn_0x78_005DCAD0(); virtual void vfn_0x7C_005DCAD0(); virtual void vfn_0x80_005DCAD0(); virtual void vfn_0x84_005DCAD0();
	virtual void vfn_0x88_005DCAD0(); virtual void vfn_0x8C_005DCAD0(); virtual void vfn_0x90_005DCAD0(); virtual void vfn_0x94_005DCAD0();
	virtual void vfn_0x98_005DCAD0(); virtual void vfn_0x9C_005DCAD0(); virtual void vfn_0xA0_005DCAD0(); virtual void vfn_0xA4_005DCAD0();
	virtual void vfn_0xA8_005DCAD0(); virtual void vfn_0xAC_005DCAD0(); virtual void vfn_0xB0_005DCAD0(); virtual void vfn_0xB4_005DCAD0();
	virtual void vfn_0xB8_005DCAD0(); virtual void vfn_0xBC_005DCAD0(); virtual void vfn_0xC0_005DCAD0(); virtual void vfn_0xC4_005DCAD0();
	virtual void vfn_0xC8_005DCAD0(); virtual void vfn_0xCC_005DCAD0();
	virtual cIGZBuffer *GetRenderTarget(int &option);   // +0xD0
	virtual void vfn_0xD4_005DCAD0();
	virtual void SetBackgroundPicture(cIGZBuffer *target, int option);   // +0xD8
};
class cISC4ViewInputControl_005DCAD0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005DCAD0(); virtual void vfn_0x10_005DCAD0(); virtual void vfn_0x14_005DCAD0(); virtual void vfn_0x18_005DCAD0();
	virtual void vfn_0x1C_005DCAD0(); virtual void vfn_0x20_005DCAD0(); virtual void vfn_0x24_005DCAD0(); virtual void vfn_0x28_005DCAD0();
	virtual void vfn_0x2C_005DCAD0(); virtual void vfn_0x30_005DCAD0(); virtual void vfn_0x34_005DCAD0(); virtual void vfn_0x38_005DCAD0();
	virtual void vfn_0x3C_005DCAD0(); virtual void vfn_0x40_005DCAD0();
	virtual void SetZoomAndRotation(int zoom, int rotation);   // +0x44
	virtual void GetOccupantFilter(cISC4OccupantFilter_005DCAD0 **filter);   // +0x48
	virtual void SetOccupantFilter(cISC4OccupantFilter_005DCAD0 **filter);   // +0x4C
	virtual void GetViewMode(int *mode);   // +0x50
	virtual void SetViewMode(int *mode);   // +0x54
};
class cISC4App_005DCAD0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005DCAD0(); virtual void vfn_0x10_005DCAD0();
	virtual void RunMessageServer2Pump(int minimumTime, int maximumTime, int count);   // +0x14
};
class cISC4City_005DCAD0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005DCAD0(); virtual void vfn_0x10_005DCAD0(); virtual void vfn_0x14_005DCAD0(); virtual void vfn_0x18_005DCAD0();
	virtual void vfn_0x1C_005DCAD0(); virtual void vfn_0x20_005DCAD0(); virtual void vfn_0x24_005DCAD0(); virtual void vfn_0x28_005DCAD0();
	virtual void vfn_0x2C_005DCAD0(); virtual void vfn_0x30_005DCAD0(); virtual void vfn_0x34_005DCAD0(); virtual void vfn_0x38_005DCAD0();
	virtual void vfn_0x3C_005DCAD0(); virtual void vfn_0x40_005DCAD0(); virtual void vfn_0x44_005DCAD0(); virtual void vfn_0x48_005DCAD0();
	virtual void vfn_0x4C_005DCAD0(); virtual void vfn_0x50_005DCAD0(); virtual void vfn_0x54_005DCAD0(); virtual void vfn_0x58_005DCAD0();
	virtual void vfn_0x5C_005DCAD0(); virtual void vfn_0x60_005DCAD0(); virtual void vfn_0x64_005DCAD0(); virtual void vfn_0x68_005DCAD0();
	virtual void vfn_0x6C_005DCAD0(); virtual void vfn_0x70_005DCAD0(); virtual void vfn_0x74_005DCAD0(); virtual void vfn_0x78_005DCAD0();
	virtual void vfn_0x7C_005DCAD0(); virtual void vfn_0x80_005DCAD0(); virtual void vfn_0x84_005DCAD0(); virtual void vfn_0x88_005DCAD0();
	virtual void vfn_0x8C_005DCAD0(); virtual void vfn_0x90_005DCAD0(); virtual void vfn_0x94_005DCAD0(); virtual void vfn_0x98_005DCAD0();
	virtual void vfn_0x9C_005DCAD0(); virtual void vfn_0xA0_005DCAD0(); virtual void vfn_0xA4_005DCAD0(); virtual void vfn_0xA8_005DCAD0();
	virtual void vfn_0xAC_005DCAD0(); virtual void vfn_0xB0_005DCAD0(); virtual void vfn_0xB4_005DCAD0(); virtual void vfn_0xB8_005DCAD0();
	virtual void vfn_0xBC_005DCAD0(); virtual void vfn_0xC0_005DCAD0(); virtual void vfn_0xC4_005DCAD0(); virtual void vfn_0xC8_005DCAD0();
	virtual void vfn_0xCC_005DCAD0(); virtual void vfn_0xD0_005DCAD0(); virtual void vfn_0xD4_005DCAD0(); virtual void vfn_0xD8_005DCAD0();
	virtual void vfn_0xDC_005DCAD0(); virtual void vfn_0xE0_005DCAD0(); virtual void vfn_0xE4_005DCAD0(); virtual void vfn_0xE8_005DCAD0();
	virtual void vfn_0xEC_005DCAD0(); virtual void vfn_0xF0_005DCAD0(); virtual void vfn_0xF4_005DCAD0(); virtual void vfn_0xF8_005DCAD0();
	virtual void vfn_0xFC_005DCAD0(); virtual void vfn_0x100_005DCAD0(); virtual void vfn_0x104_005DCAD0(); virtual void vfn_0x108_005DCAD0();
	virtual void vfn_0x10C_005DCAD0(); virtual void vfn_0x110_005DCAD0(); virtual void vfn_0x114_005DCAD0(); virtual void vfn_0x118_005DCAD0();
	virtual void vfn_0x11C_005DCAD0(); virtual void vfn_0x120_005DCAD0(); virtual void vfn_0x124_005DCAD0(); virtual void vfn_0x128_005DCAD0();
	virtual void vfn_0x12C_005DCAD0(); virtual void vfn_0x130_005DCAD0(); virtual void vfn_0x134_005DCAD0(); virtual void vfn_0x138_005DCAD0();
	virtual void vfn_0x13C_005DCAD0(); virtual void vfn_0x140_005DCAD0(); virtual void vfn_0x144_005DCAD0(); virtual void vfn_0x148_005DCAD0();
	virtual void vfn_0x14C_005DCAD0(); virtual void vfn_0x150_005DCAD0(); virtual void vfn_0x154_005DCAD0(); virtual void vfn_0x158_005DCAD0();
	virtual int GetCitySizeType();   // +0x15C
	virtual void vfn_0x160_005DCAD0();
	virtual float SizeX();   // +0x164
	virtual float SizeZ();   // +0x168
};
class cISC4DrawOptions_005DCAD0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005DCAD0(); virtual void vfn_0x10_005DCAD0(); virtual void vfn_0x14_005DCAD0(); virtual void vfn_0x18_005DCAD0();
	virtual void vfn_0x1C_005DCAD0(); virtual void vfn_0x20_005DCAD0();
	virtual void SetOption(int option, bool enabled);   // +0x24
};
class cISC4GridView_005DCAD0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005DCAD0(); virtual void vfn_0x10_005DCAD0(); virtual void vfn_0x14_005DCAD0(); virtual void vfn_0x18_005DCAD0();
	virtual void vfn_0x1C_005DCAD0(); virtual void vfn_0x20_005DCAD0(); virtual void vfn_0x24_005DCAD0(); virtual void vfn_0x28_005DCAD0();
	virtual bool IsVisible();   // +0x2C
	virtual void SetVisible(bool visible);   // +0x30
};
class cISC4EffectsManager_005DCAD0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005DCAD0();
	virtual void PushDate(int date);   // +0x10
	virtual void PopDate(int date);   // +0x14
};
struct cGraphicMode_005DCAD0
{
	char pad_0x00[0x28];
	int width;    // +0x28
	int height;   // +0x2C
};
class cRZTimer_005DCAD0
{
public:
	cRZTimer_005DCAD0(int mode);           // 0x0088FEDF
	~cRZTimer_005DCAD0();                  // 0x00A6D837
	void Restart();               // 0x008905C4
	uint32_t GetElapsedTime();    // 0x00890198
private:
	char pad_0x00[0x18];
};

extern int gThumbnailDepth_00B2304C_005DCAD0;
extern float gDefaultCoordinate_00B23050_005DCAD0;
extern cIGZMessageServer2_005DCAD0 *gMessageServer_00B43CCC_005DCAD0;
extern cIGZGraphicSystem *gGraphicSystem_00B43C9C_005DCAD0;
extern cISC4ViewInputControl_005DCAD0 *gViewControl_00B43DC4_005DCAD0;
extern cISC43DRender_005DCAD0 *gRenderer_00B43DD0_005DCAD0;
extern cISC4App_005DCAD0 *gApp_00B43C94_005DCAD0;
extern cGraphicMode_005DCAD0 *gGraphicMode_00B43DD8_005DCAD0;
extern cISC4City_005DCAD0 *gCity_00B43CEC_005DCAD0;
extern cISC4DrawOptions_005DCAD0 *gDrawOptions_00B43CC4_005DCAD0;
extern const float kViewOffsets_00AA2B8C[4][2];
extern const int kCityHeights_00AA2BAC_005DCAD0[3];
extern const uint32_t kCityWidths_00AA2BB8_005DCAD0[3];

cISC4GridView_005DCAD0 *SC4GetGridView_005DCAD0();                                            // 0x00602160
cISC4EffectsManager_005DCAD0 *SC4GetEffectsManager_005DCAD0();                                // 0x00602180
void SC4SetInterfaceActive_005DCAD0(bool active, bool a, bool b, bool c, bool d);    // 0x005F91C0
cIGZBuffer *SC4CaptureView_005DCAD0(int left, int top, int width, int height);       // 0x005F9510
void DrawCityMask_005DCAD0();                                                        // 0x005DCCF0
bool WriteThumbnails_005DCAD0(void *destination, cIGZBuffer *view, cIGZBuffer *mask, cIGZBuffer *nightView, cIGZBuffer *nightMask);   // 0x005DDA90
bool SC4WriteDefaultCityRegionViewThumbnail_005DCAD0(void *destination);             // 0x005DDDC0
void RZMicroSleep_005DCAD0(uint32_t microseconds);                                   // 0x009205A0

template <class T> inline T Min_005DCAD0(T a, T b) { return a < b ? a : b; }
template <class T> inline T Max(T a, T b) { return a > b ? a : b; }

// 0x005DD180: the average of four equally sized 32-bit images. Not byte-verified (0.025, the rectangle load); its body is visible
// because the original keeps all four pointer arrays of the caller in one frame slot (plain declaration tested: 0.094).
// It is `inline` only so that this file emits no copy of it.
inline cIGZBuffer *CombineViews_005DCAD0(cIGZBuffer **sources)
{
	cImageRect_005DCAD0 area = sources[0]->GetBufferArea();
	int width = area.Width();
	int height = area.Height();
	cRZAutoRefCount<cIGZBuffer> result;
	if (!gGraphicSystem_00B43C9C_005DCAD0->CreateBuffer(&result.p))
		return 0;
	if (!result->Init(width, height, cGDrawColorType_005DCAD0(9, 32)))
		return 0;
	if (result->Lock(0x8040))
	{
		if (sources[0]->Lock(0x40))
		{
			if (sources[1]->Lock(0x40))
			{
				if (sources[2]->Lock(0x40))
				{
					if (sources[3]->Lock(0x40))
					{
						uint32_t *target = result->GetColorSurfaceBits();
						uint32_t *source0 = sources[0]->GetColorSurfaceBits();
						uint32_t *source1 = sources[1]->GetColorSurfaceBits();
						uint32_t *source2 = sources[2]->GetColorSurfaceBits();
						uint32_t *source3 = sources[3]->GetColorSurfaceBits();
						int targetStride = result->GetColorSurfaceStride();
						int stride0 = sources[0]->GetColorSurfaceStride();
						int stride1 = sources[1]->GetColorSurfaceStride();
						int stride2 = sources[2]->GetColorSurfaceStride();
						int stride3 = sources[3]->GetColorSurfaceStride();
						for (int y = 0; y < height; ++y)
						{
							for (int x = 0; x < width; ++x)
							{
								uint32_t color0 = source0[x];
								uint32_t color1 = source1[x];
								uint32_t color2 = source2[x];
								uint32_t color3 = source3[x];
								target[x] = ((((color3 & 0x30303) + (color2 & 0x30303) + (color1 & 0x30303) + (color0 & 0x30303) + 2) & 0xc0c0c)
									+ (color3 & 0xfcfcfc) + (color2 & 0xfcfcfc) + (color1 & 0xfcfcfc) + (color0 & 0xfcfcfc)) >> 2;
							}
							target = (uint32_t *)((char *)target + targetStride);
							source0 = (uint32_t *)((char *)source0 + stride0);
							source1 = (uint32_t *)((char *)source1 + stride1);
							source2 = (uint32_t *)((char *)source2 + stride2);
							source3 = (uint32_t *)((char *)source3 + stride3);
						}
						sources[3]->Unlock(0x40);
					}
					sources[2]->Unlock(0x40);
				}
				sources[1]->Unlock(0x40);
			}
			sources[0]->Unlock(0x40);
		}
		result->Unlock(0x8040);
	}
	if (result)
		result->AddRef();
	return result;
}

#pragma code_seg(".text$005DCAD0")
// the area of the pixels that are not (nearly) black; makes those pixels opaque
static __declspec(noinline) bool FindVisibleArea_005DCAD0(cIGZBuffer *image, cImageRect_005DCAD0 &area)
{
	area.left = area.top = area.right = area.bottom = 0;
	if (image->Lock(0x8080))
	{
		int width = image->GetBufferArea().Width();
		int height = image->GetBufferArea().Height();
		bool found = false;
		for (int y = 0; y < height; y++)
		{
			for (int x = 0; x < width; x++)
			{
				uint32_t color = image->GetPixel(x, y);
				if ((((color >> 8 | color) >> 8 | color) & 0xff) >= 4)
				{
					image->SetPixel(x, y, color | 0xff000000);
					cImageRect_005DCAD0 pixel(x, y, x + 1, y + 1);
					if (!found)
					{
						area = pixel;
						found = true;
					}
					else
					{
						area.left = Min_005DCAD0(area.left, pixel.left);
						area.top = Min_005DCAD0(area.top, pixel.top);
						area.right = Max(area.right, pixel.right);
						area.bottom = Max(area.bottom, pixel.bottom);
					}
				}
			}
		}
		image->Unlock(0x8080);
		return true;
	}
	return false;
}

#pragma code_seg(".text$005DCC00")
static __declspec(noinline) cIGZBuffer *CropImage_005DCAD0(cIGZBuffer *source, const cImageRect_005DCAD0 &area)
{
	source->GetBufferArea();   // the original also calls it once and drops the result
	if (area == source->GetBufferArea())
	{
		source->AddRef();
		return source;
	}
	cIGZBuffer *result;
	if (gGraphicSystem_00B43C9C_005DCAD0->CreateBuffer(&result))
	{
		if (result->Init(area.Width(), area.Height(), cGDrawColorType_005DCAD0(source->GetColorType().type)) && result->Lock(0x8010))
		{
			result->Copy(source, area, result->GetBufferArea(), 0);
			result->Unlock(0x8010);
			return result;
		}
		result->Release();
	}
	return 0;
}

#pragma code_seg(".text$005DDEC0")
bool SC4WriteCityRegionViewThumbnail_005DCAD0(void *destination)
{
	bool succeeded = true;
	++gThumbnailDepth_00B2304C_005DCAD0;
	cRZAutoRefCount<cFocusWatcher_005DCAD0> focusWatcher_005DCAD0(new cFocusWatcher_005DCAD0);
	gMessageServer_00B43CCC_005DCAD0->AddNotification(focusWatcher_005DCAD0, 0x4348b111);

	cIGZGraphicSystem *graphicSystem = gGraphicSystem_00B43C9C_005DCAD0;
	cISC4ViewInputControl_005DCAD0 *viewControl = gViewControl_00B43DC4_005DCAD0;
	cISC43DRender_005DCAD0 *renderer = gRenderer_00B43DD0_005DCAD0;
	cISC4App_005DCAD0 *app = gApp_00B43C94_005DCAD0;
	cGraphicMode_005DCAD0 *graphicMode = gGraphicMode_00B43DD8_005DCAD0;
	cISC4City_005DCAD0 *city = gCity_00B43CEC_005DCAD0;
	cSC4CameraControl_005DCAD0 *camera = renderer->GetCameraControl();
	cISC4DrawOptions_005DCAD0 *drawOptions = gDrawOptions_00B43CC4_005DCAD0;
	cISC4Lighting_005DCAD0 *lighting = renderer->GetLightingManager();
	cISC4GridView_005DCAD0 *gridView = SC4GetGridView_005DCAD0();

	int savedViewMode = 0;
	cISC4OccupantFilter_005DCAD0 *savedFilter = 0;
	cS3DVector3_005DCAD0 savedPosition_005DCAD0(gDefaultCoordinate_00B23050_005DCAD0, gDefaultCoordinate_00B23050_005DCAD0, gDefaultCoordinate_00B23050_005DCAD0);
	cRZAutoRefCount<cIGZBuffer> savedTarget;
	SC4SetInterfaceActive_005DCAD0(true, true, true, true, true);
	app->RunMessageServer2Pump(20, 100, -1);

	int savedZoom = static_cast<int>(camera->GetZoom());
	int savedRotation = camera->mRotation;
	viewControl->GetViewMode(&savedViewMode);
	viewControl->GetOccupantFilter(&savedFilter);
	savedPosition_005DCAD0 = camera->mViewTarget;
	float savedMagnification = camera->GetCustomMagnification();
	int savedTargetOption;
	savedTarget = renderer->GetRenderTarget(savedTargetOption);
	float savedTimeOfDay = lighting->GetTimeOfDay();
	bool savedGridVisible = gridView->IsVisible();
	gridView->SetVisible(false);
	drawOptions->SetOption(0x1c, true);
	lighting->SetTimeOfDay(12.0f);
	SC4GetEffectsManager_005DCAD0()->PushDate(0);

	{
		cRZAutoRefCount<cIGZBuffer> target;
		if (graphicSystem->CreateBuffer(&target.p) && target->Init(0x40, 0x40, cGDrawColorType_005DCAD0(9, 32)))
		{
			if (target->Lock(0x8001))
			{
				target->Fill(0, 0);
				target->Unlock(0x8001);
			}
			renderer->SetBackgroundPicture(target, 0);
		}
		else
			succeeded = false;
	}

	if (succeeded)
	{
		{
			cRZAutoRefCount<cSC4FlagOccupantFilter_005DCAD0> filter(new cSC4FlagOccupantFilter_005DCAD0);
			int viewMode = 1;
			cISC4OccupantFilter_005DCAD0 *occupantFilter = filter;
			cRZAutoRefCount<cRZMessage2Standard_005DCAD0> beginMessage_005DCAD0(new cRZMessage2Standard_005DCAD0);
			beginMessage_005DCAD0->SetType(0x4ab04cbe);
			gMessageServer_00B43CCC_005DCAD0->MessageSend(beginMessage_005DCAD0);
			viewControl->SetZoomAndRotation(0, 0);
			app->RunMessageServer2Pump(20, 100, -1);
			viewControl->SetViewMode(&viewMode);
			app->RunMessageServer2Pump(20, 100, -1);
			viewControl->SetOccupantFilter(&occupantFilter);
			app->RunMessageServer2Pump(20, 100, -1);
			cRZAutoRefCount<cRZMessage2Standard_005DCAD0> endMessage_005DCAD0(new cRZMessage2Standard_005DCAD0);
			endMessage_005DCAD0->SetType(0x4ab04cbf);
			gMessageServer_00B43CCC_005DCAD0->MessageSend(endMessage_005DCAD0);
		}

		{
			float sizeX = city->SizeX();
			float sizeZ = city->SizeZ();
			cS3DVector3_005DCAD0 center_005DCAD0(sizeX * 0.5f, 0.0f, sizeZ * 0.5f);
			camera->SetCustomMagnification(0.25f);
			camera->SetViewTargetPosition(center_005DCAD0);
		}
		app->RunMessageServer2Pump(20, 100, -1);

		int citySize = city->GetCitySizeType();
		int centerX = graphicMode->width / 2;
		int halfWidth = kCityWidths_00AA2BB8_005DCAD0[citySize] / 2;
		cImageRect_005DCAD0 area(centerX - halfWidth - 1, 0, centerX + halfWidth + 1, graphicMode->height / 2 + kCityHeights_00AA2BAC_005DCAD0[citySize]);

		cRZAutoRefCount<cIGZBuffer> dayViews[4];
		cRZAutoRefCount<cIGZBuffer> dayMasks[4];
		cRZAutoRefCount<cIGZBuffer> nightViews[4];
		cRZAutoRefCount<cIGZBuffer> nightMasks[4];
		for (int i = 0; i < 4; i++)
		{
			renderer->SetSubpixelImageBias(kViewOffsets_00AA2B8C[i][0], kViewOffsets_00AA2B8C[i][1]);
			renderer->ForceFullRedraw();
			renderer->Draw();
			dayViews[i].p = SC4CaptureView_005DCAD0(area.left, area.top, area.Width(), area.Height());
			if (!dayViews[i])
			{
				succeeded = false;
				break;
			}
			DrawCityMask_005DCAD0();
			dayMasks[i].p = SC4CaptureView_005DCAD0(area.left, area.top, area.Width(), area.Height());
			if (!dayMasks[i])
			{
				succeeded = false;
				break;
			}
		}
		if (succeeded)
		{
			SC4GetEffectsManager_005DCAD0()->PushDate(0xf3);
			app->RunMessageServer2Pump(20, 100, -1);
			for (int i = 0; i < 4; i++)
			{
				renderer->SetSubpixelImageBias(kViewOffsets_00AA2B8C[i][0], kViewOffsets_00AA2B8C[i][1]);
				renderer->ForceFullRedraw();
				renderer->Draw();
				nightViews[i].p = SC4CaptureView_005DCAD0(area.left, area.top, area.Width(), area.Height());
				if (!nightViews[i])
				{
					succeeded = false;
					break;
				}
				DrawCityMask_005DCAD0();
				nightMasks[i].p = SC4CaptureView_005DCAD0(area.left, area.top, area.Width(), area.Height());
				if (!nightMasks[i])
				{
					succeeded = false;
					break;
				}
			}
			SC4GetEffectsManager_005DCAD0()->PopDate(0xf3);
		}
		renderer->SetSubpixelImageBias(0.0f, 0.0f);

		if (succeeded)
		{
			cRZAutoRefCount<cIGZBuffer> dayView, dayMask, nightView, nightMask;
			{
				cIGZBuffer *views[4] = { dayViews[0], dayViews[1], dayViews[2], dayViews[3] };
				dayView.p = CombineViews_005DCAD0(views);
			}
			{
				cIGZBuffer *views[4] = { dayMasks[0], dayMasks[1], dayMasks[2], dayMasks[3] };
				dayMask.p = CombineViews_005DCAD0(views);
			}
			{
				cIGZBuffer *views[4] = { nightViews[0], nightViews[1], nightViews[2], nightViews[3] };
				nightView.p = CombineViews_005DCAD0(views);
			}
			{
				cIGZBuffer *views[4] = { nightMasks[0], nightMasks[1], nightMasks[2], nightMasks[3] };
				nightMask.p = CombineViews_005DCAD0(views);
			}
			if (dayView && dayMask)
			{
				area.Offset(-area.left, 0);
				cImageRect_005DCAD0 visibleArea;
				if (FindVisibleArea_005DCAD0(dayView, visibleArea))
				{
					visibleArea.left = area.left;
					visibleArea.right = area.right;
					visibleArea.bottom = area.bottom;
					if (visibleArea.top != 0)
					{
						cRZAutoRefCount<cIGZBuffer> croppedView;
						croppedView.p = CropImage_005DCAD0(dayView, visibleArea);
						if (croppedView)
							dayView = croppedView;
						cRZAutoRefCount<cIGZBuffer> croppedMask;
						croppedMask.p = CropImage_005DCAD0(dayMask, visibleArea);
						if (croppedMask)
							dayMask = croppedMask;
						if (nightView && nightMask)
						{
							cRZAutoRefCount<cIGZBuffer> croppedNightView;
							croppedNightView.p = CropImage_005DCAD0(nightView, visibleArea);
							if (croppedNightView)
								nightView = croppedNightView;
							cRZAutoRefCount<cIGZBuffer> croppedNightMask;
							croppedNightMask.p = CropImage_005DCAD0(nightMask, visibleArea);
							if (croppedNightMask)
								nightMask = croppedNightMask;
						}
					}
				}
				succeeded = WriteThumbnails_005DCAD0(destination, dayView, dayMask, nightView, nightMask);
			}
			else
				succeeded = false;
		}
	}
	if (!succeeded)
		SC4WriteDefaultCityRegionViewThumbnail_005DCAD0(destination);

	drawOptions->SetOption(0x1c, false);
	lighting->SetTimeOfDay(savedTimeOfDay);
	gridView->SetVisible(savedGridVisible);
	renderer->SetBackgroundPicture(savedTarget, savedTargetOption);
	camera->SetViewTargetPosition(savedPosition_005DCAD0);
	camera->SetCustomMagnification(savedMagnification);
	viewControl->SetViewMode(&savedViewMode);
	viewControl->SetOccupantFilter(&savedFilter);
	if (savedFilter)
		savedFilter->Release();
	viewControl->SetZoomAndRotation(savedZoom, savedRotation);
	SC4GetEffectsManager_005DCAD0()->PopDate(0);
	app->RunMessageServer2Pump(20, 100, -1);
	renderer->ForceFullRedraw();
	renderer->Draw();
	SC4SetInterfaceActive_005DCAD0(false, true, true, true, true);

	focusWatcher_005DCAD0->Update();
	if (focusWatcher_005DCAD0->WasInactive())
	{
		cRZTimer_005DCAD0 timer(5);
		timer.Restart();
		while (!focusWatcher_005DCAD0->Update() && timer.GetElapsedTime() < 10)
			RZMicroSleep_005DCAD0(500000);
		if (focusWatcher_005DCAD0->Update() && gThumbnailDepth_00B2304C_005DCAD0 <= 2)
			succeeded = SC4WriteCityRegionViewThumbnail_005DCAD0(destination);
		else
			succeeded = SC4WriteDefaultCityRegionViewThumbnail_005DCAD0(destination);
	}
	gMessageServer_00B43CCC_005DCAD0->RemoveNotification(focusWatcher_005DCAD0, 0x4348b111);
	--gThumbnailDepth_00B2304C_005DCAD0;
	return succeeded;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
