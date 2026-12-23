#include <string>
#include <vector>
#include <list>
// codegen-only: bodiless trait, plain form tested (memmove). The game's string range constructor (0x00408420, expanded here)
// copies char by char, not with memmove as this STLport configuration does.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
typedef unsigned int uint32_t;

// codegen-only: novtable, plain form tested (extra vptr stores in every string constructor)
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void** ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char* s) = 0;
	virtual void FromChar(const char* s, uint32_t len) = 0;
	virtual const char* ToChar() const = 0;
	virtual const char* Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString& src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char* s);
	virtual void FromChar(const char* s, uint32_t len);
	virtual const char* ToChar() const;
	virtual const char* Data() const;
	virtual void Sprintf(const char* format, ...);
protected:
	uint32_t refCount;
};
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T* q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount& o) : p(o.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount& operator=(T* q)
	{
		if (p != q)
		{
			if (q) q->AddRef();
			T* old = p;
			p = q;
			if (old) old->Release();
		}
		return *this;
	}
	cRZAutoRefCount& operator=(const cRZAutoRefCount& o) { return *this = o.p; }
	void** AsPPVoid() { if (p) { T* old = p; p = 0; old->Release(); } return (void**)&p; }
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
class cIGZWinText
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual void SetCaptionColor(uint32_t color);   // 0x48
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual cIGZWin* GetChildWindowFromID(uint32_t id);   // 0x8c
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void** ppv);   // 0x90
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void* ppv);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void SetSize(uint32_t w, uint32_t h);   // 0xd4
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void SetCaption(const cRZString& text);   // 0x128
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void SetNotificationTarget(cIGZWin* target);   // 0x158
};
class cIGZWinManager
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual uint32_t GetColor(uint32_t id);   // 0x14
};
class cISC4NeighborDeal
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual uint32_t GetNeighborID();   // 0x6c
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void GetNeighborName(cRZString& name);   // 0x84
};
class cISC4LineItem
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cISC4NeighborDeal* GetDeal();   // 0x1c
	virtual void Refresh();   // 0x20
	virtual void vfn_0x24();
	virtual int GetMax();   // 0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void SetSavedMax(int value);   // 0x34
	virtual void vfn_0x38();
	virtual void SetSavedStep(int value);   // 0x3c
	virtual int GetStep();   // 0x40
	virtual void SetStep(int step);   // 0x44
	virtual void vfn_0x48();
	virtual void SetPage(int page);   // 0x4c
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual __int64 GetAmount();   // 0x58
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
	virtual uint32_t GetFlags();   // 0x90
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual bool TestFlag(uint32_t flag);   // 0x9c
};
// allocator service of the list (0x00B20D58), as in the shared list allocator
struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *DAT_00b20d58;   // 0x00B20D58

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (DAT_00b20d58 == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b20d58 = hold.p;
		}
		return DAT_00b20d58;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }
typedef std::list<cRZAutoRefCount<cISC4LineItem>, ListAlloc<cRZAutoRefCount<cISC4LineItem> > > LineItemList;

class cIGZWinCombo
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin* AsIGZWin();   // 0x0c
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
	virtual void Clear();   // 0x68
	virtual void AddItem(const cRZString& text, int where);   // 0x6c
	virtual void SetSelection(int index, int notify);   // 0x70
};
class cISCPropertyHolder
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
};
class cIGZPersistResource
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cISCPropertyHolder* GetPropertyHolder();   // 0x1c
};
struct cGZPersistResourceKey { uint32_t type, group, instance; };
class cIGZPersistResourceManager
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual bool GetResource(const cGZPersistResourceKey& key, uint32_t iid, void* ppv, int a, int b);   // 0x0c
};
class cISC4NeighborDealSim
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual void GetAllLineItems(LineItemList& list, int flag);   // 0x64
	virtual void vfn_0x68();
	virtual void vfn_0x6c(int flag);   // 0x6c
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void GetLineItems(uint32_t kind, LineItemList& list);   // 0x78
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual float GetValue(uint32_t type, cISC4NeighborDeal* deal);   // 0x90
};
class cISC4City
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual cISC4NeighborDealSim* GetNeighborDealSim();   // 0xf8
};
class cISC4BudgetSimulator
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual __int64 GetNeighborIncome();   // 0x80
	virtual __int64 GetNeighborExpense();   // 0x84
};

