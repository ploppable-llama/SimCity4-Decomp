// flags: o1
// cGZClipboardManager (Mac names; vtable 0x00ACFEE0, svc id 0x27EBFFFD), its
// clipboards (cGZClipboardManagerClipboard, vtable 0x00ACFE40) and the data
// objects (cGZClipboardManagerClipboardData, vtable 0x00ACFDCC). Vtable
// pointers are stored as raw addresses; slot numbers follow the original.
#include "gzcom.h"
#include "cIGZString.h"

inline const uint32_t &MinU78(const uint32_t &a, const uint32_t &b) { return a < b ? a : b; }

class cIGZCriticalSection78
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
};

class cRZCriticalSection78 : public cIGZCriticalSection78
{
public:
	void *data;
};

class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection78 &ref);   // 0x0048C9F0
	~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection78 &criticalSection;
};

struct sPair78 { uint32_t key; void *val; sPair78(uint32_t k, void *v) : key(k), val(v) {} };
struct sNode78
{
	uint32_t color;
	sNode78 *parent;
	sNode78 *left;
	sNode78 *right;
	uint32_t key;
	void *value;
};
sNode78 *__cdecl TreeNext78(sNode78 *n);   // 0x0040D4C0
struct sIter78
{
	sNode78 *n;
	sIter78(sNode78 *x) : n(x) {}
	sIter78(const sIter78 &o) : n(o.n) {}
};
void __cdecl RZSTLFree(void *p);   // 0x0090CF63
struct sMapA78   // clipboard map (type -> data)
{
	sNode78 *header;
	uint32_t count;
	uint8_t cmp;
	sNode78 *Find(const uint32_t &k);   // 0x0098129C
	void Erase(sIter78 it);             // 0x00927CF8
	void Insert(void *ret, const void *v);   // 0x0094950A
	void Ctor();                        // 0x0092E6C9
	void MErase(sNode78 *x);            // 0x00922753
	void ClearTree();                   // 0x0092286B
	void Dtor();                        // 0x00922E84
};
struct sMapB78   // manager map (id -> clipboard)
{
	sNode78 *header;
	uint32_t count;
	uint8_t cmp;
	sNode78 *Find(const uint32_t &k);   // 0x0098129C
	void Erase(sIter78 it);             // 0x00927CF8
	void Insert(void *ret, const void *v);   // 0x0094950A
	void Ctor();                        // 0x0092E6C9
	void MErase(sNode78 *x);            // 0x00922780
	void ClearTree();                   // 0x00922894
	void Dtor();                        // 0x00922E9B
};
struct sCS78 { void Ctor(); void Dtor(); };   // 0x00930B91, 0x00930B02
struct cNameTmp78
{
	cNameTmp78(const cIGZString &s);   // 0x0040AE00
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint8_t pad[0x10];
};
struct sSvc78 { void Ctor(uint32_t id, int prio); void Dtor(); };   // 0x0091DE0F, 0x0091DD53
struct cSysSvc78 { bool QI(uint32_t iid, void **out); };            // 0x0091DD67
struct cSub78
{
	virtual void d0();
	virtual void d1();
	virtual void d2();
	virtual void Del(int flags);
};

struct cMsgSvc78
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void Post(void *m);
	virtual void Send(void *m, int flag);
};
cMsgSvc78 *RZGetMsgSvc78();   // 0x00913B97

struct sClipMsg78 { uint32_t type; void *src; uint32_t id; uint32_t arg; };

class cClipData78
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x009223A7
	virtual uint32_t AddRef();                               // 0x00968B60
	virtual uint32_t Release();                              // 0x009223C9
	virtual uint32_t GetDataType();                          // 0x009C32AC
	virtual bool GetData(uint32_t iid, void **out);          // 0x009223E0
	virtual void *GetInner();                                // 0x009CEDE1
	virtual cClipData78 *SDel(unsigned flags);               // 0x0092262F

	uint32_t refCount;      // +4
	uint32_t type;          // +8
	cIGZUnknown *inner;     // +0xC
	cClipData78 *Ctor(uint32_t t, cIGZUnknown *p);   // 0x009227AD
	void Dtor();            // 0x00922394
};

#pragma code_seg()
class cClip78;
struct sWndClass78
{
	uint32_t style;
	void *proc;
	int32_t clsExtra;
	int32_t wndExtra;
	void *hInst;
	void *hIcon;
	void *hCursor;
	void *hbr;
	const char *menu;
	const char *cls;
};
extern "C" __declspec(dllimport) uint32_t __stdcall GetVersion(void);
extern "C" __declspec(dllimport) void *__stdcall GetModuleHandleA(const char *);
extern "C" __declspec(dllimport) uint16_t __stdcall RegisterClassA(const sWndClass78 *);
extern "C" __declspec(dllimport) void *__stdcall CreateWindowExA(uint32_t, const char *, const char *, uint32_t, int, int, int, int, void *, void *, void *, void *);
extern "C" __declspec(dllimport) int32_t __stdcall SetWindowLongA(void *, int, int32_t);
extern "C" __declspec(dllimport) void *__stdcall SetClipboardViewer(void *);
extern "C" __declspec(dllimport) int __stdcall ChangeClipboardChain(void *, void *);
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(void *);
extern "C" void *__cdecl memset(void *, int, size_t);
#pragma function(memset)
extern const char gClipClass78[];   // 0x00ACFF4C
extern const char gClipTitle78[];   // 0x00ACFF34
long __stdcall ClipWndProc78(void *h, unsigned msg, unsigned w, long l);   // 0x00923A0F

