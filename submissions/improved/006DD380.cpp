#include <algorithm>
#include <deque>
#include <list>
#include <new>
#include <vector>
#include <stddef.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

class cIGZFramework
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void** out);   // 0x14
};
cIGZFramework* RZGetFramework();   // 0x008793EC
class cIGZAllocatorService
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void* Alloc(uint32_t size);   // 0x0c
	virtual void Free(void* p);   // 0x10
};
struct AllocHold { cIGZAllocatorService* p; ~AllocHold(); };   // 0x00411870
extern cIGZAllocatorService* gConnectionListAllocService;   // 0x00B20D58
extern cIGZAllocatorService* gPipeListAllocService;      // 0x00B207DC
extern cIGZAllocatorService* gOccupantAllocService;         // 0x00B207E4

// the game's list allocator: one service pointer per element type
template <class T, int kind> struct ServiceSlot;
template <class T> struct ServiceSlot<T, 0> { static cIGZAllocatorService*& Get() { return gConnectionListAllocService; } };
template <class T> struct ServiceSlot<T, 1> { static cIGZAllocatorService*& Get() { return gPipeListAllocService; } };
template <class T> struct ServiceSlot<T, 2> { static cIGZAllocatorService*& Get() { return gOccupantAllocService; } };
template <class T, int kind> class ListAlloc
{
public:
	typedef T value_type; typedef T* pointer; typedef const T* const_pointer;
	typedef T& reference; typedef const T& const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U, kind> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc&) {}
	template <class U> ListAlloc(const ListAlloc<U, kind>&) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService* Service()
	{
		if (ServiceSlot<T, kind>::Get() == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework* framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void**)&hold.p);
			ServiceSlot<T, kind>::Get() = hold.p;
		}
		return ServiceSlot<T, kind>::Get();
	}
	T* allocate(size_type n, const void* = 0) { return (T*)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T* p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T* p, const T& v) { new (p) T(v); }
	void destroy(T* p) { p->~T(); }
};
template <class T, class U, int kind> inline bool operator==(const ListAlloc<T, kind>&, const ListAlloc<U, kind>&) { return true; }
template <class T, class U, int kind> inline bool operator!=(const ListAlloc<T, kind>&, const ListAlloc<U, kind>&) { return false; }

template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T* q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount& o) : p(o.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	operator T*() const { return p; }
	T* operator->() const { return p; }
};

class cISCProperty
{
public:
};
class cISCPropertyHolder
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISCProperty* GetProperty(uint32_t id);   // 0x24
};
struct cCellPoint { long x, z; };

class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISCPropertyHolder* AsPropertyHolder();   // 0x18
};
class cISC4PipeOccupant
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void GetCell(int* x, int* z);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void SetHighlight(int highlight);   // 0x30
	virtual void vfn_0x34();
	virtual void SetWatered(bool watered);   // 0x38
};
// a pipe that crosses the city border
class cISC4NeighborConnection
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual int GetNeighborID();   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual int GetCapacity();   // 0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual int GetAmount();   // 0x50
	virtual void SetAmount(int amount);   // 0x54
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
	virtual void SetFlag(uint32_t flag, bool on);   // 0x94
};
class cISC4LotOccupant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void GetCell(int& x, int& z);   // 0xec
};
class cSC4WaterConsumer : public cISC4LotOccupant
{
public:
	void SetWatered(bool watered);   // 0x00648540
};
class ConnectionList : public std::list<cRZAutoRefCount<cISC4NeighborConnection>, ListAlloc<cRZAutoRefCount<cISC4NeighborConnection>, 0> > {};
class PipeList : public std::list<cRZAutoRefCount<cISC4PipeOccupant>, ListAlloc<cRZAutoRefCount<cISC4PipeOccupant>, 1> > {};
class OccupantList : public std::list<cISC4Occupant*, ListAlloc<cISC4Occupant*, 2> > {};

