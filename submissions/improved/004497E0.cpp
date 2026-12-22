// cSC4App::Init (0x0044C320) with its two file-static helpers 0x0044AC30 and 0x004497E0 (arguments in
// registers, so they only compile this way next to their caller). Names of interfaces marked as a guess
// are not known from the binary.
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>

#include <stdlib.h>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with all constructors and operator= inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};



#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
#define UNKNOWN_IMPL \
	virtual bool QueryInterface(uint32_t riid, void **object); \
	virtual uint32_t AddRef(); \
	virtual uint32_t Release();
class cIGZMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(class cGZMessage &message) = 0; };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(class cIGZMessage2 *message) = 0; };
class cIGZWin;
class cIGZWinMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(cIGZWin *win, class cGZMessage &message) = 0; };

class cRZCmdLine
{
public:
	cRZCmdLine(const cRZCmdLine &cmdLine);        // 0x00914A30 (takes the cIGZCmdLine interface)
	~cRZCmdLine();                                // 0x00419490
	char data[0x3c];
};

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;                      // +0x20
	virtual bool Shutdown() = 0;
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(cIGZSystemService *service) = 0;
	virtual bool RemoveSystemService(cIGZSystemService *service) = 0;
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **outPtr) = 0;
	virtual bool EnumSystemServices(void *enumerator, cIGZUnknown *context, uint32_t iid) = 0;
	virtual bool AddHook(void *hook) = 0;
	virtual bool RemoveHook(void *hook) = 0;
	virtual bool AddToTick(cIGZSystemService *service) = 0;
	virtual bool RemoveFromTick(cIGZSystemService *service) = 0;
	virtual bool AddToOnIdle(cIGZSystemService *service) = 0;
	virtual bool RemoveFromOnIdle(cIGZSystemService *service) = 0;
	virtual int32_t GetOnIdleInterval() const = 0;
	virtual void SetOnIdleInterval(int32_t idleFrameInterval) = 0;
	virtual void OnTick(uint32_t totalTickFrames) = 0;
	virtual void OnIdle() = 0;
	virtual bool IsTickEnabled() const = 0;
	virtual void ToggleTick(bool toggle) = 0;
	virtual void Quit(int exitCode) = 0;
	virtual void AbortiveQuit(int exitCode) = 0;
	virtual cRZCmdLine *CommandLine() = 0;        // +0x54
};
cIGZFramework *RZGetFramework();                  // 0x008793EC

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();                                 // 0x0090DDF1

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : pointer(0) {}
	~cRZAutoRefCount()
	{
		if (pointer)
			pointer->Release();
	}
	operator T *() const { return pointer; }
	T *operator->() const { return pointer; }
	void **AsPPVoid()
	{
		if (pointer)
		{
			T *old = pointer;
			pointer = 0;
			old->Release();
		}
		return (void **)&pointer;
	}
	T *pointer;
};

// the service pointer of the game code; its destructor is out of line
template <class T, uint32_t iid, uint32_t srvid> class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame()
	{
		service = 0;
		if (cIGZFramework *framework = RZGetFramework())
			framework->GetSystemService(srvid, iid, (void **)&service);
	}
	~cRZSysServPtrGame();                         // 0x004495C0
	operator T *() const { return service; }
	T *operator->() const { return service; }
protected:
	T *service;
};

