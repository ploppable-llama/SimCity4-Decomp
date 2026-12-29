// The window canvas cGZCanvasW32_0098C6F0 (vtables 0x00ADAD88 primary cIGZCanvas_0098C6F0, 0x00ADAD6C cIGZCanvasW32_0098C6F0,
// 0x00ADAD5C cIGZCanvasMessaging_0098C6F0, 0x00ADAD4C cIGZMessageTarget_0098C6F0, 0x00ADAD3C cIGZMessageTarget2_0098C6F0,
// 0x00ADAD08 cRZSystemService_0098C6F0, 0x00ADACF0 its cRZUnknown). Names from the Mac build / gzcom-dll.
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <string>
#include <list>
#include <algorithm>
#include <vector>


// Basic GZCOM types. Interface layouts follow the public gzcom-dll headers.

typedef unsigned int uint32_t;
typedef int int32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef short int16_t;
typedef signed char int8_t;
typedef __int64 int64_t;
typedef unsigned __int64 uint64_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

// cRZUnknown: the framework's reference-counted cIGZUnknown implementation
// (vtable 0x00ACE638). Constructor and destructor are out of line.


class cRZUnknown : public cIGZUnknown
{
public:
	cRZUnknown();             // 0x0090DA1E
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual ~cRZUnknown();    // 0x0090D990
	virtual uint32_t RemoveRef();
	virtual uint32_t RefCount() const;
protected:
	uint32_t refCount;
};


// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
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
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

class cIGZString : public cIGZUnknown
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