class cWin78
{
public:
	bool enabled;      // +0
	uint32_t busy;     // +4
	uint32_t f8;       // +8
	cClip78 *owner;    // +0xC
	void *hwnd;        // +0x10
	void *nextViewer;  // +0x14
	uint32_t lang;     // +0x18
	cWin78 *Ctor(cClip78 *o);   // 0x00923BFD
	void Dtor();                // 0x009225C3
};

class cIGZClipboard78
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init(); virtual bool Shutdown(); virtual int32_t GetID(); virtual void SetID(int32_t id); virtual bool GetChangeNotificationEnabled(); virtual void SetChangeNotificationEnabled(uint8_t b);
	virtual uint32_t GetChangeCount();
	virtual bool IsDataTypeAvailable(uint32_t type);                             // 10
	virtual uint32_t GetAvailableTypes(uint32_t *arr, uint32_t *count);          // 11
	virtual bool GetData(uint32_t type, uint32_t iid, void **out);               // 12
	virtual cIGZUnknown *GetClipboardData(uint32_t type);                        // 13
	virtual bool SetClipboardData(cIGZUnknown *d, uint32_t notify);                  // 14
	virtual void Clear(uint32_t type);                                           // 15
	virtual bool m16(uint32_t a, uint32_t b, uint32_t c);                        // 16
	virtual bool GetClipboardText(cIGZString *out);                              // 17
	virtual bool m18(uint32_t a, uint32_t b, uint32_t c, uint32_t d);            // 18
	virtual bool SetClipboardText(const cIGZString *s, uint32_t a);              // 19
};

class cClip78
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0  0x009223F2
	virtual uint32_t AddRef();                               // 1  0x00922436
	virtual uint32_t Release();                              // 2  0x0092264B
	virtual bool Init();                                     // 3  0x00923D16
	virtual bool Shutdown();                                 // 4  0x009228BD
	virtual int32_t GetID();                                 // 5  0x009CEDE1
	virtual void SetID(int32_t id);                          // 6  0x00923CF6
	virtual bool GetChangeNotificationEnabled();             // 7  0x0093998F
	virtual void SetChangeNotificationEnabled(uint8_t b);       // 8  0x0092245D
	virtual uint32_t GetChangeCount();                       // 9  0x009D4714
	virtual bool IsDataTypeAvailable(uint32_t type);                             // 10 0x00922EE8
	virtual uint32_t GetAvailableTypes(uint32_t *arr, uint32_t *count);          // 11 0x00922908
	virtual bool GetData(uint32_t type, uint32_t iid, void **out);               // 12 0x00922F5C
	virtual cIGZUnknown *GetClipboardData(uint32_t type);                        // 13 0x00922F20
	virtual bool SetClipboardData(cIGZUnknown *d, uint32_t notify);                  // 14 0x00923AE5
	virtual void Clear(uint32_t type);                                           // 15 0x00922FA6
	virtual bool m16(uint32_t a, uint32_t b, uint32_t c);                        // 16 0x009224DC
	virtual bool GetClipboardText(cIGZString *out);                              // 17 0x0092246B
	virtual bool m18(uint32_t a, uint32_t b, uint32_t c, uint32_t d);            // 18 0x009224FB
	virtual bool SetClipboardText(const cIGZString *s, uint32_t a);              // 19 0x009232DC
	virtual cClip78 *SDel(unsigned flags);                                       // 20 0x00923256

	bool inited;            // +4
	bool changeNotif;       // +5
	uint32_t refCount;      // +8
	int32_t id;             // +0xC
	uint32_t busy;          // +0x10
	uint32_t changeCount;   // +0x14
	void *win;              // +0x18
	sMapA78 data;           // +0x1C (type -> data)
	uint8_t csbuf[0x8];        // +0x28 (cRZCriticalSection)
	cRZCriticalSection78 &CS() { return *(cRZCriticalSection78 *)csbuf; }
	void PostChange(bool b);        // 0x0092268E
	void PostChange2(uint32_t t);   // 0x009226C9
	bool FreeWin();                 // 0x009227D7
	bool CreateWin();               // 0x00923CC8
	cClip78 *Ctor();                // 0x0092321E
	void Dtor();                    // 0x00922ECE
};

