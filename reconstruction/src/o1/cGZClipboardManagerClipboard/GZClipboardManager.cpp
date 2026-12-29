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
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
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

#pragma code_seg(".text$00922394")
void cClipData78::Dtor()
{
	((void **)this)[0] = (void *)0xACFDCC;
	if (inner)
		inner->Release();
}

#pragma code_seg(".text$009223A7")
bool cClipData78::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 1:
	case 0x7EC0006:
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009223C9")
uint32_t cClipData78::Release()
{
	if (refCount > 1)
		return --refCount;
	SDel(1);
	return 0;
}

#pragma code_seg(".text$009223E0")
bool cClipData78::GetData(uint32_t iid, void **out)
{
	if (inner)
		return inner->QueryInterface(iid, out);
	return false;
}

#pragma code_seg(".text$0092262F")
cClipData78 *cClipData78::SDel(unsigned flags)
{
	Dtor();
	if (flags & 1)
		::operator delete(this);
	return this;
}

#pragma code_seg(".text$009227AD")
cClipData78 *cClipData78::Ctor(uint32_t t, cIGZUnknown *p)
{
	refCount = 0;
	((void **)this)[0] = (void *)0xACFDCC;
	type = t;
	inner = p;
	if (p)
		p->AddRef();
	return this;
}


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
	virtual bool IsClipboardDataTypeAvailable(uint32_t type, uint32_t id);                 // 11 0x009229F3
	virtual uint32_t GetAvailableTypes(uint32_t *arr, uint32_t *count, uint32_t id);  // 12 0x00922A66
	virtual int32_t GetClipboardWithDataTypeAvailable(uint32_t type);                          // 13 0x00922AFA
	virtual bool GetClipboardData(uint32_t type, uint32_t iid, void **out, uint32_t id);   // 14 0x00922B4B
	virtual bool SetClipboardData(cIGZUnknown *d, uint32_t notify, uint32_t id);           // 15 0x00922BCA
	virtual bool ClearClipboard(uint32_t type, uint32_t id);                               // 16 0x00922C3B
	virtual bool m17(uint32_t a, uint32_t b, uint32_t c, uint32_t id);            // 17 0x00922D8A
	virtual bool m18(uint32_t a, uint32_t id);                                    // 18 0x00922CA6
	virtual bool m19(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e); // 19 0x00922E09
	virtual bool SetClipboardText(uint32_t a, uint32_t b, uint32_t id);                        // 20 0x00922D19

	uint8_t pad4[0x20 - 4];
	bool inited;            // +0x20
	char pad_0xad21[3];
	uint32_t refCount;      // +0x24
	sMapB78 clips;          // +0x28
	uint8_t csbuf[8];       // +0x34
	cRZCriticalSection78 &CS() { return *(cRZCriticalSection78 *)csbuf; }
	cMgr78 *Ctor();         // 0x00923272
	void Dtor();            // 0x00923035
	cMgr78 *SDel(unsigned flags);   // 0x009232C0
};

#pragma code_seg(".text$009223F2")
bool cClip78::QueryInterface(uint32_t iid, void **out)
{
	bool ok = false;
	cRZCriticalSectionHolder h(CS());
	if (iid == 1 || iid == 0x87EC000B)
	{
		*out = this;
		AddRef();
		ok = true;
	}
	return ok;
}

#pragma code_seg(".text$00922436")
uint32_t cClip78::AddRef()
{
	cRZCriticalSectionHolder h(CS());
	return ++refCount;
}

#pragma code_seg(".text$0092245D")
void cClip78::SetChangeNotificationEnabled(uint8_t b)
{
	changeNotif = b != 0;
}

#pragma code_seg(".text$0092246B")
bool cClip78::GetClipboardText(cIGZString *out)
{
	cRZCriticalSectionHolder h(CS());
	cIGZUnknown *d = (cIGZUnknown *)GetClipboardData(0x67EC001D);
	if (d)
	{
		cClipData78 *cd = (cClipData78 *)d;
		cIGZUnknown *x = (cIGZUnknown *)cd->GetInner();
		if (x)
		{
			cIGZString *str;
			if (x->QueryInterface(0x89B7DC8, (void **)&str))
			{
				out->Copy(*str);
				str->Release();
				return true;
			}
		}
	}
	return false;
}

#pragma code_seg(".text$009224DC")
bool cClip78::m16(uint32_t a, uint32_t b, uint32_t c)
{
	cRZCriticalSectionHolder h(CS());
	return false;
}

