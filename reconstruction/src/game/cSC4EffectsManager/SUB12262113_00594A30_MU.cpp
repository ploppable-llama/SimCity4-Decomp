// codegen-only: string interface without vtable stores; plain form tested (1508 B).
#define SC4_MODEL_RZSTRING_NV
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t classID, uint32_t interfaceID, void **object);   // 0x0c
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00594A30();
	virtual void vfn_0x10_00594A30();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t interfaceID, void **object);   // 0x14
};
cIGZCOM *RZGetGZCOM_00594A30();                              // 0x0090DDF1
cIGZFramework *RZGetFramework();                    // 0x008793EC

// Smart pointer to a system service: the constructor looks the service up.
template <class T, uint32_t interfaceID, uint32_t serviceID>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame() : service(0)
	{
		if (cIGZFramework *framework = RZGetFramework())
			framework->GetSystemService(serviceID, interfaceID, (void **)&service);
	}
	~cRZSysServPtrGame();                           // 0x00424E70
	operator T *() const { return service; }
private:
	T *service;
};
class cIGZLua5_00594A30;
typedef cRZSysServPtrGame<cIGZLua5_00594A30, 0xe898ed03, 0xebe0e860> cLuaServicePtr_00594A30;

class cISC4EffectsManager_00594A30 : public cIGZUnknown {};
class cISC4DrawContributor_00594A30 : public cIGZUnknown {};
class cIGZMessageTarget_00594A30 : public cIGZUnknown {};

