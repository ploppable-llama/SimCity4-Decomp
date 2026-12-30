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
extern cIGZAllocatorService* gNeighborDealAllocService;   // 0x00B20D58
extern cIGZAllocatorService* gNeighborConnectionAllocService;      // 0x00B207DC
extern cIGZAllocatorService* gOccupantAllocService;         // 0x00B207E4

// the game's list allocator: one service pointer per element type
template <class T, int kind> struct ServiceSlot;
template <class T> struct ServiceSlot<T, 0> { static cIGZAllocatorService*& Get() { return gNeighborDealAllocService; } };
template <class T> struct ServiceSlot<T, 1> { static cIGZAllocatorService*& Get() { return gNeighborConnectionAllocService; } };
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
	virtual void GetConnectionCell(int* x, int* z);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void SetVisited(int visited);   // 0x30
	virtual bool IsWatered();   // 0x34
	virtual void SetWatered(bool watered);   // 0x38
};
// an agreement with a neighbor city to buy or sell water
class cISC4NeighborDeal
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
	virtual int GetAmount();   // 0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual int GetAmountUsed();   // 0x50
	virtual void SetAmountUsed(int amount);   // 0x54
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
class NeighborDealList : public std::list<cRZAutoRefCount<cISC4NeighborDeal>, ListAlloc<cRZAutoRefCount<cISC4NeighborDeal>, 0> > {};
class NeighborConnectionList : public std::list<cRZAutoRefCount<cISC4NeighborConnection>, ListAlloc<cRZAutoRefCount<cISC4NeighborConnection>, 1> > {};
class OccupantList : public std::list<cISC4Occupant*, ListAlloc<cISC4Occupant*, 2> > {};

class cISC4NeighborsSimulator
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
	virtual cISC4NeighborConnection* FindConnectionOnOtherSide(cISC4NeighborConnection* connection);   // 0x34
	virtual void vfn_0x38();
	virtual cISC4NeighborConnection* FindUnvisitedConnection(int network, int neighborID);   // 0x3c
	virtual void vfn_0x40();
	virtual void GetConnectionsOfType(int network, NeighborConnectionList& connections);   // 0x44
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
	virtual void FindDeals(uint32_t dealType, NeighborDealList* deals);   // 0x78
	virtual void MarkDealsDirty();   // 0x7c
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
	virtual bool MessagePost(cIGZMessage2Standard* message, int flags);   // 0x10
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
	virtual float GetCumulativeFactor(uint32_t factorID, int index);   // 0x64
};
class SC4Percentage
{
public:
	SC4Percentage() : value(0.0f) {}
private:
	float value;
};
struct cBudgetItem          // 0x20 bytes
{
	uint32_t department;
	uint32_t lineItem;
	int pad_0x08[2];
	__int64 cost;           // 0x10
	int index;              // 0x18
	SC4Percentage funding;  // 0x1c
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
	virtual void AddToFullExpenses(__int64 amount);   // 0x34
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
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder* holder, uint32_t purpose, cBudgetItem& item);   // 0xcc
	virtual void vfn_0xd0();
	virtual void ChangeBudgetItemCost(cISCPropertyHolder* holder, int index, __int64 cost);   // 0xd4
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual cISC4LineItem* GetLineItemFromBudgetItem(const cBudgetItem& item);   // 0xe4
};
class cISC4HistoryWarehouse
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
extern cISC4OrdinanceSimulator* gOrdinanceSimulator;   // 0x00B43D90
extern cISC4BudgetSimulator* gBudgetSimulator;         // 0x00B43D64
extern cISC4HistoryWarehouse* gHistory;     // 0x00B43DC0
extern cISC4NeighborsSimulator* gNeighborsSimulator;   // 0x00B43D8C
void ReportSimulatorEvent(uint32_t id, int count, ...);   // 0x005F98C0

void ClearCellBits(uint32_t* bits, int pitch);                      // 0x00603E00
void SetCellBit(uint32_t* bits, int pitch, int x, int z);           // 0x00603DA0
bool TestCellBit(const uint32_t* bits, int pitch, int x, int z);    // 0x00603DD0
bool GetPropertyValue(cISCPropertyHolder* holder, uint32_t id, float& value);     // 0x005FD4F0
bool GetPropertyValue(cISCPropertyHolder* holder, uint32_t id, int& value);       // 0x005FD450
bool GetPropertyValue(cISCPropertyHolder* holder, uint32_t id, __int64& value);   // 0x005FD4B0
void SetPropertyValue(cISCPropertyHolder* holder, uint32_t id, uint32_t value);   // 0x005FE3C0