#pragma code_seg(".text$009224FB")
bool cClip78::m18(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
	cRZCriticalSectionHolder h(CS());
	return false;
}

#pragma code_seg(".text$0092268E")
void cClip78::PostChange(bool b)
{
	if (changeNotif)
	{
		sClipMsg78 m;
		m.id = id;
		m.type = 0x87EC0025;
		m.src = this;
		m.arg = b;
		cMsgSvc78 *svc = RZGetMsgSvc78();
		if (svc)
			svc->Post(&m);
	}
}

#pragma code_seg(".text$009226C9")
void cClip78::PostChange2(uint32_t t)
{
	if (changeNotif && busy == 0 && t)
	{
		sClipMsg78 m;
		m.src = this;
		m.type = 0x87EC0025;
		m.id = id;
		m.arg = t;
		cMsgSvc78 *svc = RZGetMsgSvc78();
		if (svc)
			svc->Send(&m, 0);
	}
}

#pragma code_seg(".text$009227D7")
bool cClip78::FreeWin()
{
	cWin78 *w = (cWin78 *)win;
	if (w)
	{
		w->Dtor();
		::operator delete(w);
		win = 0;
	}
	return true;
}

#pragma code_seg(".text$009228BD")
bool cClip78::Shutdown()
{
	cIGZCriticalSection78 *c = &CS();
	c->Lock();
	if (inited)
	{
		c->Unlock();
		PostChange(false);
		c->Lock();
		Clear(0xFFFFFFFF);
		FreeWin();
		inited = false;
	}
	c->Unlock();
	return true;
}

#pragma code_seg(".text$00922908")
uint32_t cClip78::GetAvailableTypes(uint32_t *arr, uint32_t *count)
{
	cRZCriticalSectionHolder h(CS());
	uint32_t n = data.count;
	if (arr)
	{
		sNode78 *it = data.header->left;
		*count = MinU78(*count, n);
		for (uint32_t i = 0; i < *count;)
		{
			arr[i++] = it->key;
			it = TreeNext78(it);
		}
	}
	else
		*count = n;
	return *count;
}

#pragma code_seg(".text$00922EE8")
bool cClip78::IsDataTypeAvailable(uint32_t type)
{
	cRZCriticalSectionHolder h(CS());
	return data.Find(type) != data.header;
}

#pragma code_seg(".text$00922F20")
cIGZUnknown *cClip78::GetClipboardData(uint32_t type)
{
	cRZCriticalSectionHolder h(CS());
	sNode78 *n = data.Find(type);
	if (n != data.header)
		return (cIGZUnknown *)n->value;
	return 0;
}

#pragma code_seg(".text$00922F5C")
bool cClip78::GetData(uint32_t type, uint32_t iid, void **out)
{
	cRZCriticalSectionHolder h(CS());
	sNode78 *n = data.Find(type);
	if (n != data.header)
		return ((cIGZUnknown *)n->value)->QueryInterface(iid, out);
	return false;
}

#pragma code_seg(".text$00922FA6")
void cClip78::Clear(uint32_t type)
{
	cRZCriticalSectionHolder h(CS());
	if (data.count)
	{
		if (type == 0xFFFFFFFF)
		{
			sNode78 *h2 = data.header;
			for (sNode78 *it = h2->left; it != h2; it = TreeNext78(it))
				((cIGZUnknown *)it->value)->Release();
			data.ClearTree();
			++changeCount;
			PostChange2(0xFFFFFFFF);
		}
		else
		{
			sNode78 *n = data.Find(type);
			if (n != data.header)
			{
				((cIGZUnknown *)n->value)->Release();
				data.Erase(n);
				++changeCount;
				PostChange2(type);
			}
		}
	}
}

#pragma code_seg(".text$009232DC")
bool cClip78::SetClipboardText(const cIGZString *s, uint32_t a)
{
	cRZCriticalSectionHolder h(CS());
	cNameTmp78 *nm = new cNameTmp78(*s);
	nm->AddRef();
	void *mem = ::operator new(0x10);
	cClipData78 *d = mem ? ((cClipData78 *)mem)->Ctor(0x67EC001D, (cIGZUnknown *)nm) : 0;
	d->AddRef();
	bool r = SetClipboardData((cIGZUnknown *)d, a);
	d->Release();
	nm->Release();
	return r;
}