#pragma code_seg()
class cMgr78
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0  0x0092254E
	virtual uint32_t AddRef();                               // 1  0x0092259C
	virtual uint32_t Release();                              // 2  0x0092270F
	virtual bool Init();                                     // 3  0x00923367
	virtual bool Shutdown();                                 // 4  0x0092251A
	virtual uint32_t GetClipboardCount();                    // 5  0x009227F9
	virtual cIGZClipboard78 *GetClipboard(uint32_t id);      // 6  0x009230A8
	virtual uint32_t GetClipboards(cIGZClipboard78 **arr, uint32_t *count);   // 7  0x00922974
	virtual bool AddClipboard(cIGZClipboard78 *c);           // 8  0x009233DC
	virtual bool RemoveClipboardID(uint32_t id);             // 9  0x0092314F
	virtual bool RemoveClipboard(cIGZClipboard78 *c);        // 10 0x009230E4
	virtual bool IsDataTypeAvailable(uint32_t type, uint32_t id);                 // 11 0x009229F3
	virtual uint32_t GetAvailableTypes(uint32_t *arr, uint32_t *count, uint32_t id);  // 12 0x00922A66
	virtual int32_t GetClipboardWithType(uint32_t type);                          // 13 0x00922AFA
	virtual bool GetData(uint32_t type, uint32_t iid, void **out, uint32_t id);   // 14 0x00922B4B
	virtual bool SetData(cIGZUnknown *d, uint32_t notify, uint32_t id);           // 15 0x00922BCA
	virtual bool Clear(uint32_t type, uint32_t id);                               // 16 0x00922C3B
	virtual bool m17(uint32_t a, uint32_t b, uint32_t c, uint32_t id);            // 17 0x00922D8A
	virtual bool m18(uint32_t a, uint32_t id);                                    // 18 0x00922CA6
	virtual bool m19(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e); // 19 0x00922E09
	virtual bool m20(uint32_t a, uint32_t b, uint32_t id);                        // 20 0x00922D19

	uint8_t pad4[0x20 - 4];
	bool inited;            // +0x20
	char pad21[3];
	uint32_t refCount;      // +0x24
	sMapB78 clips;          // +0x28
	uint8_t csbuf[8];       // +0x34
	cRZCriticalSection78 &CS() { return *(cRZCriticalSection78 *)csbuf; }
	cMgr78 *Ctor();         // 0x00923272
	void Dtor();            // 0x00923035
	cMgr78 *SDel(unsigned flags);   // 0x009232C0
};

#pragma code_seg(".text$0092264B")
uint32_t cClip78::Release()
{
	cIGZCriticalSection78 *c = &CS();
	c->Lock();
	if (refCount > 1)
	{
		uint32_t r = refCount - 1;
		refCount = r;
		c->Unlock();
		return r;
	}
	c->Unlock();
	Shutdown();
	SDel(1);
	return 0;
}

#pragma code_seg(".text$0092270F")
uint32_t cMgr78::Release()
{
	cIGZCriticalSection78 *c = &CS();
	c->Lock();
	if (refCount > 1)
	{
		uint32_t r = refCount - 1;
		refCount = r;
		c->Unlock();
		return r;
	}
	c->Unlock();
	Shutdown();
	((cSub78 *)((char *)this + 8))->Del(1);
	return 0;
}

#pragma code_seg(".text$00922974")
uint32_t cMgr78::GetClipboards(cIGZClipboard78 **arr, uint32_t *count)
{
	cRZCriticalSectionHolder h(CS());
	uint32_t n = clips.count;
	uint32_t i = 0;
	sNode78 *it;
	if (arr)
	{
		it = clips.header->left;
		*count = MinU78(*count, n);
		if (*count > i)
		{
			do
			{
				cIGZClipboard78 *c = (cIGZClipboard78 *)it->value;
				c->AddRef();
				arr[i] = c;
				i++;
				it = TreeNext78(it);
			} while (i < *count);
		}
	}
	else
		*count = n;
	return *count;
}

__forceinline sNode78 *FindV78(sMapB78 &m, uint32_t k) { return m.Find(k); }
#define HEAD \
    cRZCriticalSectionHolder h(CS()); \
    if (id == 0xFFFFFFFF) \
    { \
        sNode78 *e = clips.header; \
        for (sNode78 *it = e->left; it != e; it = TreeNext78(it)) \
        { \
            cIGZClipboard78 *p = (cIGZClipboard78 *)it->value; \
            p->Shutdown(); \
            p->Release(); \
        } \
        clips.ClearTree(); \
        return true; \
    }
#pragma code_seg(".text$0092314F")
bool cMgr78::RemoveClipboardID(uint32_t id)
{
    HEAD
    sNode78 *n = FindV78(clips, id);
    if (n != clips.header)
    {
        cIGZClipboard78 *p = (cIGZClipboard78 *)n->value;
        p->Shutdown();
        p->Release();
        clips.Erase(n);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft calls ClearTree (0x922894) before iterating the -1 branch's nodes; original releases every clipboard first, then clears
// improves: 0092314F
