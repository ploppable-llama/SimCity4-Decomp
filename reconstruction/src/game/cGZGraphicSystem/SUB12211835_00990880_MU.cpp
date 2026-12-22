// cGfxDriverBase_00990880::Init (cGZGraphicSystem::Init, Mac name): reads the "flipping"
// command-line option, loads the driver list, takes the current and requested
// video modes, picks the mode, creates the screen buffer and registers the
// system with the framework and the message server. Declarations follow
// reconstruction/src/game/cGfxDriverBase_00990880/GfxDriverDD2.cpp.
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
	virtual uint32_t GetServiceID_00990880() = 0;
	virtual void SetServiceID_00990880(uint32_t id) = 0;
	virtual int32_t GetServicePriority_00990880() = 0;
	virtual bool IsServiceRunning_00990880() = 0;
	virtual void SetServiceRunning_00990880(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick_00990880(uint32_t tickCount) = 0;
	virtual bool OnIdle_00990880(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority_00990880() = 0;
};

class cRZSystemService_00990880 : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService_00990880(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService_00990880();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetServiceID_00990880();
	virtual void SetServiceID_00990880(uint32_t id);
	virtual int32_t GetServicePriority_00990880();
	virtual bool IsServiceRunning_00990880();
	virtual void SetServiceRunning_00990880(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick_00990880(uint32_t tickCount);
	virtual bool OnIdle_00990880(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority_00990880();
protected:
	uint32_t serviceId;
	int32_t servicePriority;
	int32_t tickPriority;
	bool running;
};

// the command line (only GetArgument is used here)
class cIGZCommandLine_00990880 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00990880() = 0; virtual void vfn_0x10_00990880() = 0; virtual void vfn_0x14_00990880() = 0;
	virtual void vfn_0x18_00990880() = 0; virtual void vfn_0x1c_00990880() = 0;
	virtual bool GetArgument(const cIGZString &key, cIGZString &value, bool caseSensitive) = 0;   // +0x20 TODO(layout): name and third parameter guessed
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00990880() = 0;
	virtual void vfn_0x10_00990880() = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **outPtr) = 0;   // slot 5
	virtual void vfn_0x18_00990880() = 0;
	virtual void AddHook(cIGZUnknown *hook) = 0;   // slot 7 TODO(layout): name guessed
	virtual void vfn_0x20_00990880() = 0;
	virtual void AddSystemService(cIGZSystemService *service) = 0;   // slot 9 TODO(layout): name guessed
	virtual void vfn_0x28_00990880() = 0;
	virtual void vfn_0x2c_00990880() = 0;
	virtual void vfn_0x30_00990880() = 0;
	virtual void vfn_0x34_00990880() = 0;
	virtual void vfn_0x38_00990880() = 0;
	virtual void vfn_0x3c_00990880() = 0;
	virtual void vfn_0x40_00990880() = 0;
	virtual void vfn_0x44_00990880() = 0;
	virtual void vfn_0x48_00990880() = 0;
	virtual void vfn_0x4c_00990880() = 0;
	virtual void vfn_0x50_00990880() = 0;
	virtual cIGZCommandLine_00990880 *CommandLine() = 0;   // slot 21
};
cIGZFramework *RZGetFramework();   // 0x008793EC

// (a service pointer whose constructor is expanded inline here)
template <class T, uint32_t iid, uint32_t srvid>
class cGfxServPtr_00990880
{
public:
	cGfxServPtr_00990880() : srv(0)
	{
		cIGZFramework *fw = RZGetFramework();
		if (fw)
			fw->GetSystemService(srvid, iid, (void **)&srv);
	}
	~cGfxServPtr_00990880();   // 0x004495C0, 0x005C3EE0
	T *operator->() const { return srv; }
	operator T *() const { return srv; }
protected:
	T *srv;
};

// the video mode: width, height and bit depth come first (28 bytes)
struct cGfxMode_00990880
{
	cGfxMode_00990880() {}
	cGfxMode_00990880(uint32_t w, uint32_t h, uint32_t b) : width(w), height(h), bits(b) {}
	uint32_t width, height, bits;
	uint32_t pad_0xc[4];   // TODO(layout)
};
struct cGfxRect_00990880
{
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	int32_t left, top, right, bottom;
};

extern cGfxMode_00990880 g_gfxRequestedMode_00990880;   // 0x00B17AE4
extern bool g_b17add_00990880;                 // 0x00B17ADD
extern bool g_babfb4_00990880;                 // 0x00BABFB4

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

class cIGfxMsgSrv_00990880 : public cIGZUnknown
{
public:
	virtual void s3_00990880() = 0; virtual void s4_00990880() = 0;
	virtual bool AddNotification(void *target, uint32_t type) = 0;      // slot 5
	virtual bool RemoveNotification_00990880(void *target, uint32_t type) = 0;   // slot 6
};
// (the interface queried from the service at +0x108)
class cIGfxMsgHolder_00990880 : public cIGZUnknown
{
public:
	virtual cIGfxMsgSrv_00990880 *MessageServer() = 0;   // slot 3
};
// (the service registering the +0x2C interface)
class cIGfxHookSrv_00990880 : public cIGZUnknown
{
public:
	virtual void s3_00990880() = 0; virtual void s4_00990880() = 0;
	virtual bool AddHook(void *hook, uint32_t type) = 0;   // slot 5
};

class cIGfxA_00990880;
class cGfxMsgInfo_00990880;
class cGfxMsgTarget_00990880
{
public:
	cGfxMsgTarget_00990880() : owner(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0062C980
	virtual uint32_t AddRef();   // 0x008CD450
	virtual uint32_t Release();   // 0x008CD450
	virtual bool DoMessage(cGfxMsgInfo_00990880 *msg);   // 0x0098EC80
	cIGfxA_00990880 *owner;
};

struct cGfxStrMember_00990880 { void *vptr; char *start, *finish, *eos; uint32_t refCount; };

struct cGfxState_00990880
{
	unsigned depth : 6; unsigned fa : 1; unsigned fb : 1; unsigned fc : 1; unsigned fpad : 23;
	uint32_t w0, w1, w2, w3, w4, w5, w6;
};

class cGfxModeList_00990880 : public cIGZUnknown
{
public:
	virtual void cGfxModeList_s3_00990880() = 0;
	virtual void cGfxModeList_s4_00990880() = 0;
	virtual void cGfxModeList_s5_00990880() = 0;
	virtual void cGfxModeList_s6_00990880() = 0;
	virtual void cGfxModeList_s7_00990880() = 0;
	virtual void cGfxModeList_s8_00990880() = 0;
	virtual void cGfxModeList_s9_00990880() = 0;
	virtual void cGfxModeList_s10_00990880() = 0;
	virtual void cGfxModeList_s11_00990880() = 0;
	virtual void cGfxModeList_s12_00990880() = 0;
	virtual void cGfxModeList_s13_00990880() = 0;
	virtual void cGfxModeList_s14_00990880() = 0;
	virtual void cGfxModeList_s15_00990880() = 0;
	virtual void cGfxModeList_s16_00990880() = 0;
	virtual void cGfxModeList_s17_00990880() = 0;
	virtual void cGfxModeList_s18_00990880() = 0;
	virtual void cGfxModeList_s19_00990880() = 0;
	virtual void cGfxModeList_s20_00990880() = 0;
	virtual void cGfxModeList_s21_00990880() = 0;
	virtual void cGfxModeList_s22_00990880() = 0;
	virtual void cGfxModeList_s23_00990880() = 0;
	virtual void cGfxModeList_s24_00990880() = 0;
	virtual void cGfxModeList_s25_00990880() = 0;
	virtual void cGfxModeList_s26_00990880() = 0;
	virtual void cGfxModeList_s27_00990880() = 0;
	virtual void cGfxModeList_s28_00990880() = 0;
	virtual void cGfxModeList_s29_00990880() = 0;
	virtual void cGfxModeList_s30_00990880() = 0;
	virtual void cGfxModeList_s31_00990880() = 0;
	virtual void cGfxModeList_s32_00990880() = 0;
	virtual void cGfxModeList_s33_00990880() = 0;
	virtual void cGfxModeList_s34_00990880() = 0;
	virtual void cGfxModeList_s35_00990880() = 0;
	virtual void cGfxModeList_s36_00990880() = 0;
	virtual void cGfxModeList_s37_00990880() = 0;
	virtual void cGfxModeList_s38_00990880() = 0;
	virtual void cGfxModeList_s39_00990880() = 0;
	virtual void cGfxModeList_s40_00990880() = 0;
	virtual void cGfxModeList_s41_00990880() = 0;
	virtual void cGfxModeList_s42_00990880() = 0;
	virtual void cGfxModeList_s43_00990880() = 0;
	virtual void cGfxModeList_s44_00990880() = 0;
	virtual void cGfxModeList_s45_00990880() = 0;
	virtual void cGfxModeList_s46_00990880() = 0;
	virtual void cGfxModeList_s47_00990880() = 0;
	virtual void cGfxModeList_s48_00990880() = 0;
	virtual void cGfxModeList_s49_00990880() = 0;
	virtual void cGfxModeList_s50_00990880() = 0;
	virtual void cGfxModeList_s51_00990880() = 0;
	virtual void cGfxModeList_s52_00990880() = 0;
	virtual void cGfxModeList_s53_00990880() = 0;
	virtual void cGfxModeList_s54_00990880() = 0;
	virtual void cGfxModeList_s55_00990880() = 0;
	virtual void cGfxModeList_s56_00990880() = 0;
	virtual void cGfxModeList_s57_00990880() = 0;
	virtual void cGfxModeList_s58_00990880() = 0;
	virtual void cGfxModeList_s59_00990880() = 0;
	virtual void cGfxModeList_s60_00990880() = 0;
	virtual void cGfxModeList_s61_00990880() = 0;
	virtual void cGfxModeList_s62_00990880() = 0;
	virtual void cGfxModeList_s63_00990880() = 0;
	virtual void cGfxModeList_s64_00990880() = 0;
	virtual void cGfxModeList_s65_00990880() = 0;
	virtual void cGfxModeList_s66_00990880() = 0;
	virtual void cGfxModeList_s67_00990880() = 0;
	virtual void cGfxModeList_s68_00990880() = 0;
	virtual void cGfxModeList_s69_00990880() = 0;
	virtual void cGfxModeList_s70_00990880() = 0;
	virtual void cGfxModeList_s71_00990880() = 0;
	virtual void cGfxModeList_s72_00990880() = 0;
	virtual void cGfxModeList_s73_00990880() = 0;
	virtual void cGfxModeList_s74_00990880() = 0;
	virtual void cGfxModeList_s75_00990880() = 0;
	virtual void cGfxModeList_s76_00990880() = 0;
	virtual void cGfxModeList_s77_00990880() = 0;
	virtual uint32_t DriverID() = 0;   // slot 78
};

// the surface interface at +0x4C of the screen buffer (slot 4 sets it up)
struct cGfxSurfFormat_00990880
{
	cGfxSurfFormat_00990880(int32_t a, int32_t b) : type(a), flags(b) {}
	cGfxSurfFormat_00990880(const cGfxSurfFormat_00990880 &o) : type(o.type), flags(o.flags) {}
	int32_t type, flags;   // TODO(layout)
};
class cIGfxSurface_00990880
{
public:
	virtual void s0_00990880(); virtual void s1(); virtual void s2(); virtual void s3_00990880();
	virtual bool Create(uint32_t width, uint32_t height, bool flag, cGfxSurfFormat_00990880 format);   // slot 4
};

class cIGfxA_00990880 : public cIGZUnknown
{
public:
	virtual void a03_00990880() = 0; virtual void a04_00990880() = 0; virtual void a05_00990880() = 0; virtual void a06_00990880() = 0;
	virtual void a07_00990880() = 0; virtual void a08_00990880() = 0; virtual void a09_00990880() = 0;
	virtual cGfxMode_00990880 a10_00990880() = 0;
};
class cIGfxB_00990880 : public cIGZUnknown
{
public:
	virtual cGfxModeList_00990880 *b03_00990880() = 0;
	virtual void b04_00990880() = 0;
	virtual cGfxModeList_00990880 *b05_00990880(uint32_t idx) = 0;
	virtual cGfxModeList_00990880 *b06_00990880(uint32_t id) = 0;
	virtual void b07_00990880(cGfxModeList_00990880 *l) = 0;
	virtual void b08_00990880(int v) = 0;
	virtual void b09_00990880() = 0;
	virtual bool b10_00990880(const cGfxMode_00990880 *mode, uint32_t id) = 0;
	virtual bool b11_00990880(const cGfxMode_00990880 *mode, uint32_t id) = 0;
};
class cIGfxC_00990880 : public cIGZUnknown { public: virtual void c03_00990880() = 0; };
class cIGfxD_00990880 : public cIGZUnknown { public: virtual void d03_00990880() = 0; };
class cIGfxE_00990880 : public cIGZUnknown { public: virtual void e03_00990880() = 0; };

// the screen buffer (0x88 bytes, constructor 0x00991DA0)
class cGZScreenBuffer_00990880 : public cIGZUnknown
{
public:
	cGZScreenBuffer_00990880();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00990880();
	virtual void vfn_0x10_00990880();
	virtual void vfn_0x14_00990880();
	virtual void vfn_0x18_00990880();
	virtual void vfn_0x1c_00990880();
	virtual void vfn_0x20_00990880();
	virtual void vfn_0x24_00990880();
	virtual void vfn_0x28_00990880();
	virtual void vfn_0x2c_00990880();
	virtual void vfn_0x30_00990880();
	virtual void vfn_0x34_00990880();
	virtual void vfn_0x38_00990880();
	virtual void vfn_0x3c_00990880();
	virtual void vfn_0x40_00990880();
	virtual void vfn_0x44_00990880();
	virtual void vfn_0x48_00990880();
	virtual void vfn_0x4c_00990880();
	virtual void vfn_0x50_00990880();
	virtual void vfn_0x54_00990880();
	virtual void vfn_0x58_00990880();
	virtual void vfn_0x5c_00990880();
	virtual void vfn_0x60_00990880();
	virtual void vfn_0x64_00990880();
	virtual void vfn_0x68_00990880();
	virtual void vfn_0x6c_00990880();
	virtual void vfn_0x70_00990880();
	virtual void vfn_0x74_00990880();
	virtual void vfn_0x78_00990880();
	virtual void vfn_0x7c_00990880();
	virtual void vfn_0x80_00990880();
	virtual void vfn_0x84_00990880();
	virtual void vfn_0x88_00990880();
	virtual void vfn_0x8c_00990880();
	virtual void vfn_0x90_00990880();
	virtual void vfn_0x94_00990880();
	virtual void vfn_0x98_00990880();
	virtual void vfn_0x9c_00990880();
	virtual void vfn_0xa0_00990880();
	virtual void vfn_0xa4_00990880();
	virtual void vfn_0xa8_00990880();
	virtual void vfn_0xac_00990880();
	virtual void vfn_0xb0_00990880();
	virtual void vfn_0xb4_00990880();
	virtual void vfn_0xb8_00990880();
	virtual void SetOwner(cIGfxA_00990880 *owner);   // slot 47
	uint8_t pad_0x4[0x4c - 4];
	cIGfxSurface_00990880 surface;   // +0x4C
	uint8_t pad_0x50[0x88 - 0x50];
};

class cGfxDriverBase_00990880 : public cRZSystemService_00990880, public cIGfxA_00990880, public cIGfxB_00990880, public cIGfxC_00990880, public cIGfxD_00990880, public cIGfxE_00990880
{
public:
	virtual bool Init();
	bool LoadDrivers_00990880();   // 0x009904D0
	bool Pick98E450_00990880(const cGfxMode_00990880 *m, uint32_t id);   // 0x0098E450
	bool m30;   // +0x30
	int32_t m34;   // +0x34
	cRZCriticalSection cs;   // +0x38
	bool m40;
	bool m41;
	bool m42;
	int32_t m44;
	int32_t m48;
	uint16_t m4c, m4e, m50, m52;
	cGfxRect_00990880 rect54;   // +0x54
	int32_t m64;   // +0x64
	cIGZFramework *m68;   // +0x68
	cIGfxMsgSrv_00990880 *m6c;   // +0x6c
	cGfxMsgTarget_00990880 msgTarget;   // +0x70
	std::map<uint32_t, cGfxModeList_00990880 *> modes;   // +0x78
	int32_t m84;   // +0x84
	cGfxStrMember_00990880 name88;   // +0x88
	cGfxModeList_00990880 *m9c;
	uint8_t ma0, ma1;   // +0xa0
	bool ma2;   // +0xa2
	uint8_t pada3;
	cGfxMode_00990880 modeA4;   // +0xa4
	cGfxMode_00990880 modeC0;   // +0xc0
	cGfxState_00990880 state;   // +0xdc
	bool mfc;   // +0xfc
	bool mfd;
	uint8_t padfe[0x100 - 0xfe];
	cGZScreenBuffer_00990880 *m100;   // +0x100
	cRZAutoRefCount<cIGZUnknown> m104;   // +0x104
	cIGZUnknown *m108;   // +0x108
};

#pragma code_seg(".text$00990880")
bool cGfxDriverBase_00990880::Init()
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
	cIGZCommandLine_00990880 *cmdLine = m68->CommandLine();
	cRZString value;
	cRZString key;
	ma2 = (g_babfb4_00990880 == 0);
	{
		cRZString option("flipping");
		key = option;
	}
	if (cmdLine->GetArgument(key, value, true))
	{
		value.MakeLower();
		if (value.find("off") == 0)
			g_b17add_00990880 = false;
	}
	if (b03_00990880())
	{
		cGfxModeList_00990880 *list = b03_00990880();
		modes.insert(modes.end(), std::map<uint32_t, cGfxModeList_00990880 *>::value_type(b03_00990880()->DriverID(), list));
	}
	else if (!LoadDrivers_00990880())
		return false;
	modeC0 = a10_00990880();
	if (!ma2 && (modeC0.bits != g_gfxRequestedMode_00990880.bits || modeC0.width < g_gfxRequestedMode_00990880.width || modeC0.height < g_gfxRequestedMode_00990880.height))
		ma2 = true;
	uint32_t id = b03_00990880()->DriverID();
	if (ma2 && !b10_00990880(&g_gfxRequestedMode_00990880, id) && !b11_00990880(&g_gfxRequestedMode_00990880, id))
		ma2 = false;
	rect54.Set(0, 0, g_gfxRequestedMode_00990880.width, g_gfxRequestedMode_00990880.height);
	modeA4 = cGfxMode_00990880(rect54.Width(), rect54.Height(), g_gfxRequestedMode_00990880.bits);
	if (!Pick98E450_00990880(&g_gfxRequestedMode_00990880, id))
		return false;
	m100 = new cGZScreenBuffer_00990880;
	m100->AddRef();
	m100->surface.Create(g_gfxRequestedMode_00990880.width, g_gfxRequestedMode_00990880.height, g_b17add_00990880, cGfxSurfFormat_00990880(1, 0));
	m100->SetOwner(this);
	m68->AddSystemService(this);
	m68->AddHook(static_cast<cIGfxC_00990880 *>(this));
	cGfxServPtr_00990880<cIGfxHookSrv_00990880, 0x652294C7, 0x04FA845B> hookSrv;
	if (hookSrv)
		hookSrv->AddHook(static_cast<cIGfxE_00990880 *>(this), 0x8ACAA95F);
	cGfxServPtr_00990880<cIGZUnknown, 0x66B217A1, 0xA3460DEB> msgSrvOwner;
	m108 = msgSrvOwner;
	if (m108)
	{
		m108->AddRef();
		msgTarget.owner = this;
		cIGfxMsgHolder_00990880 *holder = 0;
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