#pragma code_seg(".text$0092321E")
cClip78 *cClip78::Ctor()
{
	((void **)this)[0] = (void *)0xACFE40;
	inited = false;
	changeNotif = false;
	refCount = 0;
	id = -3;
	busy = 0;
	changeCount = 0;
	win = 0;
	data.Ctor();
	((sCS78 *)csbuf)->Ctor();
	return this;
}

#pragma code_seg(".text$00922ECE")
void cClip78::Dtor()
{
	((void **)this)[0] = (void *)0xACFE40;
	((sCS78 *)csbuf)->Dtor();
	data.Dtor();
}

#pragma code_seg(".text$00923256")
cClip78 *cClip78::SDel(unsigned flags)
{
	Dtor();
	if (flags & 1)
		::operator delete(this);
	return this;
}

#pragma code_seg(".text$00922753")
void sMapA78::MErase(sNode78 *x)
{
	while (x)
	{
		MErase(x->right);
		sNode78 *y = x->left;
		RZSTLFree(x);
		x = y;
	}
}

#pragma code_seg(".text$00922780")
void sMapB78::MErase(sNode78 *x)
{
	while (x)
	{
		MErase(x->right);
		sNode78 *y = x->left;
		RZSTLFree(x);
		x = y;
	}
}

#pragma code_seg(".text$0092286B")
void sMapA78::ClearTree()
{
	if (count)
	{
		MErase(header->parent);
		header->left = header;
		header->parent = 0;
		header->right = header;
		count = 0;
	}
}

#pragma code_seg(".text$00922894")
void sMapB78::ClearTree()
{
	if (count)
	{
		MErase(header->parent);
		header->left = header;
		header->parent = 0;
		header->right = header;
		count = 0;
	}
}

#pragma code_seg(".text$00922E84")
void sMapA78::Dtor()
{
	ClearTree();
	void *h = header;
	if (h)
		RZSTLFree(h);
}

#pragma code_seg(".text$00922E9B")
void sMapB78::Dtor()
{
	ClearTree();
	void *h = header;
	if (h)
		RZSTLFree(h);
}


#pragma code_seg(".text$0092251A")
bool cMgr78::Shutdown()
{
	cRZCriticalSectionHolder h(CS());
	if (inited)
	{
		inited = false;
		RemoveClipboardID(0xFFFFFFFF);
	}
	return true;
}

#pragma code_seg(".text$0092254E")
bool cMgr78::QueryInterface(uint32_t iid, void **out)
{
	cRZCriticalSectionHolder h(CS());
	bool r;
	if (iid != 0x7EC0010)
		r = ((cSysSvc78 *)((char *)this + 4))->QI(iid, out);
	else
	{
		*out = this;
		AddRef();
		r = true;
	}
	return r;
}

#pragma code_seg(".text$0092259C")
uint32_t cMgr78::AddRef()
{
	cRZCriticalSectionHolder h(CS());
	return ++refCount;
}

#pragma code_seg(".text$009227F9")
uint32_t cMgr78::GetClipboardCount()
{
	cRZCriticalSectionHolder h(CS());
	return clips.count;
}

#pragma code_seg(".text$009229F3")
bool cMgr78::IsClipboardDataTypeAvailable(uint32_t type, uint32_t id)
{
	cRZCriticalSectionHolder h(CS());
	if (id == 0xFFFFFFFE)
	{
		sNode78 *e = clips.header;
		for (sNode78 *it = e->left; it != e; it = TreeNext78(it))
			if (((cIGZClipboard78 *)it->value)->IsDataTypeAvailable(type))
				return true;
	}
	else
	{
		cIGZClipboard78 *c = GetClipboard(id);
		if (c)
			return c->IsDataTypeAvailable(type);
	}
	return false;
}

#pragma code_seg(".text$009230A8")
cIGZClipboard78 *cMgr78::GetClipboard(uint32_t id)
{
	cRZCriticalSectionHolder h(CS());
	sNode78 *n = clips.Find(id);
	if (n != clips.header)
		return (cIGZClipboard78 *)n->value;
	return 0;
}