class cISC4NetworkOccupant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual bool IsConnected();   // 0x34
};
class cISC4NetworkManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual cISC4NetworkOccupant* GetNetworkInfo(cISC4PipeOccupant* occupant);   // 0x34
	virtual void vfn_0x38();
	virtual cISC4PipeOccupant* GetConnectionOccupant(int network, int neighborID);   // 0x3c
	virtual void vfn_0x40();
	virtual void GetPipes(int network, PipeList& pipes);   // 0x44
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
	virtual void GetConnections(uint32_t type, ConnectionList& connections);   // 0x78
};
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void GetOccupants(OccupantList& occupants, const cCellPoint& first, const cCellPoint& last, uint32_t type, int flags);   // 0xa4
};
typedef std::vector<std::vector<uint8_t> > CellGrid;
class cISC4WaterMap
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual uint8_t GetCell(int x, int z);   // 0x1c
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
	virtual CellGrid& GetCells();   // 0x60
};
class cIGZMessage2Standard
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void SetType(uint32_t type);   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void SetSender(void* sender);   // 0x30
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
	virtual void SetData(void* data);   // 0x84
};
class cRZMessage2Standard : public cIGZMessage2Standard
{
public:
	cRZMessage2Standard();                      // 0x009134D6
	static void* operator new(uint32_t size);   // 0x009133DA
private:
	char pad_0x04[0x2c - 4];
};
class cIGZMessageServer2
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual bool MessageSend(cIGZMessage2Standard* message, int flags);   // 0x10
};
class cISC4View
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void InvalidateCells(int x, int z, const cCellPoint& first, const cCellPoint& last, int flags);   // 0x114
};
class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual cISC4View* GetView();   // 0x150
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual int GetCellCountX();   // 0x174
	virtual int GetCellCountZ();   // 0x178
};
class cISC4OrdinanceSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual float GetEffect(uint32_t id, int flags);   // 0x64
};
struct cBudgetItem
{
	int pad_0x00[4];
	__int64 expense;        // 0x10
	uint32_t purposeID;     // 0x18
};
class cISC4LineItem
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void AddExpense(__int64 amount);   // 0x34
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual bool GetBudgetItem(cISCPropertyHolder* holder, uint32_t id, cBudgetItem& item);   // 0xcc
	virtual void vfn_0xd0();
	virtual void SetExpense(cISCPropertyHolder* holder, uint32_t purposeID, __int64 expense);   // 0xd4
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual cISC4LineItem* GetLineItem(const cBudgetItem& item);   // 0xe4
};
class cISC4StatisticsManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void SetValue(uint32_t id, int value);   // 0x30
};
class cISC4SimulatorSchedule
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void vfn_0x7c();   // 0x7c
};
extern cISC4OrdinanceSimulator* gOrdinanceSimulator;   // 0x00B43D90
extern cISC4BudgetSimulator* gBudgetSimulator;         // 0x00B43D64
extern cISC4StatisticsManager* gStatisticsManager;     // 0x00B43DC0
extern cISC4SimulatorSchedule* gSchedule;              // 0x00B43D8C
void ReportSimulatorEvent(uint32_t id, int count, ...);   // 0x005F98C0

void ClearCellBits(uint32_t* bits, int pitch);                      // 0x00603E00
void SetCellBit(uint32_t* bits, int pitch, int x, int z);           // 0x00603DA0
bool TestCellBit(const uint32_t* bits, int pitch, int x, int z);    // 0x00603DD0
bool GetProperty(cISCPropertyHolder* holder, uint32_t id, float& value);     // 0x005FD4F0
bool GetProperty(cISCPropertyHolder* holder, uint32_t id, int& value);       // 0x005FD450
bool GetProperty(cISCPropertyHolder* holder, uint32_t id, __int64& value);   // 0x005FD4B0
void SetProperty(cISCPropertyHolder* holder, uint32_t id, uint32_t value);   // 0x005FE3C0

struct cCurvePoint { float x, y; };
class cSC4ResponseCurve
{
public:
	cSC4ResponseCurve();                      // 0x007D0410
	bool Init(cISCProperty* property);        // 0x005F4620
	float GetOutputValue(float input) const;  // 0x005F4250
private:
	std::vector<cCurvePoint> points;
};

struct cCellRect
{
	int left, top, right, bottom;
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};
class cCellIterator
{
public:
	void Reset(int newX, int newZ) { x = newX; z = newZ; state = 0; if (!area.Contains(newX, newZ)) state = 2; }   // 0x0060C860
	bool GetNext(int& cellX, int& cellZ);
private:
	uint8_t state;      // 2 = finished
	int x, z, step;
	cCellRect area;     // 0x10
};

