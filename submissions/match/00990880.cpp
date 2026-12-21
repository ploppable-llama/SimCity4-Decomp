// cGfxDriverBase::Init (cGZGraphicSystem::Init, Mac name): reads the "flipping"
// command-line option, loads the driver list, takes the current and requested
// video modes, picks the mode, creates the screen buffer and registers the
// system with the framework and the message server. Declarations follow
// reconstruction/src/game/cGfxDriverBase/GfxDriverDD2.cpp.
#include <string>
#include <map>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"

// (cIGZString.h, novtable: the original stores no interface vptr in the inline constructors)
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

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}   // (cl calls its out-of-line copy at 0x00408480)
	virtual ~cRZString() {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	void MakeLower();   // 0x0090EAC5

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

// the command line (only GetArgument is used here)
class cIGZCommandLine : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0;
	virtual bool GetArgument(const cIGZString &key, cIGZString &value, bool caseSensitive) = 0;   // +0x20 TODO(layout): name and third parameter guessed
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **outPtr) = 0;   // slot 5
	virtual void vfn_0x18() = 0;
	virtual void AddHook(cIGZUnknown *hook) = 0;   // slot 7 TODO(layout): name guessed
	virtual void vfn_0x20() = 0;
	virtual void AddSystemService(cIGZSystemService *service) = 0;   // slot 9 TODO(layout): name guessed
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual cIGZCommandLine *CommandLine() = 0;   // slot 21
};
cIGZFramework *RZGetFramework();   // 0x008793EC

// (a service pointer whose constructor is expanded inline here)
template <class T, uint32_t iid, uint32_t srvid>
class cGfxServPtr
{
public:
	cGfxServPtr() : srv(0)
	{
		cIGZFramework *fw = RZGetFramework();
		if (fw)
			fw->GetSystemService(srvid, iid, (void **)&srv);
	}
	~cGfxServPtr();   // 0x004495C0, 0x005C3EE0
	T *operator->() const { return srv; }
	operator T *() const { return srv; }
protected:
	T *srv;
};

// the video mode: width, height and bit depth come first (28 bytes)
struct cGfxMode
{
	cGfxMode() {}
	cGfxMode(uint32_t w, uint32_t h, uint32_t b) : width(w), height(h), bits(b) {}
	uint32_t width, height, bits;
	uint32_t pad_0xc[4];   // TODO(layout)
};
struct cGfxRect
{
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	int32_t left, top, right, bottom;
};

extern cGfxMode g_gfxRequestedMode;   // 0x00B17AE4
extern bool g_b17add;                 // 0x00B17ADD
extern bool g_babfb4;                 // 0x00BABFB4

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

class cIGfxMsgSrv : public cIGZUnknown
{
public:
	virtual void s3() = 0; virtual void s4() = 0;
	virtual bool AddNotification(void *target, uint32_t type) = 0;      // slot 5
	virtual bool RemoveNotification(void *target, uint32_t type) = 0;   // slot 6
};
// (the interface queried from the service at +0x108)
class cIGfxMsgHolder : public cIGZUnknown
{
public:
	virtual cIGfxMsgSrv *MessageServer() = 0;   // slot 3
};
// (the service registering the +0x2C interface)
class cIGfxHookSrv : public cIGZUnknown
{
public:
	virtual void s3() = 0; virtual void s4() = 0;
	virtual bool AddHook(void *hook, uint32_t type) = 0;   // slot 5
};

class cIGfxA;
class cGfxMsgInfo;
class cGfxMsgTarget
{
public:
	cGfxMsgTarget() : owner(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0062C980
	virtual uint32_t AddRef();   // 0x008CD450
	virtual uint32_t Release();   // 0x008CD450
	virtual bool DoMessage(cGfxMsgInfo *msg);   // 0x0098EC80
	cIGfxA *owner;
};

struct cGfxStrMember { void *vptr; char *start, *finish, *eos; uint32_t refCount; };

struct cGfxState
{
	unsigned depth : 6; unsigned fa : 1; unsigned fb : 1; unsigned fc : 1; unsigned fpad : 23;
	uint32_t w0, w1, w2, w3, w4, w5, w6;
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
	virtual void cGfxModeList_s63() = 0;
	virtual void cGfxModeList_s64() = 0;
	virtual void cGfxModeList_s65() = 0;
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
	virtual void cGfxModeList_s77() = 0;
	virtual uint32_t DriverID() = 0;   // slot 78
};

// the surface interface at +0x4C of the screen buffer (slot 4 sets it up)
struct cGfxSurfFormat
{
	cGfxSurfFormat(int32_t a, int32_t b) : type(a), flags(b) {}
	cGfxSurfFormat(const cGfxSurfFormat &o) : type(o.type), flags(o.flags) {}
	int32_t type, flags;   // TODO(layout)
};
class cIGfxSurface
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual bool Create(uint32_t width, uint32_t height, bool flag, cGfxSurfFormat format);   // slot 4
};