#pragma code_seg(".text$009230E4")
bool cMgr78::RemoveClipboard(cIGZClipboard78 *c)
{
	cRZCriticalSectionHolder h(CS());
	sNode78 *e = clips.header;
	for (sNode78 *it = e->left; it != e; it = TreeNext78(it))
	{
		cIGZClipboard78 *p = (cIGZClipboard78 *)it->value;
		if (p == c)
		{
			p->Shutdown();
			p->Release();
			clips.Erase(it);
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$009233DC")
bool cMgr78::AddClipboard(cIGZClipboard78 *c)
{
	cRZCriticalSectionHolder h(CS());
	int32_t id = c->GetID();
	RemoveClipboardID(id);
	struct { uint32_t key; void *val; } v;
	v.key = id;
	v.val = c;
	c->AddRef();
	c->Init();
	char ret[8];
	clips.Insert(ret, &v);
	return true;
}

#pragma code_seg(".text$00923272")
cMgr78 *cMgr78::Ctor()
{
	((void **)this)[0] = (void *)0xACFDE8;
	((sSvc78 *)((char *)this + 4))->Ctor(0x27EBFFFD, 0x131334);
	refCount = 0;
	((void **)this)[0] = (void *)0xACFEE0;
	((void **)this)[1] = (void *)0xACFEAC;
	((void **)this)[2] = (void *)0xACFE94;
	inited = false;
	clips.Ctor();
	((sCS78 *)csbuf)->Ctor();
	return this;
}

#pragma code_seg(".text$00923035")
void cMgr78::Dtor()
{
	((void **)this)[0] = (void *)0xACFEE0;
	((void **)this)[1] = (void *)0xACFEAC;
	((void **)this)[2] = (void *)0xACFE94;
	((sCS78 *)csbuf)->Dtor();
	clips.Dtor();
	((sSvc78 *)((char *)this + 4))->Dtor();
}

#pragma code_seg(".text$009232C0")
cMgr78 *cMgr78::SDel(unsigned flags)
{
	Dtor();
	if (flags & 1)
		::operator delete(this);
	return this;
}


#pragma code_seg(".text$00922AFA")
int32_t cMgr78::GetClipboardWithDataTypeAvailable(uint32_t type)
{
	cRZCriticalSectionHolder h(CS());
	sNode78 *e = clips.header;
	for (sNode78 *it = e->left; it != e; it = TreeNext78(it))
		if (((cIGZClipboard78 *)it->value)->IsDataTypeAvailable(type))
			return it->key;
	return -3;
}

#pragma code_seg(".text$00922B4B")
bool cMgr78::GetClipboardData(uint32_t type, uint32_t iid, void **out, uint32_t id)
{
	cRZCriticalSectionHolder h(CS());
	if (id == 0xFFFFFFFE)
	{
		sNode78 *e = clips.header;
		for (sNode78 *it = e->left; it != e; it = TreeNext78(it))
			if (((cIGZClipboard78 *)it->value)->GetData(type, iid, out))
				return true;
	}
	else
	{
		cIGZClipboard78 *c = GetClipboard(id);
		if (c)
			return c->GetData(type, iid, out);
	}
	return false;
}

#pragma code_seg(".text$00922BCA")
bool cMgr78::SetClipboardData(cIGZUnknown *d, uint32_t notify, uint32_t id)
{
	cRZCriticalSectionHolder h(CS());
	if (id == 0xFFFFFFFF)
	{
		sNode78 *e = clips.header;
		for (sNode78 *it = e->left; it != e; it = TreeNext78(it))
			((cIGZClipboard78 *)it->value)->SetClipboardData(d, notify);
	}
	else
	{
		cIGZClipboard78 *c = GetClipboard(id);
		if (c)
			return c->SetClipboardData(d, notify);
	}
	return false;
}

#pragma code_seg(".text$00922C3B")
bool cMgr78::ClearClipboard(uint32_t type, uint32_t id)
{
	cRZCriticalSectionHolder h(CS());
	if (id == 0xFFFFFFFF)
	{
		sNode78 *e = clips.header;
		for (sNode78 *it = e->left; it != e; it = TreeNext78(it))
			((cIGZClipboard78 *)it->value)->Clear(type);
	}
	else
	{
		cIGZClipboard78 *c = GetClipboard(id);
		if (c)
		{
			c->Clear(type);
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$00922CA6")
bool cMgr78::m18(uint32_t a, uint32_t id)
{
	cRZCriticalSectionHolder h(CS());
	if (id == 0xFFFFFFFE)
	{
		sNode78 *e = clips.header;
		for (sNode78 *it = e->left; it != e; it = TreeNext78(it))
			if (((cIGZClipboard78 *)it->value)->GetClipboardText((cIGZString *)a))
				return true;
	}
	else
	{
		cIGZClipboard78 *c = GetClipboard(id);
		if (c)
			return c->GetClipboardText((cIGZString *)a);
	}
	return false;
}

#pragma code_seg(".text$00922D19")
bool cMgr78::SetClipboardText(uint32_t a, uint32_t b, uint32_t id)
{
	cRZCriticalSectionHolder h(CS());
	if (id == 0xFFFFFFFF)
	{
		sNode78 *e = clips.header;
		for (sNode78 *it = e->left; it != e; it = TreeNext78(it))
			((cIGZClipboard78 *)it->value)->SetClipboardText((const cIGZString *)a, b);
	}
	else
	{
		cIGZClipboard78 *c = GetClipboard(id);
		if (c)
		{
			return c->SetClipboardText((const cIGZString *)a, b);
		}
	}
	return false;
}

#pragma code_seg(".text$00922D8A")
bool cMgr78::m17(uint32_t a, uint32_t b, uint32_t c, uint32_t id)
{
	cRZCriticalSectionHolder h(CS());
	if (id == 0xFFFFFFFE)
	{
		sNode78 *e = clips.header;
		for (sNode78 *it = e->left; it != e; it = TreeNext78(it))
			if (((cIGZClipboard78 *)it->value)->m16(a, b, c))
				return true;
	}
	else
	{
		cIGZClipboard78 *cl = GetClipboard(id);
		if (cl)
			return cl->m16(a, b, c);
	}
	return false;
}

#pragma code_seg(".text$00922E09")
bool cMgr78::m19(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t id)
{
	cRZCriticalSectionHolder h(CS());
	if (id == 0xFFFFFFFF)
	{
		sNode78 *e = clips.header;
		for (sNode78 *it = e->left; it != e; it = TreeNext78(it))
			((cIGZClipboard78 *)it->value)->m18(a, b, c, 1);
	}
	else
	{
		cIGZClipboard78 *cl = GetClipboard(id);
		if (cl)
		{
			return cl->m18(a, b, c, 1);
		}
	}
	return false;
}


#pragma code_seg(".text$009225C3")
void cWin78::Dtor()
{
	if (hwnd)
	{
		ChangeClipboardChain(hwnd, nextViewer);
		DestroyWindow(hwnd);
	}
}

#pragma code_seg(".text$00923BFD")
cWin78 *cWin78::Ctor(cClip78 *o)
{
	sWndClass78 wc;
	enabled = true;
	busy = 0;
	f8 = 0;
	owner = o;
	hwnd = 0;
	nextViewer = 0;
	lang = 0x409;
	GetVersion();
	if (enabled)
	{
		memset(&wc, 0, 0x28);
		wc.style = 0;
		wc.proc = (void *)ClipWndProc78;
		wc.clsExtra = 0;
		wc.wndExtra = 4;
		wc.hInst = GetModuleHandleA(0);
		wc.hIcon = 0;
		wc.hCursor = 0;
		wc.hbr = 0;
		wc.menu = 0;
		wc.cls = gClipClass78;
		RegisterClassA(&wc);
		hwnd = CreateWindowExA(0, gClipClass78, gClipTitle78, 0, 0x80000000, 0x80000000, 0x80000000, 0x80000000, 0, 0, GetModuleHandleA(0), 0);
		if (hwnd)
		{
			SetWindowLongA(hwnd, -0x15, (int32_t)this);
			nextViewer = SetClipboardViewer(hwnd);
		}
	}
	return this;
}

#pragma code_seg(".text$00923CC8")
bool cClip78::CreateWin()
{
	if (id == 0 && win == 0)
	{
		void *mem = ::operator new(0x1c);
		win = mem ? ((cWin78 *)mem)->Ctor(this) : 0;
	}
	return true;
}

#pragma code_seg(".text$00923CF6")
void cClip78::SetID(int32_t newId)
{
	id = newId;
	if (inited)
	{
		if (newId == 0)
			CreateWin();
		else
			FreeWin();
	}
}

#pragma code_seg(".text$00923D16")
bool cClip78::Init()
{
	cIGZCriticalSection78 *c = &CS();
	c->Lock();
	if (!inited)
	{
		inited = true;
		CreateWin();
		c->Unlock();
		PostChange(true);
		c->Lock();
	}
	c->Unlock();
	return true;
}

#pragma code_seg()