template <int N> struct F118Idx_0098C6F0 {};
template <int N> struct F118Fill_0098C6F0 : F118Fill_0098C6F0<N - 1> { virtual void f(F118Idx_0098C6F0<N>) = 0; };
template <> struct F118Fill_0098C6F0<0> {};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID_0098C6F0() = 0;
	virtual void SetServiceID_0098C6F0(uint32_t id) = 0;
	virtual int32_t GetServicePriority_0098C6F0() = 0;
	virtual bool IsServiceRunning_0098C6F0() = 0;
	virtual void SetServiceRunning_0098C6F0(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick_0098C6F0(int32_t totalTickFrames) = 0;
	virtual bool OnIdle_0098C6F0(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority_0098C6F0() = 0;
};

class cRZSystemService_0098C6F0 : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService_0098C6F0(uint32_t serviceId, int32_t priority);   // 0x0091DE0F
	virtual ~cRZSystemService_0098C6F0();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID_0098C6F0();
	virtual void SetServiceID_0098C6F0(uint32_t id);
	virtual int32_t GetServicePriority_0098C6F0();
	virtual bool IsServiceRunning_0098C6F0();
	virtual void SetServiceRunning_0098C6F0(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick_0098C6F0(int32_t totalTickFrames);
	virtual bool OnIdle_0098C6F0(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority_0098C6F0();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

// ---- the message classes of dec MessagePool989960 (declared only) ----
struct cRZPoint { int32_t x, y; };

class cFixedSizeAllocator_0098C6F0
{
public:
	void Refill_0098C6F0();  // 0x005A61B0
	void *Allocate()
	{
		if (!freeList)
			Refill_0098C6F0();
		void *p = freeList;
		freeList = *(void **)p;
		return p;
	}
	uint32_t elemSize;
	uint32_t blockSize;
	void *blocks;
	void *freeList;
};

class cIGZMessage2_0098C6F0 : public cIGZUnknown
{
public:
	virtual bool Create(uint32_t iid, void **outPtr) const = 0;
	virtual uint32_t GetType_0098C6F0() const = 0;
	virtual void SetType_0098C6F0(uint32_t type) = 0;
	virtual bool operator==(cIGZMessage2_0098C6F0 const &other) const = 0;
	virtual bool operator<(cIGZMessage2_0098C6F0 const &other) const = 0;
};
class cIGZCanvasMessage_0098C6F0 : public cIGZMessage2_0098C6F0
{
public:
	virtual void Initialize(int32_t event) = 0;
	virtual int32_t EventType_0098C6F0() const = 0;
};
class cIGZMouseMessage_0098C6F0 : public cIGZMessage2_0098C6F0
{
public:
	virtual void Initialize(int32_t event, cRZPoint const &position, uint32_t keyFlags, int32_t wheelDelta) = 0;
	virtual int32_t EventType_0098C6F0() const = 0;
	virtual cRZPoint Position() const = 0;
	virtual int32_t WheelDelta_0098C6F0() const = 0;
	virtual uint32_t KeyFlags_0098C6F0() const = 0;
};
class cIGZKeyMessage_0098C6F0 : public cIGZMessage2_0098C6F0
{
public:
	virtual void Initialize(int32_t event, uint32_t key, uint32_t keyFlags, uint32_t repeatCount) = 0;
	virtual int32_t EventType_0098C6F0() = 0;
	virtual uint32_t Key() = 0;
	virtual uint32_t KeyFlags_0098C6F0() = 0;
	virtual uint32_t RepeatCount_0098C6F0() = 0;
};
class cCanvasMessage_0098C6F0 : public cIGZCanvasMessage_0098C6F0
{
public:
	cCanvasMessage_0098C6F0();   // 0x00989CC0
	virtual ~cCanvasMessage_0098C6F0() {}
	void *operator new(size_t) { return sAllocator.Allocate(); }
	void operator delete(void *p) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_0098C6F0() const;
	virtual void SetType_0098C6F0(uint32_t type);
	virtual bool operator==(cIGZMessage2_0098C6F0 const &other) const;
	virtual bool operator<(cIGZMessage2_0098C6F0 const &other) const;
	virtual void Initialize(int32_t event);
	virtual int32_t EventType_0098C6F0() const;
	static cFixedSizeAllocator_0098C6F0 sAllocator;   // 0x00B17AAC
protected:
	uint32_t refCount, type;
	int32_t event;
};
class cMouseMessage_0098C6F0 : public cIGZMouseMessage_0098C6F0
{
public:
	cMouseMessage_0098C6F0();   // 0x00989B60
	virtual ~cMouseMessage_0098C6F0() {}
	void *operator new(size_t) { return sAllocator.Allocate(); }
	void operator delete(void *p) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_0098C6F0() const;
	virtual void SetType_0098C6F0(uint32_t type);
	virtual bool operator==(cIGZMessage2_0098C6F0 const &other) const;
	virtual bool operator<(cIGZMessage2_0098C6F0 const &other) const;
	virtual void Initialize(int32_t event, cRZPoint const &position, uint32_t keyFlags, int32_t wheelDelta);
	virtual int32_t EventType_0098C6F0() const;
	virtual cRZPoint Position() const;
	virtual int32_t WheelDelta_0098C6F0() const;
	virtual uint32_t KeyFlags_0098C6F0() const;
	static cFixedSizeAllocator_0098C6F0 sAllocator;   // 0x00B17ABC
protected:
	uint32_t refCount, type;
	int32_t event;
	cRZPoint position;
	int32_t wheelDelta;
	uint32_t keyFlags;
};
class cKeyMessage_0098C6F0 : public cIGZKeyMessage_0098C6F0
{
public:
	cKeyMessage_0098C6F0();   // 0x00989C10
	virtual ~cKeyMessage_0098C6F0() {}
	void *operator new(size_t) { return sAllocator.Allocate(); }
	void operator delete(void *p) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_0098C6F0() const;
	virtual void SetType_0098C6F0(uint32_t type);
	virtual bool operator==(cIGZMessage2_0098C6F0 const &other) const;
	virtual bool operator<(cIGZMessage2_0098C6F0 const &other) const;
	virtual void Initialize(int32_t event, uint32_t key, uint32_t keyFlags, uint32_t repeatCount);
	virtual int32_t EventType_0098C6F0();
	virtual uint32_t Key();
	virtual uint32_t KeyFlags_0098C6F0();
	virtual uint32_t RepeatCount_0098C6F0();
	static cFixedSizeAllocator_0098C6F0 sAllocator;   // 0x00B17ACC
protected:
	uint32_t refCount, type;
	int32_t event;
	uint32_t key, keyFlags, repeatCount;
};

// ---- services the canvas talks to (slot numbers only) ----
struct F118Rect_0098C6F0 { int l, t, r, b; };
class cIGZWinProcFilterW32_0098C6F0 : public cIGZUnknown
{
public:
	virtual LRESULT FilterMessage(HWND h, UINT msg, WPARAM wp, LPARAM lp, bool *handled) = 0;
};
class cIGZVariant;

struct F118Gfx_0098C6F0 : cIGZUnknown   // returned by 0x00913C1A
{
	virtual void s3_0098C6F0() = 0; virtual void s4_0098C6F0() = 0; virtual void s5_0098C6F0() = 0; virtual void s6_0098C6F0() = 0; virtual void s7_0098C6F0() = 0;
	virtual void s8_0098C6F0() = 0; virtual void s9_0098C6F0() = 0; virtual void s10_0098C6F0() = 0; virtual void s11_0098C6F0() = 0;
	virtual uint8_t s12_0098C6F0() = 0;
	virtual void s13_0098C6F0() = 0; virtual void s14_0098C6F0() = 0; virtual void s15_0098C6F0() = 0;
	virtual F118Rect_0098C6F0 *GetRect_0098C6F0(F118Rect_0098C6F0 *out) = 0;   // slot 16
};
struct F118SvcA_0098C6F0 : cIGZUnknown {};
struct F118Mode_0098C6F0 { uint32_t d0, width, height, d3; uint8_t pad_0098C6F0[0x10]; uint8_t b20; uint8_t pad2[3]; };
struct F118Desc_0098C6F0 { uint32_t flags; uint32_t d1, d2, d3, d4; };
template <int N> struct F118Pad_0098C6F0 : F118Pad_0098C6F0<N - 1> { virtual void pad_0098C6F0(F118Idx_0098C6F0<N>) = 0; };
template <> struct F118Pad_0098C6F0<0> : cIGZUnknown {};
struct F118Disp_0098C6F0 : F118Pad_0098C6F0<47>   // slots 3..49
{
	virtual int Slot50() = 0;
	virtual void p51_0098C6F0() = 0; virtual void p52_0098C6F0() = 0; virtual void p53_0098C6F0() = 0; virtual void p54_0098C6F0() = 0; virtual void p55_0098C6F0() = 0;
	virtual void p56_0098C6F0() = 0; virtual void p57_0098C6F0() = 0; virtual void p58_0098C6F0() = 0; virtual void p59_0098C6F0() = 0; virtual void p60_0098C6F0() = 0;
	virtual void p61_0098C6F0() = 0; virtual void p62_0098C6F0() = 0;
	virtual int Count_0098C6F0() = 0;   // 63
	virtual void p64_0098C6F0() = 0;
	virtual void GetMode_0098C6F0(int i, F118Mode_0098C6F0 *out) = 0;   // 65
	virtual void SetMode_0098C6F0(int i, WNDPROC proc, int zero, int value) = 0;   // 66
	virtual void p67_0098C6F0() = 0;
};
struct F118WinMgr_0098C6F0 : cIGZUnknown
{
	virtual F118Disp_0098C6F0 *GetDisplay_0098C6F0() = 0;   // 3
	virtual void s4_0098C6F0() = 0; virtual void s5_0098C6F0() = 0; virtual void s6_0098C6F0() = 0; virtual void s7_0098C6F0() = 0; virtual void s8_0098C6F0() = 0;
	virtual void s9_0098C6F0() = 0; virtual void s10_0098C6F0() = 0; virtual void s11_0098C6F0() = 0; virtual void s12_0098C6F0() = 0; virtual void s13_0098C6F0() = 0;
	virtual void s14_0098C6F0() = 0;
	virtual void Slot15(F118Desc_0098C6F0 *d) = 0;
	virtual void s16_0098C6F0() = 0; virtual void s17_0098C6F0() = 0; virtual void s18_0098C6F0() = 0; virtual void s19_0098C6F0() = 0; virtual void s20_0098C6F0() = 0;
	virtual void s21_0098C6F0() = 0; virtual void s22_0098C6F0() = 0;
	virtual int Slot23() = 0;
};
struct F118SvcB_0098C6F0 : cIGZUnknown   // message queue (slot 3 posts a message)
{
	virtual void Post_0098C6F0(cIGZUnknown *msg) = 0;
};
struct F118Framework_0098C6F0 : cIGZUnknown
{
	virtual void s3_0098C6F0() = 0; virtual void s4_0098C6F0() = 0;
	virtual bool GetSystemService_0098C6F0(uint32_t srvid, uint32_t iid, void **out) = 0;   // slot 5
};
uint32_t __cdecl ModifiersFromKeyState_0098C6F0(uint32_t flags);   // 0x0098B6E0
int F118GetCodePage_0098C6F0();                                   // 0x00940DA8
int F118CharLen_0098C6F0(int ch, int codePage);                   // 0x009108ED
void F118Convert_0098C6F0(cRZString *src, int codePage, cRZString *dst);   // 0x00911466
F118Framework_0098C6F0 *F118GetFramework_0098C6F0();   // 0x008793EC
F118Gfx_0098C6F0 *F118GetGfx_0098C6F0();               // 0x00913C1A
struct F118TmpA_0098C6F0 { F118SvcA_0098C6F0 *p; ~F118TmpA_0098C6F0(); };   // dtor 0x004D7B60
struct F118TmpB_0098C6F0 { F118SvcB_0098C6F0 *p; ~F118TmpB_0098C6F0(); };   // dtor 0x004495C0

// ---- the canvas ----
class cIGZCanvas_0098C6F0 : public cIGZUnknown
{
public:
	virtual bool Init(const F118Rect_0098C6F0 &area) = 0;
	virtual bool Init(uint32_t unknown1, uint32_t width, uint32_t height) = 0;
	virtual bool IsInitialized() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Uninitialize_0098C6F0() = 0;
	virtual bool Restore() = 0;
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom) = 0;
	virtual F118Rect_0098C6F0 *GetArea() = 0;
	virtual void ShowWindow() = 0;
	virtual void HideWindow() = 0;
	virtual void SetCaption(const cIGZString &caption) = 0;
	virtual void Paint_0098C6F0() = 0;
	virtual void ForceFullSystemRedraw_0098C6F0() = 0;
	virtual int32_t LastCursorPositionX_0098C6F0() = 0;
	virtual int32_t LastCursorPositionY_0098C6F0() = 0;
	virtual int FlushInputMessageQueue_0098C6F0() = 0;
	virtual bool PostSystemMessage_0098C6F0(cIGZVariant *variant) = 0;
	virtual intptr_t GetSystemCanvasIdentifier_0098C6F0() = 0;
};
class cIGZCanvasW32_0098C6F0 : public cIGZUnknown
{
public:
	virtual cIGZCanvas_0098C6F0 *AsIGZCanvas_0098C6F0() = 0;
	virtual intptr_t Handle_0098C6F0() = 0;
	virtual intptr_t Class() = 0;
	virtual bool AddWinProcFilter(cIGZWinProcFilterW32_0098C6F0 *, bool add) = 0;
};
class cIGZMessageServer2_0098C6F0;
class cIGZCanvasMessaging_0098C6F0 : public cIGZUnknown
{
public:
	virtual cIGZMessageServer2_0098C6F0 *MessageServer_0098C6F0() const = 0;
};
class cIGZMessage_0098C6F0;
class cIGZMessageTarget_0098C6F0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage_0098C6F0 *message) = 0;
};
class cIGZMessageTarget2_0098C6F0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_0098C6F0 *message) = 0;
};