// 0x0060C8D0, visible callee body (written from the assembly, not byte-verified): the binary keeps the cell coordinates in registers across later calls.
// codegen-only: noinline because the original calls it in all three cases (plain form tested: expanded in one)
__declspec(noinline) bool cCellIterator::GetNext(int& cellX, int& cellZ)
{
	if (state == 2)
		return false;
	if (state == 0)
		state = 1;
	else
	{
		x += step;
		if (x > area.right)
		{
			z += step;
			x = area.left;
			if (z > area.bottom)
			{
				state = 2;
				return false;
			}
		}
	}
	cellX = x;
	cellZ = z;
	return true;
}

// time slice of an idle step: checks the clock every 1024 cells, the step adapts itself between calls
struct cAdaptiveStep
{
	uint32_t step;
	int balance;
	cAdaptiveStep(uint32_t s) : step(s), balance(0) {}
};
class cDeadline
{
public:
	cDeadline(int milliseconds);   // 0x0068BF50
	bool IsPast();                 // 0x0068BF80
private:
	__int64 time;
};
class cTimeSlice : public cDeadline
{
public:
	cTimeSlice(int milliseconds, cAdaptiveStep& s) : cDeadline(milliseconds), count(0), step(s.step), expired(false), adaptive(&s) {}   // 0x0068CC20
	~cTimeSlice();   // 0x0068B960
	bool Advance()
	{
		count += step;
		if ((count & 0x3ff) == 0 && IsPast())
		{
			expired = true;
			return true;
		}
		return false;
	}
	uint32_t count;            // 0x08
	uint32_t step;
	bool expired;              // 0x10
	cAdaptiveStep* adaptive;
};

struct cPipeCell
{
	uint8_t x, z;
	cPipeCell() {}
	cPipeCell(uint8_t cellX, uint8_t cellZ) : x(cellX), z(cellZ) {}
};
// the row address is formed first at the accesses in the binary
struct cCellFlagGrid
{
	uint8_t* cells;
	uint32_t width, height;
	uint8_t Get(uint32_t z, uint32_t x) const { return (cells + z * width)[x]; }
};
struct cWaterSource
{
	uint32_t x, z;
	int pad_0x08[4];
	bool active;            // 0x18
	bool reported;          // 0x19
	int pad_0x1c;
	uint32_t capacity;      // 0x20
	int pad_0x24[2];
	cRZAutoRefCount<cISC4Occupant> occupant;   // 0x2c
};

class cSC4PlumbingSimulator
{
public:
	bool DoIdle(int milliseconds);
private:
	void PrepareCells();                                              // 0x006DC050
	void GetOccupantCell(cISC4PipeOccupant* occupant, int* x, int* z);    // 0x006DA480
	void UpdateSource(cWaterSource* source);                          // 0x006DA700
	void SetOccupantCells(cISC4WaterMap* map, cISC4Occupant* occupant, uint8_t flags);   // 0x006DAE30
	int GetCellConsumption(int x, int z);                             // 0x006DCDA0
	bool IsNeighborConnected(int neighborID, bool highlight);         // 0x006DCEE0
	cWaterSource* FindSource(uint32_t x, uint32_t z)
	{
		for (std::list<cWaterSource>::iterator it = mSources.begin(); it != mSources.end(); ++it)
		{
			if ((*it).x == x && (*it).z == z)
				return &*it;
		}
		return 0;
	}