class cIGZGDriver;
class cIGZDriverUser : public cIGZUnknown { public: virtual void SetGDriver(cIGZGDriver *driver) = 0; };   // interface 0xfac0e219, the name is a guess
struct sGDriverInfo
{
	char pad_0x00[0x30];
	bool hardware;                                // +0x30
};
class cIGZGDriver : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	virtual void GetDriverInfo(sGDriverInfo &info) = 0;               // +0x100
};
class cIGZGraphicSystem2 : public cIGZUnknown
{
public:
	virtual cIGZGDriver *GetGDriver() = 0;        // +0x0c
	virtual int GetGDriverCount() = 0;            // +0x10
	virtual cIGZGDriver *GetGDriverAt(int index) = 0;   // +0x14
	SLOT(0x18)
	virtual void SetGDriver(cIGZGDriver *driver) = 0; // +0x1c
	SLOT4(0x2) SLOT4(0x3) SLOT(0x40) SLOT(0x44)
	virtual void SetDisplayAdjustment(bool enable, float amount) = 0;   // the name is a guess, +0x48
};
struct cGZDisplayMode { int width, height, depth; char pad_0x0c[0x10]; };
class cIGZCanvas : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual bool IsInitialized() = 0;             // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual void Show() = 0;                      // +0x2c
	SLOT(0x30)
	virtual void SetCaption(const cIGZString &caption) = 0;           // +0x34
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT(0x20) SLOT(0x24)
	virtual void GetDesktopMode(cGZDisplayMode &mode) = 0;            // +0x28
	virtual void GetWindowMode(cGZDisplayMode &mode) = 0;             // +0x2c
	SLOT(0x30) SLOT(0x34)
	virtual cIGZCanvas *GetCanvas() = 0;          // +0x38
};
cIGZGraphicSystem *RZGetGraphicSystem();          // 0x00913C1A

class cIGZMainWindow : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT4(0x10) SLOT4(0x11) SLOT(0x120) SLOT(0x124)
	virtual void SetCaption(const cIGZString &caption) = 0;           // +0x128
};
class cIGZWinMgr : public cIGZUnknown { public: virtual cIGZMainWindow *GetMainWindow() = 0; };
cIGZWinMgr *RZGetWindowManager();                 // 0x00913C46

class cIGZFont;
class cIGZFontSystem : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual cIGZFont *GetFont(uint32_t id) = 0;   // +0x14
	virtual bool SetFont(uint32_t id, cIGZFont *font) = 0;            // +0x18
};
cIGZFontSystem *RZGetFontSystem();                // 0x00913C72

class cIGZServiceC1085722 : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual bool AddNotification(cIGZMessageTarget *target, uint32_t type) = 0;   // +0x14
};
cIGZServiceC1085722 *RZGetServiceC1085722();      // 0x00913B97
class cIGZErrorService : public cIGZUnknown { public: SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) virtual int GetLastError() = 0; };
cIGZErrorService *RZGetService0054B7D5();         // 0x00913D7A

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                        // 0x009134D6
	static void *operator new(unsigned int size); // 0x009133DA
	UNKNOWN_IMPL
	char data[0x2c - 4];
	SLOT(0x0c) SLOT(0x10)
	virtual void SetType(uint32_t type);       // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT4(0x2)
	virtual void SetVoid1(void *data);         // +0x30
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80)
	virtual void SetIGZUnknown(cIGZUnknown *unknown);              // +0x84
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *message) = 0;
	virtual bool MessagePost(cRZMessage2Standard *message, bool pushFront) = 0;
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t type) = 0;   // +0x14
};
typedef cRZSysServPtrGame<cIGZMessageServer2, 0x652294c7, 0x04fa845b> cMessageServer2Ptr;

struct SurfaceFormat
{
	int format, bitDepth;
	SurfaceFormat(int format);                    // 0x0044A490
};
class cIGZTextureFont : public cIGZUnknown        // interface 0x656ddc26, the name is a guess
{
public:
	SLOT(0x0c) SLOT4(0x1)
	virtual void SetFormat(SurfaceFormat format) = 0;                 // +0x20
};
class cIGZFontService : public cIGZUnknown        // service 0x056b906e, the name is a guess
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT(0x50)
	virtual bool GetClass(uint32_t clsid, void **outPtr) = 0;         // +0x54
};