class cIGfxA : public cIGZUnknown
{
public:
	virtual void a03() = 0; virtual void a04() = 0; virtual void a05() = 0; virtual void a06() = 0;
	virtual void a07() = 0; virtual void a08() = 0; virtual void a09() = 0;
	virtual cGfxMode a10() = 0;
};
class cIGfxB : public cIGZUnknown
{
public:
	virtual cGfxModeList *b03() = 0;
	virtual void b04() = 0;
	virtual cGfxModeList *b05(uint32_t idx) = 0;
	virtual cGfxModeList *b06(uint32_t id) = 0;
	virtual void b07(cGfxModeList *l) = 0;
	virtual void b08(int v) = 0;
	virtual void b09() = 0;
	virtual bool b10(const cGfxMode *mode, uint32_t id) = 0;
	virtual bool b11(const cGfxMode *mode, uint32_t id) = 0;
};
class cIGfxC : public cIGZUnknown { public: virtual void c03() = 0; };
class cIGfxD : public cIGZUnknown { public: virtual void d03() = 0; };
class cIGfxE : public cIGZUnknown { public: virtual void e03() = 0; };

// the screen buffer (0x88 bytes, constructor 0x00991DA0)
class cGZScreenBuffer : public cIGZUnknown
{
public:
	cGZScreenBuffer();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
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
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void SetOwner(cIGfxA *owner);   // slot 47
	uint8_t pad_0x4[0x4c - 4];
	cIGfxSurface surface;   // +0x4C
	uint8_t pad_0x50[0x88 - 0x50];
};

class cGfxDriverBase : public cRZSystemService, public cIGfxA, public cIGfxB, public cIGfxC, public cIGfxD, public cIGfxE
{
public:
	virtual bool Init();
	bool LoadDrivers();   // 0x009904D0
	bool Pick98E450(const cGfxMode *m, uint32_t id);   // 0x0098E450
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
	cIGZFramework *m68;   // +0x68
	cIGfxMsgSrv *m6c;   // +0x6c
	cGfxMsgTarget msgTarget;   // +0x70
	std::map<uint32_t, cGfxModeList *> modes;   // +0x78
	int32_t m84;   // +0x84
	cGfxStrMember name88;   // +0x88
	cGfxModeList *m9c;
	uint8_t ma0, ma1;   // +0xa0
	bool ma2;   // +0xa2
	uint8_t pada3;
	cGfxMode modeA4;   // +0xa4
	cGfxMode modeC0;   // +0xc0
	cGfxState state;   // +0xdc
	bool mfc;   // +0xfc
	bool mfd;
	uint8_t padfe[0x100 - 0xfe];
	cGZScreenBuffer *m100;   // +0x100
	cRZAutoRefCount<cIGZUnknown> m104;   // +0x104
	cIGZUnknown *m108;   // +0x108
};

#pragma code_seg(".text$00990880")
bool cGfxDriverBase::Init()
{
	bool ok = true;
	if (m30)
		return true;
	if (!m68)
	{
		m68 = RZGetFramework();
		if (!m68)
			return false;
	}
	cIGZCommandLine *cmdLine = m68->CommandLine();
	cRZString value;
	cRZString key;
	ma2 = (g_babfb4 == 0);
	{
		cRZString option("flipping");
		key = option;
	}
	if (cmdLine->GetArgument(key, value, true))
	{
		value.MakeLower();
		if (value.find("off") == 0)
			g_b17add = false;
	}
	if (b03())
	{
		cGfxModeList *list = b03();
		modes.insert(modes.end(), std::map<uint32_t, cGfxModeList *>::value_type(b03()->DriverID(), list));
	}
	else if (!LoadDrivers())
		return false;
	modeC0 = a10();
	if (!ma2 && (modeC0.bits != g_gfxRequestedMode.bits || modeC0.width < g_gfxRequestedMode.width || modeC0.height < g_gfxRequestedMode.height))
		ma2 = true;
	uint32_t id = b03()->DriverID();
	if (ma2 && !b10(&g_gfxRequestedMode, id) && !b11(&g_gfxRequestedMode, id))
		ma2 = false;
	rect54.Set(0, 0, g_gfxRequestedMode.width, g_gfxRequestedMode.height);
	modeA4 = cGfxMode(rect54.Width(), rect54.Height(), g_gfxRequestedMode.bits);
	if (!Pick98E450(&g_gfxRequestedMode, id))
		return false;
	m100 = new cGZScreenBuffer;
	m100->AddRef();
	m100->surface.Create(g_gfxRequestedMode.width, g_gfxRequestedMode.height, g_b17add, cGfxSurfFormat(1, 0));
	m100->SetOwner(this);
	m68->AddSystemService(this);
	m68->AddHook(static_cast<cIGfxC *>(this));
	cGfxServPtr<cIGfxHookSrv, 0x652294C7, 0x04FA845B> hookSrv;
	if (hookSrv)
		hookSrv->AddHook(static_cast<cIGfxE *>(this), 0x8ACAA95F);
	cGfxServPtr<cIGZUnknown, 0x66B217A1, 0xA3460DEB> msgSrvOwner;
	m108 = msgSrvOwner;
	if (m108)
	{
		m108->AddRef();
		msgTarget.owner = this;
		cIGfxMsgHolder *holder = 0;
		if (m108->QueryInterface(0x3AC7A210, (void **)&holder))
		{
			if (!m6c)
			{
				m6c = holder->MessageServer();
				m6c->AddRef();
			}
			if (m6c)
				m6c->AddNotification(&msgTarget, 0x1A10630A);
		}
		m30 = true;
		if (holder)
			holder->Release();
	}
	else
		ok = false;
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