	char pad_0x00[0x14];
	bool mbInitialized;                       // 0x14
	cISC4City* mCity;                         // 0x18
	cIGZMessageServer2* mMessageServer;       // 0x1c
	cISC4OccupantManager* mOccupantManager;   // 0x20
	int pad_0x24;
	cISC4NetworkManager* mNetworkManager;     // 0x28
	int pad_0x2c;
	cISC4WaterMap* mWaterMap;                 // 0x30
	cISC4WaterMap* mPreviousWaterMap;         // 0x34
	std::deque<cPipeCell> mOpenCells;         // 0x38
	std::deque<cPipeCell> mPipeCells;         // 0x60
	cCellFlagGrid mCellFlags;                 // 0x88
	uint32_t* mVisitedBits;                   // 0x94
	int mVisitedPitch;                        // 0x98
	int mCycleCount;                          // 0x9c
	int pad_0xa0[2];
	uint32_t mMaxDistance;                    // 0xa8
	int pad_0xac[4];
	std::list<cWaterSource> mSources;         // 0xbc
	int mState;                               // 0xc0
	bool mbRestart;                           // 0xc4
	bool mbUpdateSources;                     // 0xc5
	__int64 mSupply;                          // 0xc8
	__int64 mUsed;                            // 0xd0
	__int64 mImportCapacity;                  // 0xd8
	int mCellsLeft;                           // 0xe0
	uint32_t mDistance;                       // 0xe4
	float mConsumptionScale;                  // 0xe8
	int pad_0xec;
	__int64 mProduced, mConsumed, mImported, mExported;                        // 0xf0
	__int64 mLastProduced, mLastConsumed, mLastImported, mLastExported;        // 0x110
	int pad_0x130[2];
	int mConsumerCount;                       // 0x138
	int field_0x13c;
	cWaterSource* mCurrentSource;             // 0x140
	cCellIterator* mCellIterator;             // 0x144
	__int64 mTotalCapacity;                   // 0x148
	int pad_0x150[8];
	std::list<cSC4WaterConsumer*> mConsumers;   // 0x170
	int pad_0x174[5];
	int mLastDevelopedCells;                  // 0x188
	int mLastWateredCells;                    // 0x18c
	int mDevelopedCells;                      // 0x190
	int mWateredCells;                        // 0x194
};

