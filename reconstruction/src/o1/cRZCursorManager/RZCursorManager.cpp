// flags: o1
// A mouse-cursor holder object (Ghidra name cClass286A98A8; vtable 0x00AC52D4;
// interface id 0x834C471E) and its neighbours. Names are inferred.
#include <windows.h>
#include <string>
#include <deque>
#include "gzcom.h"
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper();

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

class cIGZGraphicSystem
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27();
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void SetCursorImage(uint32_t obj, int x, int y);   // slot 31
	virtual bool IsHardwareCursor();   // slot 32
};

cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A
class cIGZFramework;
cIGZFramework *RZGetFramework();   // 0x008793EC
class cIGZBtnWinMgr
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27();
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void s31();
	virtual class cBtnSub *GetSub();   // slot 32
};

class cBtnSub
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual bool Enter(bool a);   // slot 12
	virtual void Leave();   // slot 13
};

cIGZBtnWinMgr *RZGetBtnWinMgr();   // 0x00913C46

class cObjRef
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class cIGZCursorM : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void Apply(bool b) = 0;
};

class cCursorObj : public cIGZCursorM
{
public:
	cCursorObj();
	cCursorObj(const cIGZString &nm);
	bool LoadName(const cIGZString *nm);   // 0x0089231F (slot 9, Load)
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void Apply(bool b);
	virtual void ShowCursor(bool b);
	virtual void GetHotSpot(int *x, int *y);
	virtual void SetHotSpot(short x, short y);
	virtual bool Load(const cIGZString *nm);
	virtual void SetCursorHandle(HCURSOR h);
	virtual void SetImage(cObjRef *o);
	virtual bool GetFlag8();
	virtual void v13();
	virtual ~cCursorObj();

	uint32_t refCount;           // +0x04
	bool hardware;               // +0x08
	cIGZGraphicSystem *gfx;      // +0x0C
	cRZString name;              // +0x10
	cObjRef *image;              // +0x24
	short hotX;                  // +0x28
	short hotY;                  // +0x2A
	HCURSOR cursor;              // +0x2C
};


// system cursor (vtable 0x00AC5310): the Win32 stock cursors
class cSysCursor : public cCursorObj
{
public:
	cSysCursor(int which);
	virtual bool Load(const cIGZString *nm);
	virtual void SetCursorHandle(HCURSOR h);
	virtual ~cSysCursor() { cursor = 0; }
};

struct CNode;
struct CNode
{
	void *p0;
	CNode *parent;
	CNode *left;
	CNode *right;
	uint32_t key;
	cIGZCursorM *value;
};
struct CIter
{
	CIter(CNode *x) : n(x) {}
	CIter(const CIter &o) : n(o.n) {}
	CNode *n;
};
CNode *TreeInc(CNode *n);   // 0x0040D4C0
struct CurTree
{
	CNode *header;
	uint32_t count;
	uint32_t pad;
	CNode *Find(const uint32_t &key);   // 0x0098129C
	void Erase(CIter it);               // 0x00927CF8
	void Insert(void *ret, const void *pair);   // 0x0094950A
	CurTree();                          // 0x0092E6C9
	~CurTree();                         // 0x00892000
	void Clear();                       // 0x00891EE6
	void EraseSub(CNode *n);            // 0x00891EB9
};
class cIGZPersistDBSegment;
typedef std::deque<cIGZPersistDBSegment *> CursorStack;
struct cCursorStack : public CursorStack
{
	cCursorStack();   // 0x0089223D
};
void RZSTLFree(void *p);   // 0x0090CF63

class cRZCursorManager : public cIGZUnknown
{
public:
	cRZCursorManager();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool AddCursorName(const cIGZString *name, uint32_t id);
	virtual bool AddCursor(cIGZCursorM *cur, uint32_t id);
	virtual bool RemoveCursor(uint32_t id);
	virtual cIGZCursorM *GetCurrent();
	virtual cIGZCursorM *GetCursor(uint32_t id);
	virtual bool SetCursor(cIGZCursorM *cur);
	virtual bool SetCursorId(uint32_t id);
	virtual bool PushAutoCursor(uint32_t id);
	virtual bool PopAutoCursor();
	virtual void ShowCursor();
	virtual void HideCursor();
	virtual ~cRZCursorManager();

	void set_current_cursor(cIGZCursorM *cur);   // 0x00891E44
	void release_all_cursors();                  // 0x0089219E

	bool inited;       // +0x04
	uint32_t refCount; // +0x08
	CurTree cursors;      // +0x0C
	cCursorStack autoStack;   // +0x18
	cIGZCursorM *current;    // +0x40
};