class cGZCanvasW32_0098C6F0 : public cIGZCanvas_0098C6F0, public cIGZCanvasW32_0098C6F0, public cIGZCanvasMessaging_0098C6F0,
	public cIGZMessageTarget_0098C6F0, public cIGZMessageTarget2_0098C6F0, public cRZSystemService_0098C6F0
{
public:
	cGZCanvasW32_0098C6F0();   // 0x0098C7B0
	virtual ~cGZCanvasW32_0098C6F0();   // 0x0098CC60

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	// cIGZCanvas_0098C6F0
	virtual bool Init(const F118Rect_0098C6F0 &area);
	virtual bool Init(uint32_t unknown1, uint32_t width, uint32_t height);
	virtual bool IsInitialized();
	virtual bool Shutdown();
	virtual bool Uninitialize_0098C6F0();
	virtual bool Restore();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual F118Rect_0098C6F0 *GetArea();
	virtual void ShowWindow();
	virtual void HideWindow();
	virtual void SetCaption(const cIGZString &caption);
	virtual void Paint_0098C6F0();
	virtual void ForceFullSystemRedraw_0098C6F0();
	virtual int32_t LastCursorPositionX_0098C6F0();
	virtual int32_t LastCursorPositionY_0098C6F0();
	virtual int FlushInputMessageQueue_0098C6F0();
	virtual bool PostSystemMessage_0098C6F0(cIGZVariant *variant);
	virtual intptr_t GetSystemCanvasIdentifier_0098C6F0();
	// the canvas's own
	virtual uint32_t FinalRelease_0098C6F0();
	virtual void CenterWindowInRect(bool flag);
	virtual int32_t GetW();
	virtual int32_t GetH();
	virtual int32_t GetL();
	virtual int32_t GetT();
	virtual int32_t GetR();
	virtual int32_t GetB();
	virtual bool GetInputGenerationEnabled_0098C6F0(uint32_t which);
	virtual void SetInputGenerationEnabled_0098C6F0(uint32_t which, bool enabled);
	// cIGZCanvasW32_0098C6F0
	virtual cIGZCanvas_0098C6F0 *AsIGZCanvas_0098C6F0();
	virtual intptr_t Handle_0098C6F0();
	virtual intptr_t Class();
	virtual bool AddWinProcFilter(cIGZWinProcFilterW32_0098C6F0 *filter, bool add);
	// cIGZCanvasMessaging_0098C6F0
	virtual cIGZMessageServer2_0098C6F0 *MessageServer_0098C6F0() const;
	// message targets
	virtual bool DoMessage(cIGZMessage_0098C6F0 *message);
	virtual bool DoMessage(cIGZMessage2_0098C6F0 *message);
	// cRZSystemService_0098C6F0
	virtual bool Init();

	static LRESULT CALLBACK StaticWindowProc_0098C6F0(HWND h, UINT msg, WPARAM wp, LPARAM lp);   // 0x0098D9B0
	bool InitWindow_0098C6F0(bool create);
	void SetAreaFromRect_0098C6F0(const F118Rect_0098C6F0 *r);                           // 0x0098B870
	void OnPaint_0098C6F0(HWND h, HDC dc);                                       // 0x0098C500
	void OnClose_0098C6F0(HWND h);                                               // 0x0098C590
	void OnExitSizeMove_0098C6F0(HWND h);                                        // 0x0098C5E0
	void OnKeyDown_0098C6F0(HWND h, uint32_t vk, uint32_t repeat, uint32_t flags);   // 0x0098C400
	void OnKeyUp_0098C6F0(HWND h, uint32_t vk, uint32_t repeat, uint32_t flags);     // 0x0098C480
	void OnActivate_0098C6F0(HWND h, uint32_t state, HWND other, int minimized);     // 0x0098C630
	void OnMouseMove_0098C6F0(HWND h, int x, int y, uint32_t keys);                  // 0x0098BE50
	void OnWheel_0098C6F0(HWND h, int x, int y, int wparam);                         // 0x0098BF20
	void OnButtonA_0098C6F0(HWND h, int a2, int x, int y, uint32_t keys);            // 0x0098C080
	void OnButtonB_0098C6F0(HWND h, int a2, int x, int y, uint32_t keys);            // 0x0098C160
	void OnButtonC_0098C6F0(HWND h, int x, int y, uint32_t keys);                    // 0x0098C240
	void OnButtonD_0098C6F0(HWND h, int x, int y, uint32_t keys);                    // 0x0098C320                     // 0x0098D9C0
	void OnChar_0098C6F0(HWND h, int ch, uint32_t repeat, uint32_t flags);   // 0x0098D080
	LRESULT WindowProc_0098C6F0(HWND h, UINT msg, WPARAM wp, uint32_t lp);        // 0x0098D230

	uint32_t refCount;                 // +0x30
	bool initialized;                  // +0x34
	bool flag35, flag36;               // +0x35
	char *caption;                     // +0x38
	int cursorX, cursorY;              // +0x3C
	uint32_t wheelMsg;                 // +0x44
	HWND hwnd;                         // +0x48
	int areaL, areaT, areaR, areaB;    // +0x4C
	int mode5c;                        // +0x5C
	int disable60, disable64;          // +0x60
	cRZString name68;                  // +0x68
	int i7c;                           // +0x7C
	cRZString name80;                  // +0x80
	int codePage;                      // +0x94
	cRZAutoRefCount<F118Gfx_0098C6F0> gfx;                   // +0x98
	cRZAutoRefCount<F118SvcA_0098C6F0> svcA;                 // +0x9C
	cRZAutoRefCount<F118SvcB_0098C6F0> svcB;                 // +0xA0
	cRZAutoRefCount<cIGZCanvasMessage_0098C6F0> canvasMsg;   // +0xA4
	cRZAutoRefCount<cIGZMouseMessage_0098C6F0> mouseMsg;     // +0xA8
	cRZAutoRefCount<cIGZKeyMessage_0098C6F0> keyMsg;         // +0xAC
	std::list< cRZAutoRefCount<cIGZWinProcFilterW32_0098C6F0> > filters;   // +0xB0

	static cGZCanvasW32_0098C6F0 *sInstance;   // 0x00BABF90
};

#pragma code_seg(".text$0098C6F0")
bool cGZCanvasW32_0098C6F0::AddWinProcFilter(cIGZWinProcFilterW32_0098C6F0 *filter, bool add)
{
	typedef std::list< cRZAutoRefCount<cIGZWinProcFilterW32_0098C6F0> > tFilterList_0098C6F0;
	if (filter)
	{
		tFilterList_0098C6F0::iterator it;
		for (it = filters.begin(); it != filters.end(); ++it)
		{
			if (*it == filter)
				break;
		}
		if (add)
		{
			if (it == filters.end())
			{
				filters.push_front(filter);
				return true;
			}
		}
		else if (it != filters.end())
		{
			filters.erase(it);
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
