#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cRZPoint
{
	int x, y;
	cRZPoint() {}
	cRZPoint(int newX, int newY) : x(newX), y(newY) {}
};
struct cRZRect
{
	int left, top, right, bottom;
	cRZPoint GetCenter() const { return cRZPoint((left + right) / 2, (top + bottom) / 2); }
};
struct cS3DVector3_007B1900
{
	float x, y, z;
	cS3DVector3_007B1900() {}
	cS3DVector3_007B1900(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_007B1900(const cS3DVector3_007B1900 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3_007B1900 &operator=(const cS3DVector3_007B1900 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_007B1900
{
	cS3DVector3_007B1900 rows[3];
	void SetColumn_007B1900(int i, const cS3DVector3_007B1900 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_007B1900(0, cS3DVector3_007B1900(1.0f, 0.0f, 0.0f));
		SetColumn_007B1900(1, cS3DVector3_007B1900(0.0f, 1.0f, 0.0f));
		SetColumn_007B1900(2, cS3DVector3_007B1900(0.0f, 0.0f, 1.0f));
	}
};
// changeFlags: 1 = translated, 2 = scaled
struct cS3DTransform_007B1900
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3_007B1900 rotation;    // +0x04
	cS3DVector3_007B1900 position;    // +0x28
	float scale;             // +0x34
	cS3DTransform_007B1900() { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_007B1900(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void SetPosition(const cS3DVector3_007B1900 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		++changeCount;
	}
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_007B1900();
	virtual bool Init();   // +0x10
	virtual void vfn_0x14_007B1900(); virtual void vfn_0x18(); virtual void vfn_0x1C_007B1900(); virtual void vfn_0x20_007B1900();
	virtual void vfn_0x24_007B1900();
	virtual cIGZWin *GetMainWindow();   // +0x28
	virtual void vfn_0x2C_007B1900(); virtual void vfn_0x30_007B1900(); virtual void vfn_0x34_007B1900();
	virtual bool ChildAdd(cIGZWin *win);   // +0x38
	virtual void vfn_0x3C_007B1900(); virtual void vfn_0x40_007B1900(); virtual void vfn_0x44_007B1900(); virtual void vfn_0x48_007B1900();
	virtual void vfn_0x4C_007B1900(); virtual void vfn_0x50_007B1900(); virtual void vfn_0x54_007B1900(); virtual void vfn_0x58_007B1900();
	virtual bool PullToFront();   // +0x5C
	virtual bool SendToBack();   // +0x60
	virtual void vfn_0x64_007B1900(); virtual void vfn_0x68_007B1900(); virtual void vfn_0x6C_007B1900(); virtual void vfn_0x70_007B1900();
	virtual void vfn_0x74_007B1900(); virtual void vfn_0x78_007B1900(); virtual void vfn_0x7C_007B1900(); virtual void vfn_0x80_007B1900();
	virtual void vfn_0x84_007B1900(); virtual void vfn_0x88_007B1900(); virtual void vfn_0x8C_007B1900(); virtual void vfn_0x90_007B1900();
	virtual void vfn_0x94_007B1900(); virtual void vfn_0x98_007B1900(); virtual void vfn_0x9C_007B1900(); virtual void vfn_0xA0_007B1900();
	virtual int GetW() const;   // +0xA4
	virtual int GetH() const;   // +0xA8
	virtual void vfn_0xAC_007B1900(); virtual void vfn_0xB0_007B1900(); virtual void vfn_0xB4_007B1900(); virtual void vfn_0xB8_007B1900();
	virtual void vfn_0xBC_007B1900(); virtual void vfn_0xC0_007B1900(); virtual void vfn_0xC4_007B1900(); virtual void vfn_0xC8_007B1900();
	virtual void vfn_0xCC_007B1900(); virtual void vfn_0xD0_007B1900(); virtual void vfn_0xD4_007B1900(); virtual void vfn_0xD8_007B1900();
	virtual void SetArea(int left, int top, int right, int bottom);   // +0xDC
	virtual void vfn_0xE0_007B1900(); virtual void vfn_0xE4_007B1900(); virtual void vfn_0xE8_007B1900(); virtual void vfn_0xEC_007B1900();
	virtual void vfn_0xF0_007B1900(); virtual void vfn_0xF4_007B1900(); virtual void vfn_0xF8_007B1900(); virtual void vfn_0xFC_007B1900();
	virtual void SetID(uint32_t id);   // +0x100
	virtual void vfn_0x104_007B1900(); virtual void vfn_0x108_007B1900(); virtual void vfn_0x10C_007B1900();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // +0x110
};
void *operator new(size_t size);                    // 0x005E55E0
class cGZWin : public cIGZWin
{
public:
	cGZWin();                               // 0x0099D938
	virtual bool Init();                    // 0x0099C2C3
	bool IsInitialized();                   // 0x0099BC31
private:
	char pad_0x04[0xD8 - 0x04];
};

// The windows of the region screen, bottom to top.
class cRegionBackdropWin_007B1900 : public cGZWin
{
public:
	cRegionBackdropWin_007B1900() : field_0xD8_007B1900(0) {}
	virtual bool Init();
private:
	int field_0xD8_007B1900;
};
// The settings of the region view are private and set through inline setters. Evidence: at 0x007B1C8B the caller
// loads the two values of +0xF8/+0xFC last one first and then stores them in order, as for call arguments.
// (With a direct store to mCityIndex, plain form tested, the next register choices differ: rel 0.005.)
class cSC4WinRegionView_007B1900 : public cGZWin
{
public:
	cSC4WinRegionView_007B1900();                    // 0x007B4090
	void SetCityIndex(int index) { mCityIndex = index; }
	void SetPosition0xF8(int x, int y) { field_0xF8 = x; field_0xFC = y; }
private:
	int field_0xD8_007B1900;
	int mCityIndex;                         // +0xDC
	char pad_0xe0[0xF8 - 0xE0];
	int field_0xF8;                         // +0xF8
	int field_0xFC;                         // +0xFC
	char pad_0x100[0x128 - 0x100];
};
class cSC4WinRegionScroll_007B1900 : public cGZWin
{
public:
	cSC4WinRegionScroll_007B1900();                  // 0x007AAE10
private:
	char pad_0xd8[0x138 - 0xD8];
};
class cSC4WinRegionClouds_007B1900 : public cGZWin
{
public:
	cSC4WinRegionClouds_007B1900();                  // 0x007A9AE0
	void SetDriftVector(float x, float y);  // 0x007A9980
private:
	char pad_0xd8[0x140 - 0xD8];
};

struct cGZPixelFormat
{
	int format, bitsPerPixel;
	cGZPixelFormat(int f, int b) : format(f), bitsPerPixel(b) {}
	cGZPixelFormat(const cGZPixelFormat &src) : format(src.format), bitsPerPixel(src.bitsPerPixel) {}
};
class cIGZWinSurface
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual bool Create(int width, int height, cGZPixelFormat format);   // +0x0C
	virtual void vfn_0x10_007B1900(); virtual void vfn_0x14_007B1900();
	virtual bool Lock(uint32_t flags);   // +0x18
	virtual void Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20_007B1900(); virtual void vfn_0x24_007B1900(); virtual void vfn_0x28_007B1900(); virtual void vfn_0x2C_007B1900();
	virtual void vfn_0x30_007B1900(); virtual void vfn_0x34_007B1900(); virtual void vfn_0x38_007B1900(); virtual void vfn_0x3C_007B1900();
	virtual void vfn_0x40_007B1900(); virtual void vfn_0x44_007B1900();
	virtual void Fill(uint32_t color, int unused);   // +0x48
};
class cIGZGraphicSystem
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual bool CreateBuffer(cIGZWinSurface **surface);   // +0x0C
};
class cIGZFramework
{
public:
	virtual void vfn_0x00_007B1900(); virtual void vfn_0x04_007B1900(); virtual void vfn_0x08_007B1900(); virtual void vfn_0x0C_007B1900();
	virtual void vfn_0x10_007B1900();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppvObj);   // +0x14
};
cIGZFramework *RZGetFramework();                    // 0x008793EC
class cRZGraphicSystemServPtr_007B1900
{
public:
	cRZGraphicSystemServPtr_007B1900() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xc416025c, 0x0073283c, reinterpret_cast<void **>(&service));
	}
	~cRZGraphicSystemServPtr_007B1900();                     // 0x004495C0
	cIGZGraphicSystem *operator->() const { return service; }
private:
	cIGZGraphicSystem *service;
};
// Loads an image resource into a surface.
class cSLBuffer_007B1900
{
public:
	cSLBuffer_007B1900(uint32_t type, uint32_t group, uint32_t instance, int format, bool flag);   // 0x00602B70
	virtual ~cSLBuffer_007B1900();                           // 0x00602BE0
	cIGZWinSurface *surface;                        // +0x04
private:
	char pad_0x08[0x30 - 0x08];
};