struct BudgetItem     // one line item of the department list
{
	uint32_t kind;
	cRZAutoRefCount<cISC4LineItem> item;
};
struct ActiveDeal     // neighbor and kind of a deal that is in force
{
	uint32_t neighborID;
	uint32_t kind;
	ActiveDeal(uint32_t neighbor, uint32_t k) : neighborID(neighbor), kind(k) {}
};
struct BudgetRow      // control id of a table row and what it stands for
{
	uint32_t id;
	__int64 value;
	cRZAutoRefCount<cISC4LineItem> item;
};

cIGZWinManager* RZGetWinManager();                  // 0x00913C72
void FormatMoney(__int64 value, cRZString& out);    // 0x005F9AB0
bool GetPropertyFloat(cISCPropertyHolder* props, uint32_t id, float* out);   // 0x005FD4F0
bool GetPropertyInt(cISCPropertyHolder* props, uint32_t id, int* out);       // 0x005FD450
extern cIGZPersistResourceManager* DAT_00b43ca8;
extern cISC4City* DAT_00b43cec;
extern cISC4BudgetSimulator* DAT_00b43d8c;

class cSC4SubBudgetWindow
{
public:
	void* vtable;                          // 0x00
	char pad_0x04[0x0c];
	cRZAutoRefCount<cIGZWin> win;          // 0x10
	char pad_0x14[0x3c];
	std::vector<BudgetRow> rows;           // 0x50
	std::vector<ActiveDeal> activeDeals;   // 0x5c
	std::vector<BudgetItem> items;         // 0x68
	char pad_0x74[0x0c];
	int height;                             // 0x80
	int width;                            // 0x84
	int rowHeight;                         // 0x88
	int pad_0x8c;
	__int64 total;                         // 0x90
	int incomeY;                           // 0x98
	int expenseY;                          // 0x9c
	char pad_0xa0[0x18];
	cRZString incomeCaption;               // 0xb8
	cRZString incomeAmountCaption;         // 0xcc
	cRZString expenseCaption;              // 0xe0
	cRZString expenseAmountCaption;        // 0xf4
	cRZString totalCaption;                // 0x108
	uint32_t incomeScroll;                 // 0x11c
	uint32_t expenseScroll;                // 0x120
	uint32_t incomeRows;                   // 0x124
	uint32_t expenseRows;                  // 0x128
	int pad_0x12c;
	LineItemList lineItems;                // 0x130

	void add_image_button2(cIGZWin* parent, uint32_t id, int x, int y, uint32_t imageID, int a6, int a7);   // 0x0077B960
	void set_comboBox(cIGZWin* parent, uint32_t id, uint32_t kind, cISC4LineItem* item, int format, int state, BudgetRow* row);   // 0x0077DAB0
	int add_text(cIGZWin* parent, uint32_t id, int x, int y, const cRZString& text, int alignment, uint32_t style, int r, int g, int b);   // 0x00779660
	void add_image(uint32_t imageID, int x, int y, cIGZWin* parent, uint32_t id);   // 0x0077A250
	void add_comboBox(cIGZWin* parent, uint32_t id, int x, int y, int enabled);     // 0x007798C0
	void add_background(cIGZWin* parent, uint32_t incomeCount, uint32_t expenseCount);   // 0x0077A6F0
	void add_message(cIGZWin* parent, const cRZString& title, const cRZString& text);   // 0x0077BEC0
	void updateNeighborBudget(cIGZWin* w);
};