struct cCurveSegment { float values[5]; };
class cSC4ResponseCurve
{
public:
	cSC4ResponseCurve();                      // 0x007D0410
	bool Init(cISCProperty* property);        // 0x005F4620
	float GetOutputValue(float input) const;  // 0x005F4250
private:
	std::vector<cCurveSegment> segments;
	int segmentCount;       // 0x0c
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

// time slice of an idle step: checks the clock every 1024 / step cells, the step adapts itself between calls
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
struct cWaterProducer
{
	uint32_t x, z;
	int left, top, right, bottom;   // 0x08
	bool active;            // 0x18
	bool reported;          // 0x19
	uint32_t capacity;      // 0x1c
	uint32_t output;        // 0x20, capacity * outputFactor
	float outputFactor;     // 0x24
	bool field_0x28;
	cRZAutoRefCount<cISC4Occupant> occupant;   // 0x2c
};

// one bit per cell
class cCellBitMap
{
public:
	bool Test(int x, int z) const { return TestCellBit(bits, pitch, x, z); }
	uint32_t* bits;
	int pitch;
};
class cSC4PlumbingSimulator
{
public:
	bool DoIdle(int milliseconds);
private:
	void UpdateProducerOutputs();                                              // 0x006DC050
	void GetConnectionCell(cISC4NeighborConnection* connection, int* x, int* z);    // 0x006DA480
	void AgeWaterProducer(cWaterProducer* producer);                          // 0x006DA700
	void SetOccupantCells(cISC4WaterMap* map, cISC4Occupant* occupant, uint8_t flags);   // 0x006DAE30
	int GetCellConsumption(int x, int z);                             // 0x006DCDA0
	bool IsNeighborConnected(int neighborID, bool markVisited);         // 0x006DCEE0
	cWaterProducer* FindProducer(uint32_t x, uint32_t z)
	{
		for (std::list<cWaterProducer>::iterator it = mProducers.begin(); it != mProducers.end(); ++it)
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
	cISC4NeighborsSimulator* mNeighborsSimulator;   // 0x28
	int pad_0x2c;
	cISC4WaterMap* mWaterMap;                 // 0x30
	cISC4WaterMap* mPreviousWaterMap;         // 0x34
	std::deque<cPipeCell> mOpenCells;         // 0x38
	std::deque<cPipeCell> mPipeCells;         // 0x60
	cCellFlagGrid mCellFlags;                 // 0x88
	cCellBitMap mVisited;                     // 0x94
	int mCycleCount;                          // 0x9c
	int pad_0xa0[2];
	uint32_t mMaxDistance;                    // 0xa8
	int pad_0xac[4];
	std::list<cWaterProducer> mProducers;         // 0xbc
	int mState;                               // 0xc0
	bool mProducersChanged;                           // 0xc4
	bool mAgeProducers;                     // 0xc5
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
	cWaterProducer* mCurrentProducer;             // 0x140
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
void cSC4PlumbingSimulator::GetConnectionCell(cISC4NeighborConnection* connection, int* x, int* z)
{
	if (connection)
	{
		int maxX = mCity->GetCellCountX() - 1;
		int maxZ = mCity->GetCellCountZ() - 1;
		connection->GetConnectionCell(x, z);
		if (*x < 0) *x = 0;
		if (*z < 0) *z = 0;
		if (*x > maxX) *x = maxX;
		if (*z > maxZ) *z = maxZ;
	}
}
#pragma code_seg(".text$006DD380")
// One time slice of the water simulation: a state machine that finds the sources, spreads water through the pipes and marks the watered cells.
bool cSC4PlumbingSimulator::DoIdle(int milliseconds)
{
	if (!mbInitialized)
		return true;
	if (mState == 9 && mProducersChanged)
	{
		mProducersChanged = false;
		mState = 0;
	}
	switch (mState)
	{
	case 0:
	{
		++mCycleCount;
		mConsumptionScale = gOrdinanceSimulator->GetCumulativeFactor(0xa8f4eb0c, 0);
		{
			NeighborDealList importDeals;
			mNeighborsSimulator->FindDeals(0x4773ffe2, &importDeals);
			for (NeighborDealList::iterator it = importDeals.begin(); it != importDeals.end(); ++it)
				(*it)->SetAmountUsed(0);
			NeighborDealList exportDeals;
			mNeighborsSimulator->FindDeals(0x4773ffe3, &exportDeals);
			for (NeighborDealList::iterator it = exportDeals.begin(); it != exportDeals.end(); ++it)
				(*it)->SetAmountUsed(0);
			NeighborConnectionList connections;
			mNeighborsSimulator->GetConnectionsOfType(5, connections);
			for (NeighborConnectionList::iterator it = connections.begin(); it != connections.end(); ++it)
				(*it)->SetVisited(0);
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
		UpdateProducerOutputs();
		mState = 2;
		return true;
	case 2:
	{
		CellGrid& cells = mWaterMap->GetCells();
		mCellIterator->Reset(0, 0);
		int x, z;
		while (mCellIterator->GetNext(x, z))
			cells[x][z] = (mCellFlags.Get(z, x) >> 1) & 8;
		for (std::list<cWaterProducer>::iterator it = mProducers.begin(); it != mProducers.end(); ++it)
		{
			(*it).active = false;
			(*it).reported = false;
		}
		mCurrentProducer = 0;
		mState = 3;
		return true;
	}
	case 3:
	{
		int x;
		mImportCapacity = 0;
		if (mCurrentProducer == 0)
		{
			int z;
			int supply;
			bool found = false;
			NeighborDealList importDeals;
			mNeighborsSimulator->FindDeals(0x4773ffe2, &importDeals);
			for (NeighborDealList::iterator it = importDeals.begin(); it != importDeals.end(); ++it)
			{
				cISC4NeighborDeal* deal = *it;
				int neighborID = deal->GetNeighborID();
				if (deal->GetAmountUsed() < deal->GetAmount())
				{
					cISC4NeighborConnection* connection = mNeighborsSimulator->FindUnvisitedConnection(5, neighborID);
					if (connection)
					{
						connection->SetVisited(1);
						cISC4NeighborConnection* otherSide = mNeighborsSimulator->FindConnectionOnOtherSide(connection);
						if (otherSide && otherSide->IsWatered())
						{
							GetConnectionCell(connection, &x, &z);
							supply = deal->GetAmount() - deal->GetAmountUsed();
							mImportCapacity = supply;
							found = true;
							break;
						}
					}
				}
			}
			if (!found)
			{
				for (std::list<cWaterProducer>::iterator it = mProducers.begin(); it != mProducers.end(); it++)
				{
					if (!(*it).active)
					{
						mCurrentProducer = &*it;
						mCurrentProducer->active = true;
						x = mCurrentProducer->x;
						z = mCurrentProducer->z;
						supply = mCurrentProducer->output;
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
			ClearCellBits(mVisited.bits, mVisited.pitch);
			cPipeCell cell(x, z);
			mOpenCells.push_back(cell);
			mPipeCells.push_back(cell);
			SetCellBit(mVisited.bits, mVisited.pitch, cell.x, cell.z);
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
				cWaterProducer* producer = FindProducer(cell.x, cell.z);
				if (producer && !producer->active)
				{
					if (producer->output > 0)
					{
						mSupply += producer->output;
						producer->active = true;
					}
					else
						producer->active = true;
				}
			}
			if ((flags & 1) && cell.x > 0)
			{
				cPipeCell next(cell.x - 1, cell.z);
				if ((mCellFlags.Get(next.z, next.x) & 0x10) && !mVisited.Test(next.x, next.z))
				{
					SetCellBit(mVisited.bits, mVisited.pitch, next.x, next.z);
					mOpenCells.push_back(next);
					mPipeCells.push_back(next);
				}
			}
			if ((flags & 4) && cell.x < mCellFlags.width - 1)
			{
				cPipeCell next(cell.x + 1, cell.z);
				if ((mCellFlags.Get(next.z, next.x) & 0x10) && !mVisited.Test(next.x, next.z))
				{
					SetCellBit(mVisited.bits, mVisited.pitch, next.x, next.z);
					mOpenCells.push_back(next);
					mPipeCells.push_back(next);
				}
			}
			if ((flags & 2) && cell.z > 0)
			{
				cPipeCell next(cell.x, cell.z - 1);
				if ((mCellFlags.Get(next.z, next.x) & 0x10) && !mVisited.Test(next.x, next.z))
				{
					SetCellBit(mVisited.bits, mVisited.pitch, next.x, next.z);
					mOpenCells.push_back(next);
					mPipeCells.push_back(next);
				}
			}
			if ((flags & 8) && cell.z < mCellFlags.height - 1)
			{
				cPipeCell next(cell.x, cell.z + 1);
				if ((mCellFlags.Get(next.z, next.x) & 0x10) && !mVisited.Test(next.x, next.z))
				{
					SetCellBit(mVisited.bits, mVisited.pitch, next.x, next.z);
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
		NeighborDealList exportDeals;
		mNeighborsSimulator->FindDeals(0x4773ffe3, &exportDeals);
		for (NeighborDealList::iterator it = exportDeals.begin(); it != exportDeals.end(); ++it)
		{
			cISC4NeighborDeal* deal = *it;
			int neighborID = deal->GetNeighborID();
			__int64 amount = std::min(mSupply, (__int64)(deal->GetAmount() - deal->GetAmountUsed()));
			if (amount > 0)
			{
				if (IsNeighborConnected(neighborID, false))
				{
					mExported += amount;
					mSupply -= amount;
					deal->SetAmountUsed(deal->GetAmountUsed() + (int)amount);
					exported += (int)amount;
				}
				else
					deal->SetFlag(8, true);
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
				if (cell.x > 0 && !mVisited.Test(cell.x - 1, cell.z))
				{
					SetCellBit(mVisited.bits, mVisited.pitch, cell.x - 1, cell.z);
					mPipeCells.push_back(cPipeCell(cell.x - 1, cell.z));
				}
				if (cell.x < mCellFlags.width - 1 && !mVisited.Test(cell.x + 1, cell.z))
				{
					SetCellBit(mVisited.bits, mVisited.pitch, cell.x + 1, cell.z);
					mPipeCells.push_back(cPipeCell(cell.x + 1, cell.z));
				}
				if (cell.z > 0 && !mVisited.Test(cell.x, cell.z - 1))
				{
					SetCellBit(mVisited.bits, mVisited.pitch, cell.x, cell.z - 1);
					mPipeCells.push_back(cPipeCell(cell.x, cell.z - 1));
				}
				if (cell.z < mCellFlags.height - 1 && !mVisited.Test(cell.x, cell.z + 1))
				{
					SetCellBit(mVisited.bits, mVisited.pitch, cell.x, cell.z + 1);
					mPipeCells.push_back(cPipeCell(cell.x, cell.z + 1));
				}
				if (mDistance < mMaxDistance / 2)
				{
					if (cell.x > 0 && cell.z > 0 && !mVisited.Test(cell.x - 1, cell.z - 1))
					{
						SetCellBit(mVisited.bits, mVisited.pitch, cell.x - 1, cell.z - 1);
						mPipeCells.push_back(cPipeCell(cell.x - 1, cell.z - 1));
					}
					if (cell.x < mCellFlags.width - 1 && cell.z > 0 && !mVisited.Test(cell.x + 1, cell.z - 1))
					{
						SetCellBit(mVisited.bits, mVisited.pitch, cell.x + 1, cell.z - 1);
						mPipeCells.push_back(cPipeCell(cell.x + 1, cell.z - 1));
					}
					if (cell.x > 0 && cell.z < mCellFlags.height - 1 && !mVisited.Test(cell.x - 1, cell.z + 1))
					{
						SetCellBit(mVisited.bits, mVisited.pitch, cell.x - 1, cell.z + 1);
						mPipeCells.push_back(cPipeCell(cell.x - 1, cell.z + 1));
					}
					if (cell.x < mCellFlags.width - 1 && cell.z < mCellFlags.height - 1 && !mVisited.Test(cell.x + 1, cell.z + 1))
					{
						SetCellBit(mVisited.bits, mVisited.pitch, cell.x + 1, cell.z + 1);
						mPipeCells.push_back(cPipeCell(cell.x + 1, cell.z + 1));
					}
				}
			}
		}
		mConsumed += mUsed;
		mUsed += exported;
		if (mImportCapacity > 0)
		{
			NeighborDealList importDeals;
			mNeighborsSimulator->FindDeals(0x4773ffe2, &importDeals);
			for (NeighborDealList::iterator it = importDeals.begin(); it != importDeals.end(); ++it)
			{
				cISC4NeighborDeal* deal = *it;
				int neighborID = deal->GetNeighborID();
				__int64 amount = std::min((__int64)(deal->GetAmount() - deal->GetAmountUsed()), mUsed);
				if (amount > 0 && IsNeighborConnected(neighborID, false))
				{
					mImported += amount;
					mUsed -= amount;
					deal->SetAmountUsed(deal->GetAmountUsed() + (int)amount);
				}
			}
		}
		float usage = 0.0f;
		if (produced > 0)
			usage = (float)mUsed / (float)produced;
		for (std::list<cWaterProducer>::iterator it = mProducers.begin(); it != mProducers.end(); ++it)
		{
			if ((*it).active && !(*it).reported)
			{
				uint32_t used = (uint32_t)((*it).output * usage);   
				SetPropertyValue((*it).occupant->AsPropertyHolder(), 0x8d9763d, used);
				(*it).reported = true;
			}
		}
		mPipeCells.clear();
		mCurrentProducer = 0;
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
		while (it != last)
		{
			cSC4WaterConsumer* consumer = *it;
			consumer->GetCell(x, z);
			bool watered = mWaterMap->GetCell(x, z) & 1;
			consumer->SetWatered(watered);
			++mConsumerCount;
			it++;
		}
		NeighborConnectionList connections;
		mNeighborsSimulator->GetConnectionsOfType(5, connections);
		for (NeighborConnectionList::iterator connection = connections.begin(); connection != connections.end(); ++connection)
		{
			GetConnectionCell(*connection, &x, &z);
			(*connection)->SetWatered((mWaterMap->GetCell(x, z) & 1) != 0);
		}
		mState = 6;
	}
	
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
				for (OccupantList::iterator it = occupants.begin(); it != occupants.end(); it++)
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
		for (std::list<cWaterProducer>::iterator it = mProducers.begin(); it != mProducers.end(); ++it)
		{
			__int64 expense = 0;
			float efficiency = 0.0f;
			int output = 0;
			float age = 0.0f;
			cISCPropertyHolder* properties = (*it).occupant->AsPropertyHolder();
			GetPropertyValue(properties, 0xea1e3c53, efficiency);
			GetPropertyValue(properties, 0x8d9763d, output);
			GetPropertyValue(properties, 0xc910b4cf, age);
			GetPropertyValue(properties, 0x2a58d350, expense);
			__int64 capacity = (__int64)(output * efficiency);
			cISCProperty* expenseCurve = properties->GetProperty(0x911e2e7);
			if (expenseCurve)
			{
				cSC4ResponseCurve curve;
				curve.Init(expenseCurve);
				expense = (__int64)(curve.GetOutputValue(age) * expense);
				cISC4BudgetSimulator* budget = gBudgetSimulator;
				cBudgetItem item;
				if (budget->GetBudgetItemForPurpose(properties, 0xca58c9d5, item) && expense != item.cost)
				{
					cISC4LineItem* lineItem = budget->GetLineItemFromBudgetItem(item);
					if (lineItem)
					{
						lineItem->AddToFullExpenses(expense - item.cost);
						budget->ChangeBudgetItemCost(properties, item.index, expense);
					}
				}
			}
			totalCapacity += capacity;
		}
		mLastDevelopedCells = mDevelopedCells;
		mLastWateredCells = mWateredCells;
		mTotalCapacity = totalCapacity;
		if (mAgeProducers)
		{
			mAgeProducers = false;
			for (std::list<cWaterProducer>::iterator it = mProducers.begin(); it != mProducers.end(); ++it)
				AgeWaterProducer(&*it);
		}

		cRZAutoRefCount<cIGZMessage2Standard> message(new cRZMessage2Standard);
		message->SetType(0x6946dc34);
		message->SetSender(this);
		message->SetData(this);
		mMessageServer->MessagePost(message, 0);

		mLastProduced = mProduced;
		mLastConsumed = mConsumed;
		mLastImported = mImported;
		mLastExported = mExported;
		cISC4HistoryWarehouse* history = gHistory;
		history->SetValue(0xa14ebb4, (int)mLastProduced);
		history->SetValue(0xca14ebd0, (int)mLastConsumed);
		history->SetValue(0xcab2f27b, (int)mLastImported);
		history->SetValue(0x8ab2f280, (int)mLastExported);
		history->SetValue(0xca14ebfe, mConsumerCount);
		history->SetValue(0xca14ec19, field_0x13c);
		history->SetValue(0xca78a955, mLastWateredCells);
		history->SetValue(0x8a78ab06, mLastDevelopedCells - mLastWateredCells);
		{
			NeighborDealList exportDeals;
			mNeighborsSimulator->FindDeals(0x4773ffe3, &exportDeals);
			for (NeighborDealList::iterator it = exportDeals.begin(); it != exportDeals.end(); ++it)
			{
				cISC4NeighborDeal* deal = *it;
				if (deal->GetAmountUsed() < deal->GetAmount())
					deal->SetFlag(0x20, true);
			}
		}
		gNeighborsSimulator->MarkDealsDirty();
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
// fixes-bug: State 8 zeroes the budget item's field +0x18 (the index); the original zeroes the funding at +0x1c (006DECD2) and never initialises +0x18, so the draft passes the budget simulator an item with an uninitialised funding. The cSC4ResponseCurve local is declared 0xc bytes, but its constructor (007D0410) writes 0x10.
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006DD380