class cIGZWinResource_007B1900
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void SetOwner(cIGZUnknown *owner);   // +0x0C
};
class cIGZPersistResourceManager_007B1900
{
public:
	virtual void vfn_0x00_007B1900(); virtual void vfn_0x04_007B1900(); virtual void vfn_0x08_007B1900();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppvObj, uint32_t unused, void *context);   // +0x0C
};
class cIGZCOM
{
public:
	virtual void vfn_0x00_007B1900(); virtual void vfn_0x04_007B1900(); virtual void vfn_0x08_007B1900();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **ppvObj);   // +0x0C
};
cIGZCOM *GZCOM();                                   // 0x0090DDF1
class cISC4Region_007B1900
{
public:
	virtual void vfn_0x00_007B1900(); virtual void vfn_0x04_007B1900(); virtual void vfn_0x08_007B1900(); virtual void vfn_0x0C_007B1900();
	virtual void vfn_0x10_007B1900(); virtual void vfn_0x14_007B1900();
	virtual void vfn_0x18();   // +0x18
	virtual int GetCityIndex();   // +0x1C
	virtual void vfn_0x20_007B1900(); virtual void vfn_0x24_007B1900();
	virtual bool GetSavedCityIndex(int *index);   // +0x28
};
struct cSC4Preferences_007B1900 { char pad_0x000[0xF11]; char mShowClouds; };
class cISC4App_007B1900
{
public:
	virtual void vfn_0x00_007B1900(); virtual void vfn_0x04_007B1900(); virtual void vfn_0x08_007B1900(); virtual void vfn_0x0C_007B1900();
	virtual void vfn_0x10_007B1900(); virtual void vfn_0x14_007B1900(); virtual void vfn_0x18(); virtual void vfn_0x1C_007B1900();
	virtual void vfn_0x20_007B1900(); virtual void vfn_0x24_007B1900(); virtual void vfn_0x28_007B1900(); virtual void vfn_0x2C_007B1900();
	virtual void vfn_0x30_007B1900(); virtual void vfn_0x34_007B1900(); virtual void vfn_0x38_007B1900(); virtual void vfn_0x3C_007B1900();
	virtual void vfn_0x40_007B1900(); virtual void vfn_0x44_007B1900(); virtual void vfn_0x48_007B1900(); virtual void vfn_0x4C_007B1900();
	virtual void vfn_0x50_007B1900(); virtual void vfn_0x54_007B1900(); virtual void vfn_0x58_007B1900(); virtual void vfn_0x5C_007B1900();
	virtual void vfn_0x60_007B1900(); virtual void vfn_0x64_007B1900(); virtual void vfn_0x68_007B1900(); virtual void vfn_0x6C_007B1900();
	virtual void vfn_0x70_007B1900(); virtual void vfn_0x74_007B1900(); virtual void vfn_0x78_007B1900(); virtual void vfn_0x7C_007B1900();
	virtual void vfn_0x80_007B1900(); virtual void vfn_0x84_007B1900();
	virtual cISC4Region_007B1900 *GetNation();   // +0x88
	virtual void vfn_0x8C_007B1900(); virtual void vfn_0x90_007B1900(); virtual void vfn_0x94_007B1900();
	virtual cSC4Preferences_007B1900 *GetPreferences();   // +0x98
};
class cRZMessage2Standard_007B1900 : public cIGZUnknown
{
public:
	cRZMessage2Standard_007B1900();                          // 0x009134D6
	static void *operator new(size_t size);         // 0x009133DA
	virtual void vfn_0x0C_007B1900();
	virtual void vfn_0x10_007B1900();
	virtual void SetType(uint32_t type);            // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C_007B1900(); virtual void vfn_0x20_007B1900(); virtual void vfn_0x24_007B1900(); virtual void vfn_0x28_007B1900();
	virtual void SetData1(uint32_t value);          // +0x2C
private:
	char pad_0x04[0x28];
};
class cIGZMessageServer2_007B1900
{
public:
	virtual void vfn_0x00_007B1900(); virtual void vfn_0x04_007B1900(); virtual void vfn_0x08_007B1900(); virtual void vfn_0x0C_007B1900();
	virtual bool MessagePost(cRZMessage2Standard_007B1900 *message, int unused);   // +0x10
};
class cIGZCheatCodeManager_007B1900
{
public:
	virtual void vfn_0x00_007B1900(); virtual void vfn_0x04_007B1900(); virtual void vfn_0x08_007B1900(); virtual void vfn_0x0C_007B1900();
	virtual void vfn_0x10_007B1900(); virtual void vfn_0x14_007B1900();
	virtual bool RegisterCheatCode(uint32_t id, const char *name, int unused);   // +0x18
};
class cISceneModel_007B1900
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void SetVisible(int state);   // +0x0C
	virtual void vfn_0x10_007B1900(); virtual void vfn_0x14_007B1900(); virtual void vfn_0x18();
	virtual void SetTransform(const cS3DTransform_007B1900 &transform);   // +0x1C
};
class cISceneModelManager_007B1900
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_007B1900(); virtual void vfn_0x10_007B1900(); virtual void vfn_0x14_007B1900(); virtual void vfn_0x18();
	virtual bool CreateModel(const char *name, cISceneModel_007B1900 **model);   // +0x1C
};
class cIS3DCamera_007B1900
{
public:
	virtual void vfn_0x00_007B1900(); virtual void vfn_0x04_007B1900(); virtual void vfn_0x08_007B1900(); virtual void vfn_0x0C_007B1900();
	virtual void vfn_0x10_007B1900(); virtual void vfn_0x14_007B1900();
	virtual float GetUnitsPerPixel();   // +0x18
	virtual int GetViewportWidth();   // +0x1C
	virtual int GetViewportHeight();   // +0x20
};
struct cSC4RegionViewState_007B1900 { char pad_0x000[0xEFC]; int mSavedX, mSavedY; };
class cIGZMessageTarget2_007B1900
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
};
class cRegionNotificationList_007B1900
{
public:
	void AddTarget(cIGZMessageTarget2_007B1900 *target, int unused);   // 0x00913556
private:
	int field_0x00;
};

