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
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t interfaceID, void **object);   // 0x14
};
cIGZCOM *RZGetGZCOM();                              // 0x0090DDF1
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
class cIGZLua5;
typedef cRZSysServPtrGame<cIGZLua5, 0xe898ed03, 0xebe0e860> cLuaServicePtr;

class cISC4EffectsManager : public cIGZUnknown {};
class cISC4DrawContributor : public cIGZUnknown {};
class cIGZMessageTarget : public cIGZUnknown {};

class cISTETerrain
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual float GetCellSize();   // 0x18
	virtual int GetCellCountX();   // 0x1c
	virtual int GetCellCountZ();   // 0x20
};
class cISC4WeatherSimulator : public cIGZUnknown
{
public:
};
class cISC4DrawDevice : public cIGZUnknown {};
class cSC4RenderWindow
{
public:
	char pad_0x00[0x30];
	cISC4DrawDevice *drawDevice;                    // +0x30
};
class cISC4Renderer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual cSC4RenderWindow *GetRenderWindow();   // 0x28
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
	virtual void AddDrawContributor(cISC4DrawContributor *contributor, int pass, int priority);   // 0x80
};
class cIGZMessageServer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void AddNotification(cIGZMessageTarget *target, uint32_t messageID);   // 0x14
};
class cIGZCheatCodeManager : public cIGZUnknown
{
public:
	virtual void RegisterCheatCode(uint32_t cheatID, const cIGZString &text);   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void AddNotification(cIGZMessageTarget *target, uint32_t messageID);   // 0x1c
};
class cISC4App : public cIGZUnknown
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
	virtual bool IsDebugBuild();   // 0x54
};
class cISC4HotKeyManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void AddTarget(cIGZMessageTarget *target, uint32_t messageID);   // 0x14
};
class cISC4ModelCache : public cIGZUnknown
{
public:
	virtual bool Init();   // 0x0c
};
// (the release goes through a virtual cIGZUnknown base)
class cISC4SoundSystem : public virtual cIGZUnknown
{
public:
	virtual void vfn_0x00();   // 0x00
};
class cISC4DeviceEffects : public cIGZUnknown {};
class cSC4EffectMap : public cIGZUnknown
{
public:
	cSC4EffectMap();                                // 0x00586890
	void *operator new(size_t size);                // 0x005E55E0
	bool Init();                                    // 0x005869C0
	virtual bool QueryInterface(uint32_t interfaceID, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char pad_0x04[0x88 - 4];
};

typedef void (*GridCallback)();
class cIGZGrid : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void SetCallback(GridCallback callback, void *context);   // 0x24
};
class cSC4EffectGrid : public cIGZGrid
{
public:
	virtual bool QueryInterface(uint32_t interfaceID, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char pad_0x04[0x28 - 4];
};

// Smart pointer whose copies share the object.
template <class T> class cEffectRef : public cRZAutoRefCount<T>
{
public:
	cEffectRef() {}
	cEffectRef(const cEffectRef &other) : cRZAutoRefCount<T>(other.p) {}
	cEffectRef &operator=(const cEffectRef &other)
	{
		if (&other != this)
			cRZAutoRefCount<T>::operator=(other.p);
		return *this;
	}
};

inline cEffectRef<cISC4DeviceEffects> QueryDeviceEffects(cIGZUnknown *object)
{
	cEffectRef<cISC4DeviceEffects> effects;
	object->QueryInterface(0x09cd86f9, (void **)&effects.p);
	return effects;
}

class cSC4EffectsManager : public cISC4EffectsManager, public cISC4DrawContributor, public cIGZMessageTarget
{
public:
	bool Init();
	void InitRandomTables();                        // 0x0058D870
	void LoadEffects();                             // 0x005945B0
private:
	char pad_0x0C[0x1ac - 0xc];
	bool initialized;                               // +0x1AC
	bool shutDown;                                  // +0x1AD
	char pad_0x1AE[0x1b8 - 0x1ae];
	int effectCount;                                // +0x1B8
	int activeCount;                                // +0x1BC
	char pad_0x1C0[0xb88 - 0x1c0];
	cRZAutoRefCount<cISC4WeatherSimulator> weather;          // +0xB88
	char pad_0xB8C[0xc78 - 0xb8c];
	cRZAutoRefCount<cISC4ModelCache> modelCache;    // +0xC78
	cRZAutoRefCount<cISC4SoundSystem> soundSystem;  // +0xC7C
	char pad_0xC80[0xcd8 - 0xc80];
	cSC4EffectGrid grid;                            // +0xCD8
	char pad_0xD00[0xd98 - 0xd00];
	cRZAutoRefCount<cSC4EffectMap> effectMap;       // +0xD98
	char pad_0xD9C[0xde0 - 0xd9c];
	cRZAutoRefCount<cISC4Renderer> renderer;        // +0xDE0
	float cityCenterX;                              // +0xDE4
	float cityCenterZ;                              // +0xDE8
	cEffectRef<cISC4DeviceEffects> deviceEffects;   // +0xDEC
	char clock[1];                                  // +0xDF0
};

extern cISC4App *gApp;                              // 0xB43C94
extern cIGZCheatCodeManager *gCheatCodeManager;     // 0xB43CAC
extern cIGZMessageServer *gMessageServer;           // 0xB43CCC
extern cISTETerrain *gTerrainGrid;                            // 0xB43CF8
extern cISC4WeatherSimulator *gWeatherSimulator;                      // 0xB43DAC
extern cISC4Renderer *gRenderer;                    // 0xB43DD0
extern const char *kEffectsCheat;                   // 0xB0A260
extern const char *kEffectCheat;                    // 0xB0A264
extern const char *kHeapCheckCheat;                 // 0xB0A268

void ResetClock(void *clock);                       // 0x009206F6
void SetHeapStatus(int status, const cRZString &text);   // 0x005F9A20
void OnGridChanged();                               // 0x0058D9A0
void LuaCreateEffect();                             // 0x0058F720
cISC4HotKeyManager *GetHotKeyManager();             // 0x00602600
bool RegisterLuaClass(cSC4EffectsManager *object, const char *name, int first, int second, int third, cIGZLua5 *lua);   // 0x0068C180
bool RegisterLuaFunction(const char *table, const char *name, void (*function)(), cSC4EffectsManager *object, int first,
	cSC4EffectsManager *context, cIGZLua5 *lua);    // 0x0058DE80

#pragma code_seg(".text$00594A30")
bool cSC4EffectsManager::Init()
{
	if (!initialized)
	{
		initialized = true;
		shutDown = false;
		ResetClock(clock);
		SetHeapStatus(1, cRZString());
		SetHeapStatus(2, cRZString());
		effectCount = 0;
		activeCount = 0;

		cISTETerrain *terrainGrid = gTerrainGrid;
		float cellSize = terrainGrid->GetCellSize();
		float centerZ = terrainGrid->GetCellCountZ() * cellSize * 0.5;
		cityCenterX = terrainGrid->GetCellCountX() * cellSize * 0.5;
		cityCenterZ = centerZ;

		renderer = gRenderer;
		renderer->AddDrawContributor(this, 5, 1900);
		weather = gWeatherSimulator;
		deviceEffects = QueryDeviceEffects(renderer->GetRenderWindow()->drawDevice);
		InitRandomTables();
		effectMap = new cSC4EffectMap();
		effectMap->Init();
		RZGetGZCOM()->GetClassObject(0x5cf9459a, 0x1cf94583, modelCache.AsPPVoid());
		modelCache->Init();
		RZGetGZCOM()->GetClassObject(0xa956ad14, 0x6956babc, soundSystem.AsPPVoid());
		SetHeapStatus(2, cRZString());
		LoadEffects();

		if (cIGZMessageServer *server = gMessageServer)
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
		if (cIGZCheatCodeManager *cheats = gCheatCodeManager)
		{
			cheats->AddNotification(this, 0);
			cheats->RegisterCheatCode(0x4921ff8e, cRZString(kEffectCheat));
			if (gApp->IsDebugBuild())
			{
				cheats->RegisterCheatCode(0x4921ff8d, cRZString(kEffectsCheat));
				cheats->RegisterCheatCode(0x4921ff8f, cRZString(kHeapCheckCheat));
			}
		}
		static_cast<cIGZGrid &>(grid).SetCallback(OnGridChanged, 0);
		if (cISC4HotKeyManager *hotKeys = GetHotKeyManager())
			hotKeys->AddTarget(this, 0xc0);
		RegisterLuaClass(this, "effects", 0, 0, 0, cLuaServicePtr());
		RegisterLuaFunction(0, "create_effect", LuaCreateEffect, this, 0, this, cLuaServicePtr());
		SetHeapStatus(1, cRZString());
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