struct SC4VideoPreferences
{
	bool automatic;                               // +0x00
	char pad_0x01[6];
	bool hardwareDriver;                          // +0x07, the hardware driver was in use
	char pad_0x08[8];
	int width, height, depth;                     // +0x10
};
struct SC4Preferences
{
	bool fullScreen;                              // +0x00
	char pad_0x01[0xf0c - 1];
	SC4VideoPreferences video;                    // +0xf0c
};
struct cRenderSwitches
{
	char pad_0x00[0x1c];
	bool useSoftwareDriver;                       // +0x1c
	char pad_0x1d[0x43c - 0x1d];
	bool adjustDisplay;                           // +0x43c, the name is a guess
};
struct cRenderSettings { char pad_0x00[0x24c]; float displayAdjustment; };   // +0x24c
class cISC4RenderProperties
{
public:
	char pad_0x00[0xc];
	cRenderSwitches *switches;                    // +0x0c
	char pad_0x10[0x24 - 0x10];
	cRenderSettings *settings;                    // +0x24
};
class cIGZPropertySystem : public cIGZUnknown     // class 0x0a1d8285, the name is a guess
{
public:
	virtual void SetRenderProperties(cISC4RenderProperties *properties) = 0;   // +0x0c
	virtual void Init() = 0;                      // +0x10
	SLOT(0x14) SLOT(0x18)
	virtual int GetValue(int id) = 0;             // +0x1c
};
class cInitializable : public cIGZUnknown { public: virtual bool Init() = 0; };   // +0x0c
class cISC4AnimationCoordinator : public cInitializable {};
class cISC4Nation : public cInitializable {};
class cISCStringDetokenizer : public cInitializable {};
class cISLWinLocationSaver : public cInitializable {};
class cIGZGimexFactory;
class cISCLua : public cIGZUnknown { public: virtual bool Init(uint32_t libraries) = 0; };   // +0x0c
class cIGZCheatCodeManager : public cIGZUnknown
{
public:
	virtual bool RegisterCheatCode(uint32_t id, const cIGZString &code) = 0;     // +0x0c
	SLOT(0x10)
	virtual bool AddNotification(cIGZMessageTarget *target, uint32_t id) = 0;    // +0x14
};
// the classes created here (each constructor is out of line)
class cGZCheatCodeManager : public cIGZCheatCodeManager
{
public:
	cGZCheatCodeManager();                        // 0x00921970
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool RegisterCheatCode(uint32_t id, const cIGZString &code);
	virtual void vfn_0x10();
	virtual bool AddNotification(cIGZMessageTarget *target, uint32_t id);
	char data[0x80 - 4];
};
class cISC4GlyphTextureManager : public cIGZUnknown {};
class cSC4GlyphTextureManager : public cISC4GlyphTextureManager, public cIGZSystemService
{
public:
	cSC4GlyphTextureManager();                    // 0x005D8CA0
	UNKNOWN_IMPL
	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(int32_t totalTickFrames);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();
	char data[0x4c - 8];
};
class cSCStringDetokenizerDefault : public cISCStringDetokenizer
{
public:
	cSCStringDetokenizerDefault();                // 0x0044B990
	UNKNOWN_IMPL
	virtual bool Init();
	char data[0x94 - 4];
};
class cSLWinLocationSaver : public cISLWinLocationSaver
{
public:
	cSLWinLocationSaver();                        // 0x00603C80
	UNKNOWN_IMPL
	virtual bool Init();
	char data[0x1c - 4];
};
class cSC4AnimationCoordinator : public cISC4AnimationCoordinator
{
public:
	cSC4AnimationCoordinator();                   // 0x0046F8B0
	UNKNOWN_IMPL
	virtual bool Init();
	char data[0xc - 4];
};
class cSC4ToolTipManager : public cIGZUnknown
{
public:
	cSC4ToolTipManager();                         // 0x007E9300
	UNKNOWN_IMPL
	virtual void vfn_0x0c();
	virtual void Init(cIGZFont *font, int a, int b);                  // +0x10
	char data[0x40 - 4];
};
class cClass48C1E0 : public cIGZUnknown
{
public:
	cClass48C1E0();                               // 0x0048C1E0
	UNKNOWN_IMPL
	void Load();                                  // 0x0048C100
	char data[0x14 - 4];
};
class cSC4Nation : public cISC4Nation
{
public:
	cSC4Nation();                                 // 0x00497670
	UNKNOWN_IMPL
	virtual bool Init();
	char data[0x3c - 4];
};
class cSC4TutorialRegistry { public: void Init(); };                      // 0x004B7720

// cISC4App: the slots up to the last one used here
class cISC4App : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT(0x40)
	virtual bool SavePreferences() = 0;                                       // +0x44
	virtual void EnableFullGamePauseOnAppFocusLoss(bool enable) = 0;
	virtual void ApplyVideoPreferences(const SC4VideoPreferences &preferences) = 0;   // +0x4c
	virtual void GetAutoVideoPreferences(SC4VideoPreferences &preferences) = 0;       // +0x50
};
class cGZApp : public cIGZSystemService {};