extern cIGZPersistResourceManager_007B1900 *gResourceManager_007B1900;    // 0x00B43CA8
extern cISC4App_007B1900 *gSC4App_007B1900;                               // 0x00B43C94
extern cIGZMessageServer2_007B1900 *gMessageServer_007B1900;              // 0x00B43CCC
extern cIGZUnknown *gUnknown_00B43C9C_007B1900;
extern cIGZCheatCodeManager_007B1900 *gCheatCodeManager_007B1900;         // 0x00B43CB0
extern cIS3DCamera_007B1900 *gCamera_007B1900;                            // 0x00B43CF8
extern cSC4RegionViewState_007B1900 *gRegionViewState_007B1900;           // 0x00B43CD8
extern float gTileXToScreenX_007B1900;                           // 0x00B0DBA4
extern float gTileXToScreenY_007B1900;                           // 0x00B0DBA8
extern const uint32_t kMarkerImages[6][2];              // 0x00AB8B40

class cRegionScreenInterface_007B1900
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
};
class cSC4WinRegionScreen_007B1900 : public cGZWin, public cRegionScreenInterface_007B1900, public cIGZMessageTarget2_007B1900
{
public:
	virtual bool Init();
private:
	void PostRegionScreenMessage_007B1900(uint32_t message);     // 0x007ABB00
	void InitApplicationServices_007B1900();                     // 0x007ACC90
	void PutCitiesInView_007B1900();                             // 0x007B13C0
	void ReadTunableValues_007B1900();                           // 0x007ABF10
	void LoadGUI_007B1900();                                     // 0x007B0470