class cISTETerrain_00594A30
{
public:
	virtual void vfn_0x00_00594A30();
	virtual void vfn_0x04_00594A30();
	virtual void vfn_0x08_00594A30();
	virtual void vfn_0x0c_00594A30();
	virtual void vfn_0x10_00594A30();
	virtual void vfn_0x14_00594A30();
	virtual float GetCellSize();   // 0x18
	virtual int CellCountX();   // 0x1c
	virtual int CellCountZ();   // 0x20
};
class cISC4WeatherSimulator_00594A30 : public cIGZUnknown
{
public:
};
class cISC4DrawDevice_00594A30 : public cIGZUnknown {};
class cSC4RenderWindow_00594A30
{
public:
	char pad_0x00[0x30];
	cISC4DrawDevice_00594A30 *drawDevice;                    // +0x30
};
class cISC4Renderer_00594A30 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00594A30();
	virtual void vfn_0x10_00594A30();
	virtual void vfn_0x14_00594A30();
	virtual void vfn_0x18_00594A30();
	virtual void vfn_0x1c_00594A30();
	virtual void vfn_0x20_00594A30();
	virtual void vfn_0x24_00594A30();
	virtual cSC4RenderWindow_00594A30 *GetRenderWindow();   // 0x28
	virtual void vfn_0x2c_00594A30();
	virtual void vfn_0x30_00594A30();
	virtual void vfn_0x34_00594A30();
	virtual void vfn_0x38_00594A30();
	virtual void vfn_0x3c_00594A30();
	virtual void vfn_0x40_00594A30();
	virtual void vfn_0x44_00594A30();
	virtual void vfn_0x48_00594A30();
	virtual void vfn_0x4c_00594A30();
	virtual void vfn_0x50_00594A30();
	virtual void vfn_0x54_00594A30();
	virtual void vfn_0x58_00594A30();
	virtual void vfn_0x5c_00594A30();
	virtual void vfn_0x60_00594A30();
	virtual void vfn_0x64_00594A30();
	virtual void vfn_0x68_00594A30();
	virtual void vfn_0x6c_00594A30();
	virtual void vfn_0x70_00594A30();
	virtual void vfn_0x74_00594A30();
	virtual void vfn_0x78_00594A30();
	virtual void vfn_0x7c_00594A30();
	virtual void AddDrawContributor(cISC4DrawContributor_00594A30 *contributor, int pass, int priority);   // 0x80
};
class cIGZMessageServer_00594A30 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00594A30();
	virtual void vfn_0x10_00594A30();
	virtual void AddNotification(cIGZMessageTarget_00594A30 *target, uint32_t messageID);   // 0x14
};
class cIGZCheatCodeManager_00594A30 : public cIGZUnknown
{
public:
	virtual void RegisterCheatCode(uint32_t cheatID, const cIGZString &text);   // 0x0c
	virtual void vfn_0x10_00594A30();
	virtual void vfn_0x14_00594A30();
	virtual void vfn_0x18_00594A30();
	virtual void AddNotification(cIGZMessageTarget_00594A30 *target, uint32_t messageID);   // 0x1c
};
class cISC4App_00594A30 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00594A30();
	virtual void vfn_0x10_00594A30();
	virtual void vfn_0x14_00594A30();
	virtual void vfn_0x18_00594A30();
	virtual void vfn_0x1c_00594A30();
	virtual void vfn_0x20_00594A30();
	virtual void vfn_0x24_00594A30();
	virtual void vfn_0x28_00594A30();
	virtual void vfn_0x2c_00594A30();
	virtual void vfn_0x30_00594A30();
	virtual void vfn_0x34_00594A30();
	virtual void vfn_0x38_00594A30();
	virtual void vfn_0x3c_00594A30();
	virtual void vfn_0x40_00594A30();
	virtual void vfn_0x44_00594A30();
	virtual void vfn_0x48_00594A30();
	virtual void vfn_0x4c_00594A30();
	virtual void vfn_0x50_00594A30();
	virtual bool GetDebugFunctionalityEnabled();   // 0x54
};
class cISC4HotKeyManager_00594A30
{
public:
	virtual void vfn_0x00_00594A30();
	virtual void vfn_0x04_00594A30();
	virtual void vfn_0x08_00594A30();
	virtual void vfn_0x0c_00594A30();
	virtual void vfn_0x10_00594A30();
	virtual void AddTarget(cIGZMessageTarget_00594A30 *target, uint32_t messageID);   // 0x14
};
class cISC4ModelCache_00594A30 : public cIGZUnknown
{
public:
	virtual bool Init();   // 0x0c
};
// (the release goes through a virtual cIGZUnknown base)
class cISC4SoundSystem_00594A30 : public virtual cIGZUnknown
{
public:
	virtual void vfn_0x00_00594A30();   // 0x00
};
class cISC4DeviceEffects_00594A30 : public cIGZUnknown {};
class cSC4EffectMap_00594A30 : public cIGZUnknown
{
public:
	cSC4EffectMap_00594A30();                                // 0x00586890
	void *operator new(size_t size);                // 0x005E55E0
	bool Init();                                    // 0x005869C0
	virtual bool QueryInterface(uint32_t interfaceID, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char pad_0x04[0x88 - 4];
};

typedef void (*GridCallback)();
class cIGZGrid_00594A30 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00594A30();
	virtual void vfn_0x10_00594A30();
	virtual void vfn_0x14_00594A30();
	virtual void vfn_0x18_00594A30();
	virtual void vfn_0x1c_00594A30();
	virtual void vfn_0x20_00594A30();
	virtual void SetCallback(GridCallback callback, void *context);   // 0x24
};
class cSC4EffectGrid_00594A30 : public cIGZGrid_00594A30
{
public:
	virtual bool QueryInterface(uint32_t interfaceID, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char pad_0x04[0x28 - 4];
};

// Smart pointer whose copies share the object.
template <class T> class cEffectRef_00594A30 : public cRZAutoRefCount<T>
{
public:
	cEffectRef_00594A30() {}
	cEffectRef_00594A30(const cEffectRef_00594A30 &other) : cRZAutoRefCount<T>(other.p) {}
	cEffectRef_00594A30 &operator=(const cEffectRef_00594A30 &other)
	{
		if (&other != this)
			cRZAutoRefCount<T>::operator=(other.p);
		return *this;
	}
};

inline cEffectRef_00594A30<cISC4DeviceEffects_00594A30> QueryDeviceEffects_00594A30(cIGZUnknown *object)
{
	cEffectRef_00594A30<cISC4DeviceEffects_00594A30> effects;
	object->QueryInterface(0x09cd86f9, (void **)&effects.p);
	return effects;
}

class cSC4EffectsManager_00594A30 : public cISC4EffectsManager_00594A30, public cISC4DrawContributor_00594A30, public cIGZMessageTarget_00594A30
{
public:
	bool Init();
	void InitRandomTables_00594A30();                        // 0x0058D870
	void LoadEffects_00594A30();                             // 0x005945B0
private:
	char pad_0x0C[0x1ac - 0xc];
	bool initialized;                               // +0x1AC
	bool shutDown;                                  // +0x1AD
	char pad_0x1AE[0x1b8 - 0x1ae];
	int effectCount;                                // +0x1B8
	int activeCount;                                // +0x1BC
	char pad_0x1C0[0xb88 - 0x1c0];
	cRZAutoRefCount<cISC4WeatherSimulator_00594A30> weather;          // +0xB88
	char pad_0xB8C[0xc78 - 0xb8c];
	cRZAutoRefCount<cISC4ModelCache_00594A30> modelCache;    // +0xC78
	cRZAutoRefCount<cISC4SoundSystem_00594A30> soundSystem;  // +0xC7C
	char pad_0xC80[0xcd8 - 0xc80];
	cSC4EffectGrid_00594A30 grid;                            // +0xCD8
	char pad_0xD00[0xd98 - 0xd00];
	cRZAutoRefCount<cSC4EffectMap_00594A30> effectMap;       // +0xD98
	char pad_0xD9C[0xde0 - 0xd9c];
	cRZAutoRefCount<cISC4Renderer_00594A30> renderer;        // +0xDE0
	float cityCenterX;                              // +0xDE4
	float cityCenterZ;                              // +0xDE8
	cEffectRef_00594A30<cISC4DeviceEffects_00594A30> deviceEffects;   // +0xDEC
	char clock[1];                                  // +0xDF0
};

extern cISC4App_00594A30 *gApp_00594A30;                              // 0xB43C94
extern cIGZCheatCodeManager_00594A30 *gCheatCodeManager_00594A30;     // 0xB43CAC
extern cIGZMessageServer_00594A30 *gMessageServer_00594A30;           // 0xB43CCC
extern cISTETerrain_00594A30 *gTerrainGrid_00594A30;                            // 0xB43CF8
extern cISC4WeatherSimulator_00594A30 *gWeatherSimulator_00594A30;                      // 0xB43DAC
extern cISC4Renderer_00594A30 *gRenderer_00594A30;                    // 0xB43DD0
extern const char *kEffectsCheat_00594A30;                   // 0xB0A260
extern const char *kEffectCheat_00594A30;                    // 0xB0A264
extern const char *kHeapCheckCheat_00594A30;                 // 0xB0A268

void ResetClock_00594A30(void *clock);                       // 0x009206F6
void SetHeapStatus_00594A30(int status, const cRZString &text);   // 0x005F9A20
void OnGridChanged_00594A30();                               // 0x0058D9A0
void LuaCreateEffect_00594A30();                             // 0x0058F720
cISC4HotKeyManager_00594A30 *GetHotKeyManager_00594A30();             // 0x00602600
bool RegisterLuaClass_00594A30(cSC4EffectsManager_00594A30 *object, const char *name, int first, int second, int third, cIGZLua5_00594A30 *lua);   // 0x0068C180
bool RegisterLuaFunction_00594A30(const char *table, const char *name, void (*function)(), cSC4EffectsManager_00594A30 *object, int first,
	cSC4EffectsManager_00594A30 *context, cIGZLua5_00594A30 *lua);    // 0x0058DE80

#pragma code_seg(".text$00594A30")
bool cSC4EffectsManager_00594A30::Init()
{
	if (!initialized)
	{
		initialized = true;
		shutDown = false;
		ResetClock_00594A30(clock);
		SetHeapStatus_00594A30(1, cRZString());
		SetHeapStatus_00594A30(2, cRZString());
		effectCount = 0;
		activeCount = 0;

		cISTETerrain_00594A30 *terrainGrid = gTerrainGrid_00594A30;
		float cellSize = terrainGrid->GetCellSize();
		float centerZ = terrainGrid->CellCountZ() * cellSize * 0.5;
		cityCenterX = terrainGrid->CellCountX() * cellSize * 0.5;
		cityCenterZ = centerZ;

		renderer = gRenderer_00594A30;
		renderer->AddDrawContributor(this, 5, 1900);
		weather = gWeatherSimulator_00594A30;
		deviceEffects = QueryDeviceEffects_00594A30(renderer->GetRenderWindow()->drawDevice);
		InitRandomTables_00594A30();
		effectMap = new cSC4EffectMap_00594A30();
		effectMap->Init();
		RZGetGZCOM_00594A30()->GetClassObject(0x5cf9459a, 0x1cf94583, modelCache.AsPPVoid());
		modelCache->Init();
		RZGetGZCOM_00594A30()->GetClassObject(0xa956ad14, 0x6956babc, soundSystem.AsPPVoid());
		SetHeapStatus_00594A30(2, cRZString());
		LoadEffects_00594A30();

		if (cIGZMessageServer_00594A30 *server = gMessageServer_00594A30)
		{
			server->AddNotification(this, 0xa6b79620);
			server->AddNotification(this, 0xa6b79602);
			server->AddNotification(this, 0x697d01ed);
			server->AddNotification(this, 0x2acd2cf3);
			server->AddNotification(this, 0x66956814);
			server->AddNotification(this, 0x26d31ec1);
			server->AddNotification(this, 0xab96b05f);
			server->AddNotification(this, 0x26d31ec2);
			server->AddNotification(this, 0xc9f775bb);
			server->AddNotification(this, 0x99ef1142);
			server->AddNotification(this, 0x99ef1143);
		}
		if (cIGZCheatCodeManager_00594A30 *cheats = gCheatCodeManager_00594A30)
		{
			cheats->AddNotification(this, 0);
			cheats->RegisterCheatCode(0x4921ff8e, cRZString(kEffectCheat_00594A30));
			if (gApp_00594A30->GetDebugFunctionalityEnabled())
			{
				cheats->RegisterCheatCode(0x4921ff8d, cRZString(kEffectsCheat_00594A30));
				cheats->RegisterCheatCode(0x4921ff8f, cRZString(kHeapCheckCheat_00594A30));
			}
		}
		static_cast<cIGZGrid_00594A30 &>(grid).SetCallback(OnGridChanged_00594A30, 0);
		if (cISC4HotKeyManager_00594A30 *hotKeys = GetHotKeyManager_00594A30())
			hotKeys->AddTarget(this, 0xc0);
		RegisterLuaClass_00594A30(this, "effects", 0, 0, 0, cLuaServicePtr_00594A30());
		RegisterLuaFunction_00594A30(0, "create_effect", LuaCreateEffect_00594A30, this, 0, this, cLuaServicePtr_00594A30());
		SetHeapStatus_00594A30(1, cRZString());
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