class cSC4App : public cIGZMessageTarget, public cIGZMessageTarget2, public cIGZWinMessageTarget, public cISC4App, public cGZApp
{
public:
	char pad_0x14[0x4c - 0x14];
	cIGZMainWindow *mainWindow;                   // +0x4c
	char pad_0x50[4];
	cISC4Nation *nation;                          // +0x54
	char pad_0x58[0x1cc - 0x58];
	cSC4TutorialRegistry tutorialRegistry;        // +0x1cc
	char pad_0x1cd[0x314 - 0x1cd];
	cISC4AnimationCoordinator *animationCoordinator;   // +0x314
	cIGZCheatCodeManager *cheatCodeManager;       // +0x318
	cSC4ToolTipManager *toolTipManager;           // +0x31c
	char pad_0x320[0x3b0 - 0x320];
	SC4Preferences *preferences;                  // +0x3b0
	char pad_0x3b4[0x5c0 - 0x3b4];
	cIGZGimexFactory *gimexFactory;               // +0x5c0
	cISCStringDetokenizer *stringDetokenizer;     // +0x5c4
	cISLWinLocationSaver *winLocationSaver;       // +0x5c8
	char pad_0x5cc[0x630 - 0x5cc];
	cISC4RenderProperties *renderProperties;      // +0x630
	cRZAutoRefCount<cIGZPropertySystem> propertySystem;   // +0x634
	char pad_0x638[0x658 - 0x638];
	cClass48C1E0 *object_0x658;                   // +0x658
	char pad_0x65c[4];
	cSC4GlyphTextureManager *glyphTextureManager; // +0x660
	cRZAutoRefCount<cISCLua> luaInterpreter;      // +0x664

	virtual bool WindowSetup();                   // +0x10
	virtual bool WindowShutdown();
	virtual void ReadPreferences();
	virtual bool ReadCommandLine();
	virtual void SetupWinCtrlMgr();               // +0x20
	virtual bool Init();
	bool LoadResources();                         // 0x004572B0, the name is a guess
	void PostSC4AppMessage(uint32_t type, bool post);   // 0x00449BA0
};

extern const char *gGPCheatName;                  // 0x00B07EB8 "GP"
extern const char *gCreateExceptionCheatName;     // 0x00B07EBC "CreateException"
extern const char *gForceIdleCheatName;           // 0x00B07EC0 "ForceIdle"
extern const char *gAppName;                      // 0x00B07EC4 "SimCity 4"
// installKey is a function-local static of cSC4App::Init in the original (`static cRZString installKey("...")`
// compiles to the same bytes); its atexit destructor 0x00A7ACF0 is integrated as a separate function, so
// the guard, the object and the destructor are named here.
extern cRZString gInstallKey;                     // 0x00B21430
extern unsigned int gInstallKeyGuard;             // 0x00B21444
void __cdecl Dtor_00A7ACF0();
extern bool g_b07ee0;
extern int g_b21420;

bool GetRegistryString(const cRZString &key, cRZString &value);              // 0x005FAB10
void ShowMessageBox(const cIGZString &text, const cIGZString &caption);      // 0x005F8950
bool SetupRendererCallback(int unused);           // 0x007C3BB0
void SetRendererGDriver(cIGZGDriver *driver);     // 0x007C3810
bool SetupTextureFonts();                         // 0x00602290
bool SetupFrameCounter();                         // 0x00602540