	cRZAutoRefCount<cSC4WinRegionView_007B1900> mRegionView;     // +0xE0
	cRZAutoRefCount<cSC4WinRegionClouds_007B1900> mClouds;       // +0xE4
	cRZAutoRefCount<cGZWin> mBackdrop;                  // +0xE8
	char pad_0xec[0x108 - 0xEC];
	cRZAutoRefCount<cIGZUnknown> field_0x108;
	cRegionNotificationList_007B1900 mNotifications;             // +0x10C
	char pad_0x110[0x124 - 0x110];
	cRZAutoRefCount<cIGZWinSurface> mMarkerSurfaces[6][2];   // +0x124
	cRZAutoRefCount<cIGZUnknown> field_0x154;
	char pad_0x158[4];
	cRZAutoRefCount<cISceneModelManager_007B1900> mModelManager; // +0x15C
	char pad_0x160[0x170 - 0x160];
	cRZAutoRefCount<cISceneModel_007B1900> mGlobalModel;         // +0x170
	cRZAutoRefCount<cSC4WinRegionScroll_007B1900> mScroll;       // +0x174
	float mViewX;                                       // +0x178
	float mViewY;                                       // +0x17C
	cRZRect mBaseLimits;                                // +0x180
	char pad_0x190[0x1A4 - 0x190];
	int mCityIndex;                                     // +0x1A4
	char pad_0x1a8[0x1B0 - 0x1A8];
	int field_0x1B0;
	int field_0x1B4;
	char pad_0x1b8[0x1E8 - 0x1B8];
	int field_0x1E8;
};