// integrated function; its visible body lets cl keep the BudgetRow locals of the callers in registers
#pragma code_seg(".text$0077DAB0")
void cSC4SubBudgetWindow::set_comboBox(cIGZWin* parent, uint32_t comboID, uint32_t type, cISC4LineItem* item, int format, int mode, BudgetRow* row)
{
	cISC4City* sim = DAT_00b43cec;
	cRZAutoRefCount<cIGZPersistResource> res;
	cGZPersistResourceKey key;
	key.type = 0x6534284a;
	key.group = 0x7a4a8458;
	key.instance = 0x6a469021;
	unsigned int selected = 0;
	DAT_00b43ca8->GetResource(key, 0xa52160f5, &res, 0, 0);
	float scale = 1.0f;
	cGZPersistResourceKey key2;
	key2.type = 0x6534284a;
	key2.group = 0xe7e2c2db;
	key2.instance = 0xc911e35b;
	cIGZPersistResource* res2;
	if (DAT_00b43ca8->GetResource(key2, 0xa52160f5, &res2, 0, 0))
	{
		cISCPropertyHolder* holder = res2->GetPropertyHolder();
		GetPropertyFloat(holder, 0x9135482, &scale);
	}
	cRZAutoRefCount<cIGZWinCombo> combo;
	if (parent->GetChildAsRecursive(comboID, 0x412ce496, &combo))
	{
		int count = (int)sim->GetNeighborDealSim()->GetValue(type, item->GetDeal());
		if (count <= 0)
			count = item->GetMax();
		int step = count / 10;
		int minval = 0;
		cRZAutoRefCount<cISCPropertyHolder> props(res->GetPropertyHolder());
		switch (type)
		{
		case 0x4773ffe0:
		case 0x4773ffe1:
			GetPropertyInt(props, 0xea46932c, &minval);
			break;
		case 0x4773ffe2:
		case 0x4773ffe3:
			GetPropertyInt(props, 0x6a469337, &minval);
			break;
		case 0x4773ffe4:
		case 0x4773ffe5:
			GetPropertyInt(props, 0x8a46933d, &minval);
			break;
		}
		props = 0;
		if (step < minval)
			step = minval;
		combo->AsIGZWin()->SetFlag(2, true);
		combo->Clear();
		item->SetPage(0);
		if (mode == 0)
		{
			combo->AddItem(cRZString(cSLString(0x6a3ff01c, 0xca5793c0, 1)), -2);
			selected = 0;
			item->SetStep(step);
		}
		else if (mode == 2)
		{
			combo->AddItem(cRZString(cSLString(0x6a3ff01c, 0xca5793c1, 1)), -2);
			combo->SetSelection(0, 0);
			combo->AsIGZWin()->SetFlag(2, false);
			return;
		}
		else if (!item->TestFlag(0x300))
		{
			combo->AddItem(cRZString(cSLString(0x6a3ff01c, 0x2a5794a0, 1)), -2);
			step = item->GetStep();
			if ((step == item->GetMax() && step > minval) || step == 0)
			{
				step = count / 10;
				item->SetStep(step);
				if (step == 0)
				{
					combo->AddItem(cRZString(cSLString(0x6a3ff01c, 0xca5793c1, 1)), -2);
					combo->SetSelection(step, step);
					combo->AsIGZWin()->SetFlag(2, false);
					return;
				}
			}
			selected = item->GetMax() / step;
		}
		else
		{
			combo->AddItem(cRZString(cSLString(0x6a3ff01c, 0x2a5794a0, 1)), -2);
			step = item->GetMax();
			count = item->GetMax();
			item->SetStep(step);
			item->SetPage(step);
			selected = 1;
		}
		if ((unsigned int)count < step * selected)
			count = step * selected;
		if (count < step)
			count = step;
		if (item->GetMax() != 0 && (unsigned int)(count / item->GetStep()) > 15)
		{
			__int64 tenth = count / 10;
			item->SetPage((int)tenth);
			int i;
			for (i = step; i <= item->GetMax(); i += step)
			{
				cRZString text;
				switch (format)
				{
				case 2:
					text.Sprintf("%d", (int)(i * scale));
					break;
				case 1:
					text.Sprintf(cSLString(0x6a3ff01c, 0x6a579c00, 1).ToChar(), i);
					break;
				case 0:
					text.Sprintf(cSLString(0x6a3ff01c, 0xaa579b3a, 1).ToChar(), i);
					break;
				}
				if (i >= 0)
					combo->AddItem(text, -2);
			}
			for (i = (int)tenth; i <= count; i += (int)tenth)
			{
				if (i > item->GetMax())
				{
				cRZString text;
				switch (format)
				{
				case 2:
					text.Sprintf("%d", (int)(i * scale));
					break;
				case 1:
					text.Sprintf(cSLString(0x6a3ff01c, 0x6a579c00, 1).ToChar(), i);
					break;
				case 0:
					text.Sprintf(cSLString(0x6a3ff01c, 0xaa579b3a, 1).ToChar(), i);
					break;
				}
				if (i >= 0)
					combo->AddItem(text, -2);
				}
			}
		}
		else
		{
			for (int i = step; i <= count; i += step)
			{
				cRZString text;
				switch (format)
				{
				case 2:
					text.Sprintf("%d", (int)(i * scale));
					break;
				case 1:
					text.Sprintf(cSLString(0x6a3ff01c, 0x6a579c00, 1).ToChar(), i);
					break;
				case 0:
					text.Sprintf(cSLString(0x6a3ff01c, 0xaa579b3a, 1).ToChar(), i);
					break;
				}
				if (i >= 0)
					combo->AddItem(text, -2);
			}
		}
	}
	combo->SetSelection(selected, 0);
}
#pragma code_seg()