#pragma code_seg(".text$0044AC30")
static void CheckGDriver(cIGZGraphicSystem2 *graphicSystem, SC4VideoPreferences &video)
{
	if (graphicSystem)
	{
		sGDriverInfo info;
		graphicSystem->GetGDriver()->GetDriverInfo(info);
		if (info.hardware)
			video.hardwareDriver = true;
		else if (video.hardwareDriver)
		{
			ShowMessageBox(cRZString("Could not initialize the hardware driver. Using the software driver instead."), cRZString("SimCity 4"));
			video.hardwareDriver = false;
			video.automatic = true;
		}
	}
}
#pragma code_seg(".text$004497E0")
static void SelectSoftwareGDriver(cIGZGraphicSystem2 *graphicSystem)
{
	if (graphicSystem)
	{
		sGDriverInfo info;
		graphicSystem->GetGDriver()->GetDriverInfo(info);
		if (info.hardware)
		{
			int count = graphicSystem->GetGDriverCount();
			int i;
			cIGZGDriver *driver;
			for (i = 0; i < count; i++)
			{
				driver = graphicSystem->GetGDriverAt(i);
				driver->GetDriverInfo(info);
				if (!info.hardware)
					break;
			}
			if (i < count && driver != graphicSystem->GetGDriver())
			{
				graphicSystem->SetGDriver(driver);
				cRZSysServPtrGame<cIGZDriverUser, 0xfac0e219, 0x1ac0e11a> user;
				if (user)
					user->SetGDriver(driver);
				SetRendererGDriver(driver);
			}
		}
	}
}
#pragma code_seg(".text$0044C320")
bool cSC4App::Init()
{
	cIGZFramework *framework = RZGetFramework();
	cIGZWinMgr *windowManager = RZGetWindowManager();
	cIGZFontSystem *fontSystem = RZGetFontSystem();
	cIGZCanvas *canvas = RZGetGraphicSystem()->GetCanvas();
	cIGZCOM *com = GZCOM();
	cIGZGraphicSystem *graphicSystem = RZGetGraphicSystem();
	cIGZGraphicSystem2 *graphicSystem2 = 0;
	cRZCmdLine commandLine(*framework->CommandLine());
	if (!(gInstallKeyGuard & 1))
	{
		gInstallKeyGuard |= 1;
		gInstallKey.cRZString::cRZString("HKEY_LOCAL_MACHINE\\SOFTWARE\\Maxis\\SimCity 4\\Install Dir");
		atexit(Dtor_00A7ACF0);
	}
	cRZString installDirectory;
	if (!GetRegistryString(gInstallKey, installDirectory))
		return false;
	if (canvas && canvas->IsInitialized())
	{
		graphicSystem->QueryInterface(0xc47b747c, (void **)&graphicSystem2);
		CheckGDriver(graphicSystem2, preferences->video);
		SetupRendererCallback(0);
		if (graphicSystem2)
			SetRendererGDriver(graphicSystem2->GetGDriver());
		GZCOM()->GetClassObject(0x0a1d8285, 0x0a1d8284, propertySystem.AsPPVoid());
		propertySystem->SetRenderProperties(renderProperties);
		propertySystem->Init();
		if (preferences->video.automatic)
		{
			SC4VideoPreferences &video = preferences->video;
			GetAutoVideoPreferences(video);
			cGZDisplayMode windowMode;
			graphicSystem->GetWindowMode(windowMode);
			cGZDisplayMode desktopMode;
			graphicSystem->GetDesktopMode(desktopMode);
			video.width = windowMode.width;
			video.height = windowMode.height;
			video.depth = desktopMode.depth;
			if (propertySystem->GetValue(13) == 1)
				preferences->fullScreen = false;
			else
				preferences->fullScreen = true;
			preferences->video.automatic = false;
			SavePreferences();
		}
		if (renderProperties->switches->useSoftwareDriver)
			SelectSoftwareGDriver(graphicSystem2);
		ApplyVideoPreferences(preferences->video);
		bool adjust = renderProperties->switches->adjustDisplay;
		graphicSystem2->SetDisplayAdjustment(adjust, adjust ? renderProperties->settings->displayAdjustment : 0.0f);
		graphicSystem2->Release();
		graphicSystem2 = 0;

		cMessageServer2Ptr messageServer;
		if (messageServer)
		{
			cRZMessage2Standard *message = new cRZMessage2Standard;
			if (message)
				message->AddRef();
			message->SetType(0x28e9397a);
			message->SetVoid1(static_cast<cISC4App *>(this));
			message->SetIGZUnknown(static_cast<cISC4App *>(this));
			messageServer->MessageSend(message);
			message->Release();
		}
		cIGZServiceC1085722 *service = RZGetServiceC1085722();
		if (service)
			service->AddNotification(this, 0xc7aa61c6);
		if (messageServer)
		{
			messageServer->AddNotification(this, 0xfa0c6390);
			messageServer->AddNotification(this, 0x7a104750);
			messageServer->AddNotification(this, 0xba44eb51);
			messageServer->AddNotification(this, 0x49a780b2);
			messageServer->AddNotification(this, 0xea65224e);
			messageServer->AddNotification(this, 0xcbb5bb45);
			messageServer->AddNotification(this, 0x8bb5bb46);
			messageServer->AddNotification(this, 0xea8ae29a);
			messageServer->AddNotification(this, 0x26d31ec2);
		}
		cheatCodeManager = new cGZCheatCodeManager;
		cheatCodeManager->AddRef();
		cheatCodeManager->AddNotification(this, 0);
		cheatCodeManager->RegisterCheatCode(0x2ab5c431, cRZString(gGPCheatName));
		cheatCodeManager->RegisterCheatCode(0x2b60e45b, cRZString(gCreateExceptionCheatName));
		cheatCodeManager->RegisterCheatCode(0x8b6d4f8d, cRZString(gForceIdleCheatName));

		glyphTextureManager = new cSC4GlyphTextureManager;
		glyphTextureManager->AddRef();
		glyphTextureManager->Init();
		if (!gimexFactory)
			com->GetClassObject(0xa2ffb5d3, 0x02ffbb60, (void **)&gimexFactory);
		if (!stringDetokenizer)
		{
			if (!com->GetClassObject(0xaa2c8c2a, 0x8a2c3240, (void **)&stringDetokenizer))
			{
				stringDetokenizer = new cSCStringDetokenizerDefault;
				stringDetokenizer->AddRef();
			}
		}
		stringDetokenizer->Init();
		if (!luaInterpreter)
			com->GetClassObject(0xea10c4a2, 0xea10c4a2, luaInterpreter.AsPPVoid());
		luaInterpreter->Init(0x7e);
		if (!winLocationSaver)
		{
			if (!com->GetClassObject(0xaa601692, 0xaa6016b1, (void **)&winLocationSaver))
			{
				winLocationSaver = new cSLWinLocationSaver;
				winLocationSaver->AddRef();
			}
		}
		winLocationSaver->Init();
		if (!LoadResources())
		{
			g_b07ee0 = false;
			g_b21420 = RZGetService0054B7D5()->GetLastError();
			return false;
		}
		{
			cRZSysServPtrGame<cIGZFontService, 0x656b8efc, 0x056b906e> fontService;
			cRZAutoRefCount<cIGZUnknown> fontClass;
			cRZAutoRefCount<cIGZTextureFont> textureFont;
			fontService->GetClass(0x856ddbac, fontClass.AsPPVoid());
			if (fontClass->QueryInterface(0x656ddc26, textureFont.AsPPVoid()))
				textureFont->SetFormat(1);
		}
		if (windowManager)
		{
			mainWindow = windowManager->GetMainWindow();
			if (mainWindow)
				mainWindow->SetCaption(cRZString(gAppName));
		}
		canvas->SetCaption(cRZString(gAppName));
		canvas->Show();

		animationCoordinator = new cSC4AnimationCoordinator;
		animationCoordinator->AddRef();
		SetupTextureFonts();
		animationCoordinator->Init();
		SetupWinCtrlMgr();
		fontSystem->SetFont(0xa2cae9df, fontSystem->GetFont(0x68963c4c));
		if (!toolTipManager)
		{
			toolTipManager = new cSC4ToolTipManager;
			toolTipManager->AddRef();
			toolTipManager->Init(fontSystem->GetFont(0xa2cae9df), 3, 1);
		}
		object_0x658 = new cClass48C1E0;
		object_0x658->AddRef();
		object_0x658->Load();
		WindowSetup();
		tutorialRegistry.Init();
		if (!nation)
		{
			nation = new cSC4Nation;
			nation->AddRef();
			nation->Init();
		}
		SetupFrameCounter();
		RZGetFramework()->AddToOnIdle(this);
		PostSC4AppMessage(0x28e9397b, false);
		return true;
	}
	preferences->video.hardwareDriver = false;
	preferences->video.automatic = true;
	SavePreferences();
	ShowMessageBox(cRZString("SimCity 4 will run with the software driver when next launched."), cRZString("SimCity 4"));
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 004497E0 0044AC30 (file-static; integrated with their caller 0044C320 once it matches)
// improves: 004497E0 0044AC30 0044C320