#pragma code_seg(".text$007B1900")
bool cSC4WinRegionScreen_007B1900::Init()
{
	if (!IsInitialized())
	{
		PostRegionScreenMessage_007B1900(0xabb5bb44);
		cGZWin::Init();
		SetID(0xea659793);
		cGZPersistResourceKey key(0xa2e3d533, 0x6a231eaa, 0x6a9362f0);
		cRZAutoRefCount<cIGZWinResource_007B1900> resource;
		if (gResourceManager_007B1900->GetResource(key, 0x42e3ea4b, resource.AsPPVoid(), 0, 0))
		{
			if (GZCOM()->GetClassObject(0x42e967be, 0xe2c1b3c4, field_0x108.AsPPVoid()))
				resource->SetOwner(field_0x108);
		}
		cISC4Region_007B1900 *region = gSC4App_007B1900->GetNation();
		region->vfn_0x18();
		int savedCityIndex;
		bool restoreView = region->GetSavedCityIndex(&savedCityIndex);
		mCityIndex = region->GetCityIndex();
		if (restoreView && mCityIndex != savedCityIndex)
			restoreView = false;
		cRZAutoRefCount<cRZMessage2Standard_007B1900> message(new cRZMessage2Standard_007B1900);
		message->SetType(0x2a3ad653);
		message->SetData1(1);
		gMessageServer_007B1900->MessagePost(message, 0);
		SetArea(0, 0, GetMainWindow()->GetW(), GetMainWindow()->GetH());
		field_0x154 = gUnknown_00B43C9C_007B1900;
		InitApplicationServices_007B1900();

		mBackdrop = new cRegionBackdropWin_007B1900;
		mBackdrop->SetArea(0, 0, GetW(), GetH());
		mBackdrop->SetFlag(0x10000, false);
		ChildAdd(mBackdrop);
		mBackdrop->SendToBack();
		mBackdrop->SetFlag(0x800, false);
		mBackdrop->SetFlag(0x200000, true);
		mBackdrop->SetFlag(1, false);

		mRegionView = new cSC4WinRegionView_007B1900;
		ChildAdd(mRegionView);
		mRegionView->SetArea(0, 0, GetW(), GetH());
		mRegionView->PullToFront();
		mRegionView->SetFlag(0x800, false);
		mRegionView->SetFlag(0x80000, true);
		mRegionView->SetFlag(1, true);
		mRegionView->SetCityIndex(mCityIndex);
		mRegionView->SetPosition0xF8(field_0x1B0, field_0x1B4);

		for (int i = 0; i < 6; ++i)
		{
			cSLBuffer_007B1900 first(0x856ddbac, 0x6a1eed2c, kMarkerImages[i][0], 9, false);
			cSLBuffer_007B1900 second(0x856ddbac, 0x6a1eed2c, kMarkerImages[i][1], 9, false);
			if (first.surface && second.surface)
			{
				mMarkerSurfaces[i][0] = first.surface;
				mMarkerSurfaces[i][1] = second.surface;
			}
			else
			{
				cRZGraphicSystemServPtr_007B1900 graphicSystem;
				for (int j = 0; j < 2; ++j)
				{
					graphicSystem->CreateBuffer(reinterpret_cast<cIGZWinSurface **>(mMarkerSurfaces[i][j].AsPPVoid()));
					mMarkerSurfaces[i][j]->Create(1, 1, cGZPixelFormat(9, 32));
					if (mMarkerSurfaces[i][j]->Lock(0x8001))
					{
						mMarkerSurfaces[i][j]->Fill(0, 0);
						mMarkerSurfaces[i][j]->Unlock(0x8001);
					}
				}
			}
		}

		mScroll = new cSC4WinRegionScroll_007B1900;
		mScroll->SetArea(0, 0, GetW(), GetH());
		mScroll->SetFlag(0x10000, false);
		ChildAdd(mScroll);
		mScroll->PullToFront();
		mScroll->SetFlag(0x800, false);
		mScroll->SetFlag(0x200000, true);

		mClouds = new cSC4WinRegionClouds_007B1900;
		ChildAdd(mClouds);
		mClouds->PullToFront();
		mClouds->SetFlag(0x800, false);
		mClouds->SetFlag(1, gSC4App_007B1900->GetPreferences()->mShowClouds != 0);
		mClouds->SetDriftVector(gTileXToScreenX_007B1900, gTileXToScreenY_007B1900);

		PutCitiesInView_007B1900();
		ReadTunableValues_007B1900();
		cRZPoint center = mBaseLimits.GetCenter();
		mViewX = center.x;
		mViewY = center.y;
		if (restoreView && gRegionViewState_007B1900->mSavedX != 0x80000000)
		{
			float savedX = gRegionViewState_007B1900->mSavedX * (1.0f / 256.0f);
			float savedY = gRegionViewState_007B1900->mSavedY * (1.0f / 256.0f);
			mViewX = savedX - GetW() * 0.5f;
			mViewY = savedY - GetH() * 0.5f;
		}
		mNotifications.AddTarget(this, 0);

		cIGZCheatCodeManager_007B1900 *cheats = gCheatCodeManager_007B1900;
		if (cheats)
		{
			cheats->RegisterCheatCode(0x6a935e3c, "QuitGame", 0);
			cheats->RegisterCheatCode(0x6a9757c2, "RegionBitmapLoad", 0);
			cheats->RegisterCheatCode(0x6a935cd8, "ScrollLeft", 0);
			cheats->RegisterCheatCode(0x2a948275, "ScrollLeftStop", 0);
			cheats->RegisterCheatCode(0x2a94826e, "ScrollRightStop", 0);
			cheats->RegisterCheatCode(0x6a935ce0, "ScrollRight", 0);
			cheats->RegisterCheatCode(0x6a935cdd, "ScrollUp", 0);
			cheats->RegisterCheatCode(0x2a948272, "ScrollUpStop", 0);
			cheats->RegisterCheatCode(0x2a94826b, "ScrollDownStop", 0);
			cheats->RegisterCheatCode(0x6a935ce2, "ScrollDown", 0);
			cheats->RegisterCheatCode(0x6aa9fe51, "SetExpandedToolTips", 0);
			cheats->RegisterCheatCode(0x0bb3c277, "LoadRegion", 0);
			cheats->RegisterCheatCode(0x0bb2747d, "LoadCity", 0);
			cheats->RegisterCheatCode(0x6a935cf1, "Cancel", 0);
		}
		LoadGUI_007B1900();
		field_0x1E8 = 2;
		if (mModelManager->CreateModel("region_global", reinterpret_cast<cISceneModel_007B1900 **>(mGlobalModel.AsPPVoid())))
		{
			cIS3DCamera_007B1900 *camera = gCamera_007B1900;
			float unitsPerPixel = camera->GetUnitsPerPixel();
			cS3DVector3_007B1900 position(camera->GetViewportWidth() * unitsPerPixel * 0.5f, 0.0f, camera->GetViewportHeight() * unitsPerPixel * 0.5f);
			cS3DTransform_007B1900 transform;
			transform.SetPosition(position);
			mGlobalModel->SetTransform(transform);
			mGlobalModel->SetVisible(0);
		}
		cIGZMessageServer2_007B1900 *messageServer = gMessageServer_007B1900;
		if (messageServer)
		{
			cRZAutoRefCount<cRZMessage2Standard_007B1900> ready_007B1900(new cRZMessage2Standard_007B1900);
			ready_007B1900->SetType(0xcbb5bb45);
			messageServer->MessagePost(ready_007B1900, 0);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