#pragma code_seg(".text$00891E08")
uint32_t cRZCursorManager::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$00891E1F")
bool cRZCursorManager::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 1 || iid == 0xA34C498A)
	{
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00891E44")
void cRZCursorManager::set_current_cursor(cIGZCursorM *cur)
{
	if (cur != current)
	{
		if (cur)
			cur->AddRef();
		if (current)
			current->Release();
		current = cur;
	}
}

#pragma code_seg(".text$00891E70")
bool cRZCursorManager::SetCursorId(uint32_t id)
{
	cIGZCursorM *cur = GetCursor(id);
	if (cur)
	{
		cur->Apply(true);
		set_current_cursor(cur);
		return true;
	}
	return false;
}

#pragma code_seg(".text$00891E9F")
bool cRZCursorManager::SetCursor(cIGZCursorM *cur)
{
	set_current_cursor(cur);
	cur->Apply(true);
	return true;
}

#pragma code_seg(".text$00891EE6")
void CurTree::Clear()
{
	if (count)
	{
		EraseSub(header->parent);
		header->left = header;
		header->parent = 0;
		header->right = header;
		count = 0;
	}
}

#pragma code_seg(".text$00892149")
bool cRZCursorManager::RemoveCursor(uint32_t id)
{
	CNode *n = cursors.Find(id);
	if (n != cursors.header)
	{
		n->value->Release();
		cursors.Erase(CIter(n));
		return true;
	}
	return false;
}

#pragma code_seg(".text$0089217F")
cIGZCursorM *cRZCursorManager::GetCursor(uint32_t id)
{
	CNode *n = cursors.Find(id);
	if (n != cursors.header)
		return n->value;
	return 0;
}

#pragma code_seg(".text$0089219E")
void cRZCursorManager::release_all_cursors()
{
	CNode *n = cursors.header->left;
	if (n != cursors.header)
	{
		do
		{
			n->value->Release();
			n = TreeInc(n);
		} while (n != cursors.header);
	}
	cursors.Clear();
}

#pragma code_seg(".text$008921E6")
bool cRZCursorManager::Shutdown()
{
	if (inited)
	{
		set_current_cursor(0);
		release_all_cursors();
		inited = false;
	}
	return true;
}

#pragma code_seg(".text$00892205")
bool cRZCursorManager::PopAutoCursor()
{
	if (!autoStack.empty())
	{
		cIGZCursorM *cur = (cIGZCursorM *)autoStack.back();
		autoStack.pop_back();
		SetCursor(cur);
		cur->Release();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00892000")
CurTree::~CurTree()
{
	Clear();
	if (header)
		RZSTLFree(header);
}

#pragma code_seg(".text$0089212F")
cRZCursorManager::~cRZCursorManager()
{
}

#pragma code_seg(".text$0089223D")
cCursorStack::cCursorStack()
{
}

#pragma code_seg(".text$00892694")
cSysCursor::cSysCursor(int which)
{
	int id;
	switch (which)
	{
	case 1:
		id = 0x7f00;
		break;
	case 2:
		id = 0x7f03;
		break;
	case 3:
		id = 0x7f01;
		break;
	case 5:
		id = 0x7f88;
		break;
	case 6:
		id = 0x7f86;
		break;
	case 7:
		id = 0x7f83;
		break;
	case 8:
		id = 0x7f85;
		break;
	case 9:
		id = 0x7f82;
		break;
	case 10:
		id = 0x7f84;
		break;
	case 11:
		id = 0x7f04;
		break;
	case 15:
		id = 0x7f02;
		break;
	case 17:
		id = 0x7f89;
		break;
	case 16:
		id = 0x7f8b;
		break;
	default:
		return;
	}
	cursor = LoadCursorA(0, (LPCSTR)id);
}

#pragma code_seg(".text$00892762")
void cSysCursor::SetCursorHandle(HCURSOR h)
{
	cursor = h;
}

#pragma code_seg(".text$00892792")
cRZCursorManager::cRZCursorManager() : refCount(0), inited(false), current(0)
{
}

#pragma code_seg(".text$008927BB")
bool cRZCursorManager::Init()
{
	if (!inited)
	{
		cIGZCursorM *c = new cSysCursor(1);
		AddCursor(c, 1);
		SetCursor(c);
		AddCursor(new cSysCursor(3), 3);
		AddCursor(new cSysCursor(15), 15);
		AddCursor(new cSysCursor(16), 16);
		AddCursor(new cSysCursor(17), 17);
		inited = true;
	}
	return true;
}

#pragma code_seg(".text$0089288B")
bool cRZCursorManager::AddCursor(cIGZCursorM *cur, uint32_t id)
{
	if (cur)
		cur->AddRef();
	CNode *n = cursors.Find(id);
	if (n != cursors.header)
	{
		cIGZCursorM *old = n->value;
		if (old)
			old->Release();
		cursors.Erase(CIter(n));
	}
	if (cur)
	{
		struct { uint32_t k; cIGZCursorM *v; } p;
		char ret[8];
		p.k = id;
		p.v = cur;
		cursors.Insert(ret, &p);
	}
	return true;
}

#pragma code_seg(".text$00892911")
cCursorObj::cCursorObj(const cIGZString &nm) : refCount(0), hardware(false), gfx(0), image(0), hotX(0), hotY(0), cursor(0)
{
	if (RZGetFramework())
	{
		gfx = RZGetGraphicSystem();
		if (gfx)
			hardware = gfx->IsHardwareCursor();
	}
	LoadName(&nm);
}

#pragma code_seg(".text$00892970")
bool cRZCursorManager::AddCursorName(const cIGZString *name, uint32_t id)
{
	return AddCursor(new cCursorObj(*name), id);
}

#pragma code_seg(".text$0089299E")
bool cRZCursorManager::PushAutoCursor(uint32_t id)
{
	cIGZCursorM *cur = current;
	cur->AddRef();
	if (SetCursorId(id))
	{
		autoStack.push_back(*(cIGZPersistDBSegment **)&cur);
		return true;
	}
	cur->Release();
	return false;
}
#pragma code_seg()