#pragma code_seg(".text$00781C90")
void cSC4SubBudgetWindow::updateNeighborBudget(cIGZWin* w)
{
	uint32_t comboID = 0xabce100;
	uint32_t buttonID = 0xabce200;
	__int64 sumE1 = 0;
	__int64 sumE0 = 0;
	__int64 sumE3 = 0;
	__int64 sumE2 = 0;
	__int64 sumE4 = 0;
	__int64 sumE5 = 0;
	uint32_t i;
	cRZString money;
	rows.clear();
	activeDeals.clear();
	lineItems.clear();
	for (i = 0; i < items.size(); i++)
	{
		cRZAutoRefCount<cISC4LineItem> item(items[i].item);
		if (items[i].kind == 0x4773ffe1 && (item->GetFlags() & 2))
		{
			sumE1 += item->GetAmount();
			activeDeals.push_back(ActiveDeal(item->GetDeal()->GetNeighborID(), 0x4773ffe1));
		}
	}
	for (i = 0; i < items.size(); i++)
	{
		cRZAutoRefCount<cISC4LineItem> item(items[i].item);
		if (items[i].kind == 0x4773ffe0 && (item->GetFlags() & 2))
		{
			sumE0 += item->GetAmount();
			activeDeals.push_back(ActiveDeal(item->GetDeal()->GetNeighborID(), 0x4773ffe0));
		}
	}
	for (i = 0; i < items.size(); i++)
	{
		cRZAutoRefCount<cISC4LineItem> item(items[i].item);
		if (items[i].kind == 0x4773ffe3 && (item->GetFlags() & 2))
		{
			sumE3 += item->GetAmount();
			activeDeals.push_back(ActiveDeal(item->GetDeal()->GetNeighborID(), 0x4773ffe3));
		}
	}
	for (i = 0; i < items.size(); i++)
	{
		cRZAutoRefCount<cISC4LineItem> item(items[i].item);
		if (items[i].kind == 0x4773ffe2 && (item->GetFlags() & 2))
		{
			sumE2 += item->GetAmount();
			activeDeals.push_back(ActiveDeal(item->GetDeal()->GetNeighborID(), 0x4773ffe2));
		}
	}
	for (i = 0; i < items.size(); i++)
	{
		cRZAutoRefCount<cISC4LineItem> item(items[i].item);
		if (items[i].kind == 0x4773ffe5 && (item->GetFlags() & 2))
		{
			sumE5 += item->GetAmount();
			activeDeals.push_back(ActiveDeal(item->GetDeal()->GetNeighborID(), 0x4773ffe5));
		}
	}
	for (i = 0; i < items.size(); i++)
	{
		cRZAutoRefCount<cISC4LineItem> item(items[i].item);
		if (items[i].kind == 0x4773ffe4 && (item->GetFlags() & 2))
		{
			sumE4 += item->GetAmount();
			activeDeals.push_back(ActiveDeal(item->GetDeal()->GetNeighborID(), 0x4773ffe4));
		}
	}
	uint32_t incomeShown = incomeRows;
	uint32_t expenseShown = expenseRows;
	if (incomeShown > 9)
		incomeShown = 9;
	if (expenseShown > 9)
		expenseShown = 9;
	cRZString title(cSLString(0x6a3ff01c, 0x2a579ad2, 1));
	uint32_t ctl = 0xabcde01;
	uint32_t shown;
	uint32_t index;
	int headerDone;
	if (incomeRows)
	{
		total = 0;
		ctl += 2;
		shown = 0;
		index = 0;
		headerDone = 0;
		for (i = 0; i < items.size(); i++)
		{
			cRZAutoRefCount<cISC4LineItem> item(items[i].item);
			if (items[i].kind == 0x4773ffe1)
			{
				if (!headerDone)
				{
					headerDone = 1;
					if (shown < 9 && index >= incomeScroll)
					{
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x6a3ff01c, 0x4a579570, 1));
						cRZAutoRefCount<cIGZWinText> label;
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x6a3ff01c, 0xca579b63, 1));
						win->GetChildWindowFromID(ctl)->SetFlag(1, true);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						FormatMoney(sumE1, money);
						win->GetChildWindowFromID(ctl)->SetCaption(money);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						BudgetRow row;
						row.id = comboID;
						row.item = item;
						rows.push_back(row);
						w->GetChildWindowFromID(buttonID)->SetFlag(1, false);
						buttonID++;
						w->GetChildWindowFromID(comboID)->SetFlag(1, false);
						comboID++;
						incomeY += rowHeight;
						shown++;
					}
					index++;
				}
				if (shown < 9 && index >= incomeScroll)
				{
					cRZString name;
					item->GetDeal()->GetNeighborName(name);
					win->GetChildWindowFromID(ctl)->SetCaption(name);
					cRZAutoRefCount<cIGZWinText> label;
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					win->GetChildWindowFromID(ctl)->SetFlag(1, false);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					__int64 amount = item->GetAmount();
					if (!(item->GetFlags() & 2))
						amount = 0;
					FormatMoney(amount, money);
					win->GetChildWindowFromID(ctl)->SetCaption(money);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					BudgetRow row;
					row.id = comboID;
					row.item = item;
					w->GetChildWindowFromID(comboID)->SetFlag(1, true);
					__int64 state = 0;
					if ((item->GetFlags() & 2) && !(item->GetFlags() & 4))
						state = 1;
					for (uint32_t j = 0; j < activeDeals.size(); j++)
					{
						if (activeDeals[j].kind == 0x4773ffe0 && item->GetDeal()->GetNeighborID() == activeDeals[j].neighborID)
							state = 2;
					}
					set_comboBox(w, comboID, 0x4773ffe1, item, 0, (int)state, &row);
					rows.push_back(row);
					w->GetChildWindowFromID(buttonID)->SetFlag(1, true);
					buttonID++;
					comboID++;
					incomeY += rowHeight;
					shown++;
				}
				index++;
			}
		}
		headerDone = 0;
		for (i = 0; i < items.size(); i++)
		{
			cRZAutoRefCount<cISC4LineItem> item(items[i].item);
			if (items[i].kind == 0x4773ffe3)
			{
				if (!headerDone)
				{
					headerDone = 1;
					if (shown < 9 && index >= incomeScroll)
					{
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x0a554ae8, 0x0a6cd8f9, 1));
						cRZAutoRefCount<cIGZWinText> label;
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x6a3ff01c, 0xca579b63, 1));
						win->GetChildWindowFromID(ctl)->SetFlag(1, true);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						FormatMoney(sumE3, money);
						win->GetChildWindowFromID(ctl)->SetCaption(money);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						BudgetRow row;
						row.id = comboID;
						row.item = item;
						rows.push_back(row);
						w->GetChildWindowFromID(buttonID)->SetFlag(1, false);
						buttonID++;
						w->GetChildWindowFromID(comboID)->SetFlag(1, false);
						comboID++;
						incomeY += rowHeight;
						shown++;
					}
					index++;
				}
				if (shown < 9 && index >= incomeScroll)
				{
					cRZString name;
					item->GetDeal()->GetNeighborName(name);
					win->GetChildWindowFromID(ctl)->SetCaption(name);
					cRZAutoRefCount<cIGZWinText> label;
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					win->GetChildWindowFromID(ctl)->SetFlag(1, false);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					__int64 amount = item->GetAmount();
					if (!(item->GetFlags() & 2))
						amount = 0;
					FormatMoney(amount, money);
					win->GetChildWindowFromID(ctl)->SetCaption(money);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					BudgetRow row;
					row.id = comboID;
					row.item = item;
					w->GetChildWindowFromID(comboID)->SetFlag(1, true);
					int state = 0;
					if ((item->GetFlags() & 2) && !(item->GetFlags() & 4))
						state = 1;
					for (uint32_t j = 0; j < activeDeals.size(); j++)
					{
						if (activeDeals[j].kind == 0x4773ffe2 && item->GetDeal()->GetNeighborID() == activeDeals[j].neighborID)
							state = 2;
					}
					set_comboBox(w, comboID, 0x4773ffe3, item, 1, state, &row);
					rows.push_back(row);
					w->GetChildWindowFromID(buttonID)->SetFlag(1, true);
					buttonID++;
					comboID++;
					incomeY += rowHeight;
					shown++;
				}
				index++;
			}
		}
		headerDone = 0;
		for (i = 0; i < items.size(); i++)
		{
			cRZAutoRefCount<cISC4LineItem> item(items[i].item);
			if (items[i].kind == 0x4773ffe5)
			{
				if (!headerDone)
				{
					headerDone = 1;
					if (shown < 9 && index >= incomeScroll)
					{
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x6a3ff01c, 0x4a579c5b, 1));
						cRZAutoRefCount<cIGZWinText> label;
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x6a3ff01c, 0x6a579ca4, 1));
						win->GetChildWindowFromID(ctl)->SetFlag(1, true);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						FormatMoney(sumE5, money);
						win->GetChildWindowFromID(ctl)->SetCaption(money);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						BudgetRow row;
						row.id = comboID;
						row.item = item;
						rows.push_back(row);
						w->GetChildWindowFromID(buttonID)->SetFlag(1, false);
						buttonID++;
						w->GetChildWindowFromID(comboID)->SetFlag(1, false);
						comboID++;
						incomeY += rowHeight;
						shown++;
					}
					index++;
				}
				if (shown < 9 && index >= incomeScroll)
				{
					cRZString name;
					item->GetDeal()->GetNeighborName(name);
					win->GetChildWindowFromID(ctl)->SetCaption(name);
					cRZAutoRefCount<cIGZWinText> label;
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					__int64 amount = item->GetAmount();
					win->GetChildWindowFromID(ctl)->SetFlag(1, false);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					if (!(item->GetFlags() & 2))
						amount = 0;
					FormatMoney(amount, money);
					win->GetChildWindowFromID(ctl)->SetCaption(money);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					BudgetRow row;
					row.id = comboID;
					row.item = item;
					w->GetChildWindowFromID(comboID)->SetFlag(1, true);
					int state = 0;
					if ((item->GetFlags() & 2) && !(item->GetFlags() & 4))
						state = 1;
					for (uint32_t j = 0; j < activeDeals.size(); j++)
					{
						if (activeDeals[j].kind == 0x4773ffe4 && item->GetDeal()->GetNeighborID() == activeDeals[j].neighborID)
							state = 2;
					}
					set_comboBox(w, comboID, 0x4773ffe5, item, 2, state, &row);
					rows.push_back(row);
					w->GetChildWindowFromID(buttonID)->SetFlag(1, true);
					buttonID++;
					comboID++;
					incomeY += rowHeight;
					shown++;
				}
				index++;
			}
		}
		if (!(incomeShown & 1))
			incomeY += rowHeight;
		if (incomeRows >= 9 && shown < 9)
		{
			win->GetChildWindowFromID(ctl++)->SetCaption(cRZString());
			win->GetChildWindowFromID(ctl++)->SetCaption(cRZString());
			win->GetChildWindowFromID(ctl++)->SetCaption(cRZString());
			w->GetChildWindowFromID(buttonID)->SetFlag(1, false);
			buttonID++;
			w->GetChildWindowFromID(comboID++)->SetFlag(1, false);
		}
		ctl++;
		total = DAT_00b43d8c->GetNeighborIncome();
		FormatMoney(total, money);
		win->GetChildWindowFromID(ctl++)->SetCaption(money);
	}
	shown = 0;
	index = 0;
	if (expenseRows)
	{
		total = 0;
		ctl += 2;
		headerDone = 0;
		for (i = 0; i < items.size(); i++)
		{
			cRZAutoRefCount<cISC4LineItem> item(items[i].item);
			if (items[i].kind == 0x4773ffe0)
			{
				if (!headerDone)
				{
					headerDone = 1;
					if (shown < 9 && index >= expenseScroll)
					{
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x6a3ff01c, 0x4a579570, 1));
						cRZAutoRefCount<cIGZWinText> label;
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x6a3ff01c, 0xea579e1a, 1));
						win->GetChildWindowFromID(ctl)->SetFlag(1, true);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						FormatMoney(sumE0, money);
						win->GetChildWindowFromID(ctl)->SetCaption(money);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						BudgetRow row;
						row.id = comboID;
						row.item = item;
						rows.push_back(row);
						w->GetChildWindowFromID(buttonID)->SetFlag(1, false);
						buttonID++;
						w->GetChildWindowFromID(comboID)->SetFlag(1, false);
						comboID++;
						incomeY += rowHeight;
						shown++;
					}
					index++;
				}
				if (shown < 9 && index >= expenseScroll)
				{
					cRZString name;
					item->GetDeal()->GetNeighborName(name);
					win->GetChildWindowFromID(ctl)->SetCaption(name);
					cRZAutoRefCount<cIGZWinText> label;
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					__int64 amount = item->GetAmount();
					win->GetChildWindowFromID(ctl)->SetFlag(1, false);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					if (!(item->GetFlags() & 2))
						amount = 0;
					FormatMoney(amount, money);
					win->GetChildWindowFromID(ctl)->SetCaption(money);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					BudgetRow row;
					row.id = comboID;
					row.item = item;
					w->GetChildWindowFromID(comboID)->SetFlag(1, true);
					int state = 0;
					if ((item->GetFlags() & 2) && !(item->GetFlags() & 4))
						state = 1;
					for (uint32_t j = 0; j < activeDeals.size(); j++)
					{
						if (activeDeals[j].kind == 0x4773ffe1 && item->GetDeal()->GetNeighborID() == activeDeals[j].neighborID)
							state = 2;
					}
					set_comboBox(w, comboID, 0x4773ffe0, item, 0, state, &row);
					rows.push_back(row);
					w->GetChildWindowFromID(buttonID)->SetFlag(1, true);
					buttonID++;
					comboID++;
					incomeY += rowHeight;
					shown++;
				}
				index++;
			}
		}
		headerDone = 0;
		for (i = 0; i < items.size(); i++)
		{
			cRZAutoRefCount<cISC4LineItem> item(items[i].item);
			if (items[i].kind == 0x4773ffe2)
			{
				if (!headerDone)
				{
					headerDone = 1;
					if (shown < 9 && index >= expenseScroll)
					{
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x0a554ae8, 0x0a6cd8f9, 1));
						cRZAutoRefCount<cIGZWinText> label;
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x6a3ff01c, 0xea579e1a, 1));
						win->GetChildWindowFromID(ctl)->SetFlag(1, true);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						FormatMoney(sumE2, money);
						win->GetChildWindowFromID(ctl)->SetCaption(money);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						BudgetRow row;
						row.id = comboID;
						row.item = item;
						rows.push_back(row);
						w->GetChildWindowFromID(buttonID)->SetFlag(1, false);
						buttonID++;
						w->GetChildWindowFromID(comboID)->SetFlag(1, false);
						comboID++;
						incomeY += rowHeight;
						shown++;
					}
					index++;
				}
				if (shown < 9 && index >= expenseScroll)
				{
					cRZString name;
					item->GetDeal()->GetNeighborName(name);
					win->GetChildWindowFromID(ctl)->SetCaption(name);
					cRZAutoRefCount<cIGZWinText> label;
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					win->GetChildWindowFromID(ctl)->SetFlag(1, false);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					__int64 amount = item->GetAmount();
					if (!(item->GetFlags() & 2))
						amount = 0;
					FormatMoney(amount, money);
					win->GetChildWindowFromID(ctl)->SetCaption(money);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					BudgetRow row;
					row.id = comboID;
					row.item = item;
					w->GetChildWindowFromID(comboID)->SetFlag(1, true);
					int state = 0;
					if ((item->GetFlags() & 2) && !(item->GetFlags() & 4))
						state = 1;
					for (uint32_t j = 0; j < activeDeals.size(); j++)
					{
						if (activeDeals[j].kind == 0x4773ffe3 && item->GetDeal()->GetNeighborID() == activeDeals[j].neighborID)
							state = 2;
					}
					set_comboBox(w, comboID, 0x4773ffe2, item, 1, state, &row);
					rows.push_back(row);
					w->GetChildWindowFromID(buttonID)->SetFlag(1, true);
					buttonID++;
					comboID++;
					incomeY += rowHeight;
					shown++;
				}
				index++;
			}
		}
		headerDone = 0;
		for (i = 0; i < items.size(); i++)
		{
			cRZAutoRefCount<cISC4LineItem> item(items[i].item);
			if (items[i].kind == 0x4773ffe4)
			{
				if (!headerDone)
				{
					headerDone = 1;
					if (shown < 9 && index >= expenseScroll)
					{
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x6a3ff01c, 0x4a579c5b, 1));
						cRZAutoRefCount<cIGZWinText> label;
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						win->GetChildWindowFromID(ctl)->SetCaption(cSLString(0x6a3ff01c, 0x8a579e78, 1));
						win->GetChildWindowFromID(ctl)->SetFlag(1, true);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						FormatMoney(sumE4, money);
						win->GetChildWindowFromID(ctl)->SetCaption(money);
						if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
							label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d306));
						BudgetRow row;
						row.id = comboID;
						row.item = item;
						rows.push_back(row);
						w->GetChildWindowFromID(buttonID)->SetFlag(1, false);
						buttonID++;
						w->GetChildWindowFromID(comboID)->SetFlag(1, false);
						comboID++;
						incomeY += rowHeight;
						shown++;
					}
					index++;
				}
				if (shown < 9 && index >= expenseScroll)
				{
					cRZString name;
					item->GetDeal()->GetNeighborName(name);
					win->GetChildWindowFromID(ctl)->SetCaption(name);
					cRZAutoRefCount<cIGZWinText> label;
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					win->GetChildWindowFromID(ctl)->SetFlag(1, false);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					__int64 amount = item->GetAmount();
					if (!(item->GetFlags() & 2))
						amount = 0;
					FormatMoney(amount, money);
					win->GetChildWindowFromID(ctl)->SetCaption(money);
					if (win->GetChildAs(ctl++, 0x212cdc1f, label.AsPPVoid()))
						label->SetCaptionColor(RZGetWinManager()->GetColor(0xea85d305));
					BudgetRow row;
					row.id = comboID;
					row.item = item;
					w->GetChildWindowFromID(comboID)->SetFlag(1, true);
					int state = 0;
					if ((item->GetFlags() & 2) && !(item->GetFlags() & 4))
						state = 1;
					for (uint32_t j = 0; j < activeDeals.size(); j++)
					{
						if (activeDeals[j].kind == 0x4773ffe5 && item->GetDeal()->GetNeighborID() == activeDeals[j].neighborID)
							state = 2;
					}
					set_comboBox(w, comboID, 0x4773ffe4, item, 2, state, &row);
					rows.push_back(row);
					w->GetChildWindowFromID(buttonID)->SetFlag(1, true);
					buttonID++;
					comboID++;
					incomeY += rowHeight;
					shown++;
				}
				index++;
			}
		}
		if (expenseRows >= 9 && shown < 9)
		{
			win->GetChildWindowFromID(ctl++)->SetCaption(cRZString());
			win->GetChildWindowFromID(ctl++)->SetCaption(cRZString());
			win->GetChildWindowFromID(ctl++)->SetCaption(cRZString());
			w->GetChildWindowFromID(buttonID)->SetFlag(1, false);
			w->GetChildWindowFromID(comboID)->SetFlag(1, false);
		}
		if (!(expenseShown & 1))
			expenseY += rowHeight;
		total = DAT_00b43d8c->GetNeighborExpense();
		FormatMoney(total, money);
		ctl++;
		win->GetChildWindowFromID(ctl)->SetCaption(money);
	}
	add_image_button2(w, 0x67, 14, height - 0x28, 0x144161eb, 0, 1);
	w->GetChildWindowFromID(0x67)->SetSize(180, 30);
	w->GetChildWindowFromID(0x167)->SetSize(180, 30);
	w->GetChildWindowFromID(0x67)->SetCaption(cRZString(cSLString(0x0a554ae8, 0x2a6cd8fd, 1)));
	w->GetChildWindowFromID(0x67)->SetNotificationTarget(w);
	add_image_button2(w, 0xcf, width - 0xc3, height - 0x28, 0x144161eb, 0, 1);
	w->GetChildWindowFromID(0xcf)->SetSize(180, 30);
	w->GetChildWindowFromID(0x1cf)->SetSize(180, 30);
	w->GetChildWindowFromID(0xcf)->SetCaption(cRZString(cSLString(0x6a231eaa, 0x6a56b0bb, 1)));
	w->GetChildWindowFromID(0xcf)->SetNotificationTarget(w);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00781C90
// needs-merge-with: src/game/cSC4SubBudgetWindow/SUB12171605_0077DAB0_MU.cpp