// 0x006DA480, visible callee body (written from the assembly, not byte-verified)
void cSC4PlumbingSimulator::GetOccupantCell(cISC4PipeOccupant* occupant, int* x, int* z)
{
	if (occupant)
	{
		int maxX = mCity->GetCellCountX() - 1;
		int maxZ = mCity->GetCellCountZ() - 1;
		occupant->GetCell(x, z);
		if (*x < 0) *x = 0;
		if (*z < 0) *z = 0;
		if (*x > maxX) *x = maxX;
		if (*z > maxZ) *z = maxZ;
	}
}
#pragma code_seg(".text$006DD380")
bool cSC4PlumbingSimulator::DoIdle(int milliseconds)
{
	if (!mbInitialized)
		return true;
	if (mState == 9 && mbRestart)
	{
		mbRestart = false;
		mState = 0;
	}
	switch (mState)
	{
	case 0:
	{
		++mCycleCount;
		mConsumptionScale = gOrdinanceSimulator->GetEffect(0xa8f4eb0c, 0);
		{
			ConnectionList importers;
			mNetworkManager->GetConnections(0x4773ffe2, importers);
			for (ConnectionList::iterator it = importers.begin(); it != importers.end(); ++it)
				(*it)->SetAmount(0);
			ConnectionList exporters;
			mNetworkManager->GetConnections(0x4773ffe3, exporters);
			for (ConnectionList::iterator it = exporters.begin(); it != exporters.end(); ++it)
				(*it)->SetAmount(0);
			PipeList pipes;
			mNetworkManager->GetPipes(5, pipes);
			for (PipeList::iterator it = pipes.begin(); it != pipes.end(); ++it)
				(*it)->SetHighlight(0);
		}
		mProduced = 0;
		mConsumed = 0;
		mImported = 0;
		mExported = 0;
		mDevelopedCells = 0;
		mWateredCells = 0;
		mState = 1;
		return true;
	}
	case 1:
		PrepareCells();
		mState = 2;
		return true;
	case 2:
	{
		CellGrid& cells = mWaterMap->GetCells();
		mCellIterator->Reset(0, 0);
		int x, z;
		while (mCellIterator->GetNext(x, z))
			cells[x][z] = (mCellFlags.Get(z, x) >> 1) & 8;
		for (std::list<cWaterSource>::iterator it = mSources.begin(); it != mSources.end(); ++it)
		{
			(*it).active = false;
			(*it).reported = false;
		}
		mCurrentSource = 0;
		mState = 3;
		return true;
	}
	case 3:
	{
		mImportCapacity = 0;
		if (mCurrentSource == 0)
		{
			int x, z;
			int supply;
			bool found = false;
			ConnectionList importers;
			mNetworkManager->GetConnections(0x4773ffe2, importers);
			for (ConnectionList::iterator it = importers.begin(); it != importers.end(); ++it)
			{
				cISC4NeighborConnection* connection = *it;
				int neighborID = connection->GetNeighborID();
				if (connection->GetAmount() < connection->GetCapacity())
				{
					cISC4PipeOccupant* pipe = mNetworkManager->GetConnectionOccupant(5, neighborID);
					if (pipe)
					{
						pipe->SetHighlight(1);
						cISC4NetworkOccupant* network = mNetworkManager->GetNetworkInfo(pipe);
						if (network && network->IsConnected())
						{
							GetOccupantCell(pipe, &x, &z);
							supply = connection->GetCapacity() - connection->GetAmount();
							mImportCapacity = supply;
							found = true;
							break;
						}
					}
				}
			}
			if (!found)
			{
				for (std::list<cWaterSource>::iterator it = mSources.begin(); it != mSources.end(); ++it)
				{
					if (!(*it).active)
					{
						mCurrentSource = &*it;
						mCurrentSource->active = true;
						x = mCurrentSource->x;
						z = mCurrentSource->z;
						supply = mCurrentSource->capacity;
						found = true;
						break;
					}
				}
			}
			if (!found)
			{
				mCellIterator->Reset(0, 0);
				mState = 5;
				return true;
			}
			mOpenCells.clear();
			mPipeCells.clear();
			ClearCellBits(mVisitedBits, mVisitedPitch);
			cPipeCell cell(x, z);
			mOpenCells.push_back(cell);
			mPipeCells.push_back(cell);
			SetCellBit(mVisitedBits, mVisitedPitch, cell.x, cell.z);
			mSupply = supply;
			mUsed = 0;
		}
		cPipeCell cell;
		while (!mOpenCells.empty())
		{
			cell = mOpenCells.front();
			mOpenCells.pop_front();
			uint8_t flags = mCellFlags.Get(cell.z, cell.x);
			if (flags & 0x20)
			{
				cWaterSource* source = FindSource(cell.x, cell.z);
				if (source && !source->active)
				{
					if (source->capacity > 0)
						mSupply += source->capacity;
					source->active = true;
				}
			}
			if ((flags & 1) && cell.x > 0)
			{
				cPipeCell next(cell.x - 1, cell.z);
				if ((mCellFlags.Get(next.z, next.x) & 0x10) && !TestCellBit(mVisitedBits, mVisitedPitch, next.x, next.z))
				{
					SetCellBit(mVisitedBits, mVisitedPitch, next.x, next.z);
					mOpenCells.push_back(next);
					mPipeCells.push_back(next);
				}
			}
			if ((flags & 4) && cell.x < mCellFlags.width - 1)
			{
				cPipeCell next(cell.x + 1, cell.z);
				if ((mCellFlags.Get(next.z, next.x) & 0x10) && !TestCellBit(mVisitedBits, mVisitedPitch, next.x, next.z))
				{
					SetCellBit(mVisitedBits, mVisitedPitch, next.x, next.z);
					mOpenCells.push_back(next);
					mPipeCells.push_back(next);
				}
			}
			if ((flags & 2) && cell.z > 0)
			{
				cPipeCell next(cell.x, cell.z - 1);
				if ((mCellFlags.Get(next.z, next.x) & 0x10) && !TestCellBit(mVisitedBits, mVisitedPitch, next.x, next.z))
				{
					SetCellBit(mVisitedBits, mVisitedPitch, next.x, next.z);
					mOpenCells.push_back(next);
					mPipeCells.push_back(next);
				}
			}
			if ((flags & 8) && cell.z < mCellFlags.height - 1)
			{
				cPipeCell next(cell.x, cell.z + 1);
				if ((mCellFlags.Get(next.z, next.x) & 0x10) && !TestCellBit(mVisitedBits, mVisitedPitch, next.x, next.z))
				{
					SetCellBit(mVisitedBits, mVisitedPitch, next.x, next.z);
					mOpenCells.push_back(next);
					mPipeCells.push_back(next);
				}
			}
		}
		mState = 4;
		mCellsLeft = mPipeCells.size();
		mDistance = 0;
		return true;
	}
	case 4:
	{
		int exported = 0;
		__int64 produced = mSupply - mImportCapacity;
		mProduced += produced;
		ConnectionList exporters;
		mNetworkManager->GetConnections(0x4773ffe3, exporters);
		for (ConnectionList::iterator it = exporters.begin(); it != exporters.end(); ++it)
		{
			cISC4NeighborConnection* connection = *it;
			int neighborID = connection->GetNeighborID();
			__int64 amount = std::min(mSupply, (__int64)(connection->GetCapacity() - connection->GetAmount()));
			if (amount > 0)
			{
				if (IsNeighborConnected(neighborID, false))
				{
					mExported += amount;
					mSupply -= amount;
					connection->SetAmount(connection->GetAmount() + (int)amount);
					exported += (int)amount;
				}
				else
					connection->SetFlag(8, true);
			}
		}
		CellGrid& cells = mWaterMap->GetCells();
		if (mSupply > 0 || exported > 0)
		{
			cPipeCell cell;
			while (!mPipeCells.empty())
			{
				if (mCellsLeft <= 0)
				{
					mCellsLeft = mPipeCells.size();
					++mDistance;
					if (mDistance >= mMaxDistance)
						break;
				}
				--mCellsLeft;
				cell = mPipeCells.front();
				mPipeCells.pop_front();
				if (mCellFlags.Get(cell.z, cell.x) & 0x40)
				{
					mUsed += (int)(GetCellConsumption(cell.x, cell.z) * mConsumptionScale);
					if (mUsed > mSupply)
					{
						mUsed = mSupply;
						break;
					}
				}
				cells[cell.x][cell.z] |= 1;
				if (cell.x > 0 && !TestCellBit(mVisitedBits, mVisitedPitch, cell.x - 1, cell.z))
				{
					SetCellBit(mVisitedBits, mVisitedPitch, cell.x - 1, cell.z);
					mPipeCells.push_back(cPipeCell(cell.x - 1, cell.z));
				}
				if (cell.x < mCellFlags.width - 1 && !TestCellBit(mVisitedBits, mVisitedPitch, cell.x + 1, cell.z))
				{
					SetCellBit(mVisitedBits, mVisitedPitch, cell.x + 1, cell.z);
					mPipeCells.push_back(cPipeCell(cell.x + 1, cell.z));
				}
				if (cell.z > 0 && !TestCellBit(mVisitedBits, mVisitedPitch, cell.x, cell.z - 1))
				{
					SetCellBit(mVisitedBits, mVisitedPitch, cell.x, cell.z - 1);
					mPipeCells.push_back(cPipeCell(cell.x, cell.z - 1));
				}
				if (cell.z < mCellFlags.height - 1 && !TestCellBit(mVisitedBits, mVisitedPitch, cell.x, cell.z + 1))
				{
					SetCellBit(mVisitedBits, mVisitedPitch, cell.x, cell.z + 1);
					mPipeCells.push_back(cPipeCell(cell.x, cell.z + 1));
				}
				if (mDistance < mMaxDistance / 2)
				{
					if (cell.x > 0 && cell.z > 0 && !TestCellBit(mVisitedBits, mVisitedPitch, cell.x - 1, cell.z - 1))
					{
						SetCellBit(mVisitedBits, mVisitedPitch, cell.x - 1, cell.z - 1);
						mPipeCells.push_back(cPipeCell(cell.x - 1, cell.z - 1));
					}
					if (cell.x < mCellFlags.width - 1 && cell.z > 0 && !TestCellBit(mVisitedBits, mVisitedPitch, cell.x + 1, cell.z - 1))
					{
						SetCellBit(mVisitedBits, mVisitedPitch, cell.x + 1, cell.z - 1);
						mPipeCells.push_back(cPipeCell(cell.x + 1, cell.z - 1));
					}
					if (cell.x > 0 && cell.z < mCellFlags.height - 1 && !TestCellBit(mVisitedBits, mVisitedPitch, cell.x - 1, cell.z + 1))
					{
						SetCellBit(mVisitedBits, mVisitedPitch, cell.x - 1, cell.z + 1);
						mPipeCells.push_back(cPipeCell(cell.x - 1, cell.z + 1));
					}
					if (cell.x < mCellFlags.width - 1 && cell.z < mCellFlags.height - 1 && !TestCellBit(mVisitedBits, mVisitedPitch, cell.x + 1, cell.z + 1))
					{
						SetCellBit(mVisitedBits, mVisitedPitch, cell.x + 1, cell.z + 1);
						mPipeCells.push_back(cPipeCell(cell.x + 1, cell.z + 1));
					}
				}
			}
		}
		mConsumed += mUsed;
		mUsed += exported;
		if (mImportCapacity > 0)
		{
			ConnectionList importers;
			mNetworkManager->GetConnections(0x4773ffe2, importers);
			for (ConnectionList::iterator it = importers.begin(); it != importers.end(); ++it)
			{
				cISC4NeighborConnection* connection = *it;
				int neighborID = connection->GetNeighborID();
				__int64 amount = std::min((__int64)(connection->GetCapacity() - connection->GetAmount()), mUsed);
				if (amount > 0 && IsNeighborConnected(neighborID, false))
				{
					mImported += amount;
					mUsed -= amount;
					connection->SetAmount(connection->GetAmount() + (int)amount);
				}
			}
		}
		float usage = 0.0f;
		if (produced > 0)
			usage = (float)mUsed / (float)produced;
		for (std::list<cWaterSource>::iterator it = mSources.begin(); it != mSources.end(); ++it)
		{
			if ((*it).active && !(*it).reported)
			{
				uint32_t used = (uint32_t)((*it).capacity * usage);   // computed before the occupant is read
				SetProperty((*it).occupant->AsPropertyHolder(), 0x8d9763d, used);
				(*it).reported = true;
			}
		}
		mPipeCells.clear();
		mCurrentSource = 0;
		mState = 3;
		return true;
	}
	case 5:
	{
		int x, z;
		std::list<cSC4WaterConsumer*>::iterator it = mConsumers.begin();
		std::list<cSC4WaterConsumer*>::iterator last = mConsumers.end();
		mConsumerCount = 0;
		field_0x13c = 0;
		for (; it != last; ++it)
		{
			cSC4WaterConsumer* consumer = *it;
			consumer->GetCell(x, z);
			bool watered = (mWaterMap->GetCell(x, z) & 1) != 0;   // has its own byte slot
			consumer->SetWatered(watered);
			++mConsumerCount;
		}
		PipeList pipes;
		mNetworkManager->GetPipes(5, pipes);
		for (PipeList::iterator pipe = pipes.begin(); pipe != pipes.end(); ++pipe)
		{
			GetOccupantCell(*pipe, &x, &z);
			(*pipe)->SetWatered((mWaterMap->GetCell(x, z) & 1) != 0);
		}
		mState = 6;
	}
	// falls through
	case 6:
	{
		static cAdaptiveStep adaptive(0x400);
		cTimeSlice slice(milliseconds, adaptive);
		CellGrid& cells = mWaterMap->GetCells();
		int x, z;
		while (mCellIterator->GetNext(x, z))
		{
			uint8_t flags = mCellFlags.Get(z, x);
			if (flags & 0x60)
			{
				uint8_t water = (cells[x][z] & 1) | 2;
				if (flags & 0x40)
				{
					++mDevelopedCells;
					if (water & 1)
						++mWateredCells;
				}
				else
					water |= 4;
				OccupantList occupants;
				cCellPoint cell;
				cell.x = x;
				cell.z = z;
				mOccupantManager->GetOccupants(occupants, cell, cell, 0x278128a0, -1);
				for (OccupantList::iterator it = occupants.begin(); it != occupants.end(); ++it)
				{
					cISC4Occupant* occupant = *it;
					SetOccupantCells(mWaterMap, occupant, water);
					occupant->Release();
				}
				occupants.clear();
			}
			if (slice.Advance())
				return false;
		}
		mCellIterator->Reset(0, 0);
		std::swap(mWaterMap, mPreviousWaterMap);
		mState = 7;
		return true;
	}
	case 7:
	{
		static cAdaptiveStep adaptive(0x400);
		cTimeSlice slice(milliseconds, adaptive);
		cCellPoint first, last;
		first.x = mCity->GetCellCountX();
		first.z = mCity->GetCellCountZ();
		last.x = 0;
		last.z = 0;
		CellGrid& cells = mWaterMap->GetCells();
		CellGrid& previousCells = mPreviousWaterMap->GetCells();
		int x, z;
		while (mCellIterator->GetNext(x, z))
		{
			if (cells[x][z] != previousCells[x][z])
			{
				first.x = std::min<int>(x, first.x);
				first.z = std::min<int>(z, first.z);
				last.x = std::max<int>(x, last.x);
				last.z = std::max<int>(z, last.z);
			}
			slice.Advance();
			if (slice.expired)
			{
				if (first.x <= last.x)
					mCity->GetView()->InvalidateCells(0, 0, first, last, 0);
				return false;
			}
		}
		if (first.x <= last.x)
			mCity->GetView()->InvalidateCells(0, 0, first, last, 0);
		mState = 8;
		return true;
	}
	case 8:
	{
		__int64 totalCapacity = 0;
		for (std::list<cWaterSource>::iterator it = mSources.begin(); it != mSources.end(); ++it)
		{
			__int64 expense = 0;
			float efficiency = 0.0f;
			int output = 0;
			float age = 0.0f;
			cISCPropertyHolder* properties = (*it).occupant->AsPropertyHolder();
			GetProperty(properties, 0xea1e3c53, efficiency);
			GetProperty(properties, 0x8d9763d, output);
			GetProperty(properties, 0xc910b4cf, age);
			GetProperty(properties, 0x2a58d350, expense);
			__int64 capacity = (__int64)(output * efficiency);
			cISCProperty* expenseCurve = properties->GetProperty(0x911e2e7);
			if (expenseCurve)
			{
				cSC4ResponseCurve curve;
				curve.Init(expenseCurve);
				expense = (__int64)(curve.GetOutputValue(age) * expense);
				cISC4BudgetSimulator* budget = gBudgetSimulator;
				cBudgetItem item;
				item.purposeID = 0;
				if (budget->GetBudgetItem(properties, 0xca58c9d5, item) && expense != item.expense)
				{
					cISC4LineItem* lineItem = budget->GetLineItem(item);
					if (lineItem)
					{
						lineItem->AddExpense(expense - item.expense);
						budget->SetExpense(properties, item.purposeID, expense);
					}
				}
			}
			totalCapacity += capacity;
		}
		mLastDevelopedCells = mDevelopedCells;
		mLastWateredCells = mWateredCells;
		mTotalCapacity = totalCapacity;
		if (mbUpdateSources)
		{
			mbUpdateSources = false;
			for (std::list<cWaterSource>::iterator it = mSources.begin(); it != mSources.end(); ++it)
				UpdateSource(&*it);
		}

		cRZAutoRefCount<cIGZMessage2Standard> message(new cRZMessage2Standard);
		message->SetType(0x6946dc34);
		message->SetSender(this);
		message->SetData(this);
		mMessageServer->MessageSend(message, 0);

		mLastProduced = mProduced;
		mLastConsumed = mConsumed;
		mLastImported = mImported;
		mLastExported = mExported;
		cISC4StatisticsManager* statistics = gStatisticsManager;
		statistics->SetValue(0xa14ebb4, (int)mLastProduced);
		statistics->SetValue(0xca14ebd0, (int)mLastConsumed);
		statistics->SetValue(0xcab2f27b, (int)mLastImported);
		statistics->SetValue(0x8ab2f280, (int)mLastExported);
		statistics->SetValue(0xca14ebfe, mConsumerCount);
		statistics->SetValue(0xca14ec19, field_0x13c);
		statistics->SetValue(0xca78a955, mLastWateredCells);
		statistics->SetValue(0x8a78ab06, mLastDevelopedCells - mLastWateredCells);
		{
			ConnectionList exporters;
			mNetworkManager->GetConnections(0x4773ffe3, exporters);
			for (ConnectionList::iterator it = exporters.begin(); it != exporters.end(); ++it)
			{
				cISC4NeighborConnection* connection = *it;
				if (connection->GetAmount() < connection->GetCapacity())
					connection->SetFlag(0x20, true);
			}
		}
		gSchedule->vfn_0x7c();
		mState = 9;
		ReportSimulatorEvent(0xea418d8f, 8, 0, 0, 0, 0);
		return true;
	}
	case 9:
		return true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006DD380
