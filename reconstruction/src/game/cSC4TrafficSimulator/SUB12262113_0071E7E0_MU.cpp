// cSC4TrafficSimulator_0071E7E0::Init: registers the simulator, makes its maps, cell tables, overlays and helpers.
#include <new>
#include <list>
#include <time.h>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZMessageTarget_0071E7E0;
struct tLotCursor_0071E7E0;
class cRefCounted_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0();
	virtual uint32_t AddRef();                       // +0x04
	virtual uint32_t Release();                      // +0x08
};
class cIGZFramework
{
public:
	virtual void vfn_0x00_0071E7E0(); virtual void vfn_0x04_0071E7E0(); virtual void vfn_0x08_0071E7E0(); virtual void vfn_0x0c_0071E7E0();
	virtual void vfn_0x10_0071E7E0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out); // +0x14
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0071E7E0 {
	virtual void vfn_0x00_0071E7E0(); virtual void vfn_0x04_0071E7E0(); virtual void vfn_0x08_0071E7E0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_0071E7E0 { cIGZAllocatorService_0071E7E0 *p; ~AllocHold_0071E7E0(); };   // 0x411870
extern cIGZAllocatorService_0071E7E0 *gConnectionListAllocService_0071E7E0;   // 0xB207DC
template <class T> class ConnectionListAlloc_0071E7E0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ConnectionListAlloc_0071E7E0<U> other; };
	ConnectionListAlloc_0071E7E0() {}
	ConnectionListAlloc_0071E7E0(const ConnectionListAlloc_0071E7E0 &) {}
	template <class U> ConnectionListAlloc_0071E7E0(const ConnectionListAlloc_0071E7E0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0071E7E0 *Service_0071E7E0()
	{
		if (gConnectionListAllocService_0071E7E0 == 0)
		{
			AllocHold_0071E7E0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gConnectionListAllocService_0071E7E0 = hold.p;
		}
		return gConnectionListAllocService_0071E7E0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0071E7E0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0071E7E0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ConnectionListAlloc_0071E7E0<T> &, const ConnectionListAlloc_0071E7E0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ConnectionListAlloc_0071E7E0<T> &, const ConnectionListAlloc_0071E7E0<U> &) { return false; }

class cISC4NeighborConnection_0071E7E0;
typedef std::list<cISC4NeighborConnection_0071E7E0 *, ConnectionListAlloc_0071E7E0<cISC4NeighborConnection_0071E7E0 *> > ConnectionList_0071E7E0;

// The game's vector takes the fill value of resize() by reference, the build's by value.
template <class T> class cGameVector_0071E7E0 : public std::vector<T>
{
public:
	// The binary expands it for mConnections (0x71EFF8, 0x71F074) and calls it for the others (0x0049FC70, 0x00461120).
	void resize(size_t count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};
class cISC4SimGrid_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0();
	virtual uint32_t AddRef();                       // +0x04
	virtual void vfn_0x08_0071E7E0();
	virtual bool Init();                             // +0x0c
	virtual void vfn_0x10_0071E7E0(); virtual void vfn_0x14_0071E7E0();
	virtual void SetInstanceID(uint32_t id);                 // +0x18
	virtual void vfn_0x1c_0071E7E0(); virtual void vfn_0x20_0071E7E0();
	virtual void SetTractSize(int size);              // +0x24
};
class cSC4SimGridBase_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0();
};
template <class T, uint32_t kTypeID> class cSC4SimGrid_0071E7E0 : public cISC4SimGrid_0071E7E0, public cSC4SimGridBase_0071E7E0   // 0x44 bytes
{
public:
	// codegen-only: forceinline, cl calls the plain constructor; the binary has it in place at every use.
	__forceinline cSC4SimGrid_0071E7E0() : field_0x08_0071E7E0(false), field_0x0c_0071E7E0(0), mTypeID_0071E7E0(kTypeID), field_0x18_0071E7E0(0), mCells_0071E7E0(0), mCellsEnd_0071E7E0(0), mCellsCapacity_0071E7E0(0) {}
	virtual uint32_t AddRef();
	virtual void vfn_0x1c_0071E7E0();                        // these three differ per cell type (tables 0xA878C0, 0xA87C20, 0xA87DD0)
	virtual void vfn_0x20_0071E7E0();
	virtual void SetTractSize(int size);
private:
	bool field_0x08_0071E7E0;
	int field_0x0c_0071E7E0;
	uint32_t mTypeID_0071E7E0;                               // +0x10
	int field_0x14;
	int field_0x18_0071E7E0;
	char pad_0x1c[0x38 - 0x1c];
	T *mCells_0071E7E0, *mCellsEnd_0071E7E0, *mCellsCapacity_0071E7E0;         // +0x38
};
typedef cSC4SimGrid_0071E7E0<uint8_t, 0x49b9e602> cSC4SimGridUint8_0071E7E0;
typedef cSC4SimGrid_0071E7E0<float, 0x49b9e60a> cSC4SimGridFloat_0071E7E0;
typedef cSC4SimGrid_0071E7E0<uint32_t, 0x49b9e606> cSC4SimGridUint32_0071E7E0;

class cIGZSerialTargetManager_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0(); virtual void vfn_0x04_0071E7E0(); virtual void vfn_0x08_0071E7E0(); virtual void vfn_0x0c_0071E7E0();
	virtual void vfn_0x10_0071E7E0(); virtual void vfn_0x14_0071E7E0(); virtual void vfn_0x18_0071E7E0(); virtual void vfn_0x1c_0071E7E0();
	virtual void vfn_0x20_0071E7E0(); virtual void vfn_0x24_0071E7E0(); virtual void vfn_0x28_0071E7E0(); virtual void vfn_0x2c_0071E7E0();
	virtual void vfn_0x30_0071E7E0(); virtual void vfn_0x34_0071E7E0(); virtual void vfn_0x38_0071E7E0(); virtual void vfn_0x3c_0071E7E0();
	virtual void vfn_0x40_0071E7E0(); virtual void vfn_0x44_0071E7E0(); virtual void vfn_0x48_0071E7E0();
	virtual void AddTarget(cIGZMessageTarget_0071E7E0 *target, int phase, const cRZString &name, int priority); // +0x4c
};
class cIGZMessageServer_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0();
	virtual uint32_t AddRef();                       // +0x04
	virtual void vfn_0x08_0071E7E0(); virtual void vfn_0x0c_0071E7E0(); virtual void vfn_0x10_0071E7E0();
	virtual void AddNotification(cIGZMessageTarget_0071E7E0 *target, uint32_t messageType); // +0x14
};
class cISC4City_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0();
	virtual uint32_t AddRef();                       // +0x04
	virtual void vfn_0x08_0071E7E0(); virtual void vfn_0x0c_0071E7E0(); virtual void vfn_0x10_0071E7E0(); virtual void vfn_0x14_0071E7E0();
	virtual void vfn_0x18_0071E7E0(); virtual void vfn_0x1c_0071E7E0(); virtual void vfn_0x20_0071E7E0(); virtual void vfn_0x24_0071E7E0();
	virtual void vfn_0x28_0071E7E0(); virtual void vfn_0x2c_0071E7E0(); virtual void vfn_0x30_0071E7E0(); virtual void vfn_0x34_0071E7E0();
	virtual void vfn_0x38_0071E7E0(); virtual void vfn_0x3c_0071E7E0(); virtual void vfn_0x40_0071E7E0(); virtual void vfn_0x44_0071E7E0();
	virtual void vfn_0x48_0071E7E0(); virtual void vfn_0x4c_0071E7E0(); virtual void vfn_0x50_0071E7E0(); virtual void vfn_0x54_0071E7E0();
	virtual void vfn_0x58_0071E7E0(); virtual void vfn_0x5c_0071E7E0(); virtual void vfn_0x60_0071E7E0(); virtual void vfn_0x64_0071E7E0();
	virtual void vfn_0x68_0071E7E0(); virtual void vfn_0x6c_0071E7E0(); virtual void vfn_0x70_0071E7E0(); virtual void vfn_0x74_0071E7E0();
	virtual void vfn_0x78_0071E7E0(); virtual void vfn_0x7c_0071E7E0(); virtual void vfn_0x80_0071E7E0(); virtual void vfn_0x84_0071E7E0();
	virtual void vfn_0x88_0071E7E0(); virtual void vfn_0x8c_0071E7E0(); virtual void vfn_0x90_0071E7E0(); virtual void vfn_0x94_0071E7E0();
	virtual void vfn_0x98_0071E7E0(); virtual void vfn_0x9c_0071E7E0();
	virtual cIGZUnknown *GetSimulator();             // +0xa0
	virtual void vfn_0xa4_0071E7E0(); virtual void vfn_0xa8_0071E7E0(); virtual void vfn_0xac_0071E7E0(); virtual void vfn_0xb0_0071E7E0();
	virtual void vfn_0xb4_0071E7E0(); virtual void vfn_0xb8_0071E7E0(); virtual void vfn_0xbc_0071E7E0(); virtual void vfn_0xc0_0071E7E0();
	virtual void vfn_0xc4_0071E7E0(); virtual void vfn_0xc8_0071E7E0(); virtual void vfn_0xcc_0071E7E0(); virtual void vfn_0xd0_0071E7E0();
	virtual void vfn_0xd4_0071E7E0(); virtual void vfn_0xd8_0071E7E0(); virtual void vfn_0xdc_0071E7E0(); virtual void vfn_0xe0_0071E7E0();
	virtual void vfn_0xe4_0071E7E0(); virtual void vfn_0xe8_0071E7E0(); virtual void vfn_0xec_0071E7E0(); virtual void vfn_0xf0_0071E7E0();
	virtual void vfn_0xf4_0071E7E0(); virtual void vfn_0xf8_0071E7E0(); virtual void vfn_0xfc_0071E7E0(); virtual void vfn_0x100_0071E7E0();
	virtual void vfn_0x104_0071E7E0(); virtual void vfn_0x108_0071E7E0(); virtual void vfn_0x10c_0071E7E0(); virtual void vfn_0x110_0071E7E0();
	virtual void vfn_0x114_0071E7E0(); virtual void vfn_0x118_0071E7E0(); virtual void vfn_0x11c_0071E7E0(); virtual void vfn_0x120_0071E7E0();
	virtual void vfn_0x124_0071E7E0(); virtual void vfn_0x128_0071E7E0(); virtual void vfn_0x12c_0071E7E0(); virtual void vfn_0x130_0071E7E0();
	virtual void vfn_0x134_0071E7E0(); virtual void vfn_0x138_0071E7E0(); virtual void vfn_0x13c_0071E7E0(); virtual void vfn_0x140_0071E7E0();
	virtual void vfn_0x144_0071E7E0(); virtual void vfn_0x148_0071E7E0(); virtual void vfn_0x14c_0071E7E0(); virtual void vfn_0x150_0071E7E0();
	virtual void vfn_0x154_0071E7E0(); virtual void vfn_0x158_0071E7E0(); virtual void vfn_0x15c_0071E7E0(); virtual void vfn_0x160_0071E7E0();
	virtual void vfn_0x164_0071E7E0(); virtual void vfn_0x168_0071E7E0(); virtual void vfn_0x16c_0071E7E0(); virtual void vfn_0x170_0071E7E0();
	virtual int CellCountX();                     // +0x174
	virtual int CellCountZ();                     // +0x178
};
class cISC4OverlayLayer_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0(); virtual void vfn_0x04_0071E7E0(); virtual void vfn_0x08_0071E7E0(); virtual void vfn_0x0c_0071E7E0();
	virtual void vfn_0x10_0071E7E0();
	virtual void SetFlag(int flag);                  // +0x14
	virtual void vfn_0x18_0071E7E0();
	virtual void SetTexture(uint32_t group, uint32_t instance); // +0x1c
};
class cISC4Overlay_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0();
	virtual uint32_t AddRef();                       // +0x04
	virtual void vfn_0x08_0071E7E0(); virtual void vfn_0x0c_0071E7E0(); virtual void vfn_0x10_0071E7E0();
	virtual void SetTexture(uint32_t group, uint32_t instance); // +0x14
	virtual void vfn_0x18_0071E7E0(); virtual void vfn_0x1c_0071E7E0(); virtual void vfn_0x20_0071E7E0(); virtual void vfn_0x24_0071E7E0();
	virtual void vfn_0x28_0071E7E0(); virtual void vfn_0x2c_0071E7E0(); virtual void vfn_0x30_0071E7E0();
	virtual void SetColor(uint32_t *color);          // +0x34
	virtual void vfn_0x38_0071E7E0(); virtual void vfn_0x3c_0071E7E0(); virtual void vfn_0x40_0071E7E0();
	virtual cISC4OverlayLayer_0071E7E0 *AddLayer(int index, int flags); // +0x44
	virtual void vfn_0x48_0071E7E0(); virtual void vfn_0x4c_0071E7E0();
	virtual cISC4OverlayLayer_0071E7E0 *GetLayer(int index);  // +0x50
};
class cISC4OverlayManager_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0(); virtual void vfn_0x04_0071E7E0(); virtual void vfn_0x08_0071E7E0(); virtual void vfn_0x0c_0071E7E0();
	virtual void vfn_0x10_0071E7E0(); virtual void vfn_0x14_0071E7E0(); virtual void vfn_0x18_0071E7E0(); virtual void vfn_0x1c_0071E7E0();
	virtual void vfn_0x20_0071E7E0(); virtual void vfn_0x24_0071E7E0(); virtual void vfn_0x28_0071E7E0(); virtual void vfn_0x2c_0071E7E0();
	virtual void vfn_0x30_0071E7E0(); virtual void vfn_0x34_0071E7E0(); virtual void vfn_0x38_0071E7E0(); virtual void vfn_0x3c_0071E7E0();
	virtual void vfn_0x40_0071E7E0(); virtual void vfn_0x44_0071E7E0(); virtual void vfn_0x48_0071E7E0(); virtual void vfn_0x4c_0071E7E0();
	virtual void vfn_0x50_0071E7E0(); virtual void vfn_0x54_0071E7E0(); virtual void vfn_0x58_0071E7E0(); virtual void vfn_0x5c_0071E7E0();
	virtual void vfn_0x60_0071E7E0();
	virtual cISC4Overlay_0071E7E0 *GetOverlay(uint32_t id, uint32_t iid); // +0x64
};
class cISC4LotManager_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0(); virtual void vfn_0x04_0071E7E0(); virtual void vfn_0x08_0071E7E0(); virtual void vfn_0x0c_0071E7E0();
	virtual void vfn_0x10_0071E7E0(); virtual void vfn_0x14_0071E7E0(); virtual void vfn_0x18_0071E7E0(); virtual void vfn_0x1c_0071E7E0();
	virtual void vfn_0x20_0071E7E0(); virtual void vfn_0x24_0071E7E0(); virtual void vfn_0x28_0071E7E0(); virtual void vfn_0x2c_0071E7E0();
	virtual void vfn_0x30_0071E7E0(); virtual void vfn_0x34_0071E7E0(); virtual void vfn_0x38_0071E7E0();
	virtual tLotCursor_0071E7E0 *CreateCursor();              // +0x3c
};
class cISC4NeighborManager_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0(); virtual void vfn_0x04_0071E7E0(); virtual void vfn_0x08_0071E7E0(); virtual void vfn_0x0c_0071E7E0();
	virtual void vfn_0x10_0071E7E0(); virtual void vfn_0x14_0071E7E0(); virtual void vfn_0x18_0071E7E0(); virtual void vfn_0x1c_0071E7E0();
	virtual void vfn_0x20_0071E7E0(); virtual void vfn_0x24_0071E7E0(); virtual void vfn_0x28_0071E7E0(); virtual void vfn_0x2c_0071E7E0();
	virtual void vfn_0x30_0071E7E0(); virtual void vfn_0x34_0071E7E0(); virtual void vfn_0x38_0071E7E0(); virtual void vfn_0x3c_0071E7E0();
	virtual void GetConnections(ConnectionList_0071E7E0 &result); // +0x40
};
extern cIGZSerialTargetManager_0071E7E0 *gSerialTargetManager_0071E7E0;   // 0xB43D5C
extern cIGZMessageServer_0071E7E0 *gMessageServer_0071E7E0;           // 0xB43CCC
extern cISC4City_0071E7E0 *gCity_0071E7E0;                            // 0xB43CEC
extern cISC4OverlayManager_0071E7E0 *gOverlayManager_0071E7E0;        // 0xB43D64
extern cISC4LotManager_0071E7E0 *gLotManager_0071E7E0;                // 0xB43D08
extern cISC4NeighborManager_0071E7E0 *gNeighborManager_0071E7E0;      // 0xB43D8C
extern bool gTrafficClassesReady_0071E7E0;                   // 0xB4B2E4

class cRZDate_0071E7E0
{
public:
	cRZDate_0071E7E0(int month, int day, int year);          // 0x009130BE
	void *vtable;
	uint32_t date;
};
class cRZTime_0071E7E0
{
public:
	cRZTime_0071E7E0(const cRZDate_0071E7E0 &date, int hour, int minute, int second);   // 0x00470010
	uint32_t seconds;
};
class cRZRandomMT_0071E7E0
{
public:
	cRZRandomMT_0071E7E0(uint32_t seed);                     // 0x00913B74
private:
	char pad_0x00[0x9c8];
};
// Seed from the clock. The binary reads the clock after the allocation of the generator succeeded (0x71F14B).
inline uint32_t GetClockSeed_0071E7E0()
{
	time_t now;
	time(&now);
	tm *local = localtime(&now);
	// The date is built before the time fields are read (0x71F17D, 0x71F182).
	cRZDate_0071E7E0 date(local->tm_mon + 1, local->tm_mday, local->tm_year + 1900);
	return cRZTime_0071E7E0(date, local->tm_hour, local->tm_min, local->tm_sec).seconds;
}
class cSC4SimTimer_0071E7E0
{
public:
	void SetUnits(int units);                       // 0x00890181
	void Start();                                   // 0x008905C4
private:
	char pad_0x00[0x18];
};
class cSC4PathHeuristic_0071E7E0 : public cRefCounted_0071E7E0 { public: cSC4PathHeuristic_0071E7E0(); private: char pad_0x04[0x14 - 4]; };   // 0x005FF100
class cSC4WaterPathFinder_0071E7E0 : public cRefCounted_0071E7E0
{
public:
	cSC4WaterPathFinder_0071E7E0();                          // 0x007250F0
	bool Init();                                    // 0x00725490
private:
	char pad_0x04[0x305c - 4];
};

struct cCellRect_0071E7E0
{
	int left, top, right, bottom;
	cCellRect_0071E7E0() {}
	cCellRect_0071E7E0(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
	void Set(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
struct tCellIterator_0071E7E0                                // 0x20 bytes, see 0x0071A0C0
{
	char state;                                     // 0 = new, 1 = running, 2 = finished
	char field_0x01_0071E7E0;
	int x, z;
	int step;
	cCellRect_0071E7E0 area;                                 // +0x10
	tCellIterator_0071E7E0() : state(0), field_0x01_0071E7E0(0), x(0), z(0), step(1), area(0x80000000, 0x80000000, 0x7fffffff, 0x7fffffff) {}
	tCellIterator_0071E7E0(int step_) : step(step_), area(0x80000000, 0x80000000, 0x7fffffff, 0x7fffffff) { Restart(0, 0); }
	void Restart(int startX, int startZ)
	{
		x = startX;
		z = startZ;
		state = 0;
		if (!area.Contains(startX, startZ))
			state = 2;
	}
	void SetArea(const cCellRect_0071E7E0 &newArea)
	{
		area = newArea;
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
	}
};

#pragma pack(push, 2)
struct tCellLinks_0071E7E0                                   // 0x2e bytes, see 0x0071B9A0
{
	uint16_t paths[9];
	uint16_t transfers[9];
	int field_0x24;
	int field_0x28;
	uint8_t flags;
	uint8_t pad_0x2d;
};
#pragma pack(pop)
struct tEdgeTraffic_0071E7E0 { uint16_t field_0x00, field_0x02; float field_0x04; };
struct tCellConnection_0071E7E0;
struct tLotNode_0071E7E0 { tLotNode_0071E7E0 *next; };
struct tLotCursor_0071E7E0
{
	tLotNode_0071E7E0 *current;
	tLotNode_0071E7E0 *list;
	void Restart() { if (list) current = list->next->next; }
};
struct tConnectionCursor_0071E7E0                            // 0x10 bytes
{
	tLotCursor_0071E7E0 *lots;
	ConnectionList_0071E7E0 connections;
	ConnectionList_0071E7E0::iterator current;
	int index;
	tConnectionCursor_0071E7E0() : lots(0) {}
	void Restart()
	{
		if (!lots)
			lots = gLotManager_0071E7E0->CreateCursor();
		gNeighborManager_0071E7E0->GetConnections(connections);
		lots->Restart();
		current = connections.begin();
		index = 0;
	}
};

class cIGZMessageTarget_0071E7E0 { public: virtual void vfn_0x00_0071E7E0(); };
class cSC4TrafficSimulatorBase_0071E7E0
{
public:
	virtual void vfn_0x00_0071E7E0(); virtual void vfn_0x04_0071E7E0(); virtual void vfn_0x08_0071E7E0(); virtual void vfn_0x0c_0071E7E0();
	virtual void vfn_0x10_0071E7E0(); virtual void vfn_0x14_0071E7E0();
	virtual void CreatePathFinder_0071E7E0(cIGZUnknown **out);   // +0x18
	virtual void vfn_0x1c_0071E7E0(); virtual void vfn_0x20_0071E7E0(); virtual void vfn_0x24_0071E7E0(); virtual void vfn_0x28_0071E7E0();
	virtual void vfn_0x2c_0071E7E0(); virtual void vfn_0x30_0071E7E0(); virtual void vfn_0x34_0071E7E0(); virtual void vfn_0x38_0071E7E0();
	virtual void vfn_0x3c_0071E7E0(); virtual void vfn_0x40_0071E7E0(); virtual void vfn_0x44_0071E7E0(); virtual void vfn_0x48_0071E7E0();
	virtual void SetMaxTripCapacity_0071E7E0(cSC4PathHeuristic_0071E7E0 *heuristic, int travelType, int layer);   // +0x4c
};
class cSC4TrafficSimulator_0071E7E0 : public cSC4TrafficSimulatorBase_0071E7E0, public cIGZMessageTarget_0071E7E0
{
public:
	bool Init();
	void ReadSimulatorTunableValues_0071E7E0();
private:
	char pad_0x008[4];
	bool mInitialized;                              // +0x00c
	char pad_0x00d[0x14 - 0xd];
	cISC4City_0071E7E0 *mCity;                               // +0x014
	cIGZMessageServer_0071E7E0 *mMessageServer;
	cIGZUnknown *mSimulator;
	int mCellCountX, mCellCountZ;                   // +0x020
	int mLastX, mLastZ;
	cISC4SimGrid_0071E7E0 *mGrid_0x30;                       // +0x030
	cISC4SimGrid_0071E7E0 *mCongestionGrid;
	cISC4SimGrid_0071E7E0 *mGrid_0x38;
	cISC4SimGrid_0071E7E0 *mTrafficNoiseGrid;
	cISC4SimGrid_0071E7E0 *mGrid_0x40;
	cISC4SimGrid_0071E7E0 *mGrid_0x44;
	cISC4SimGrid_0071E7E0 *mGrid_0x48;
	cGameVector_0071E7E0<std::vector<uint8_t> > mCellFlags;  // +0x04c, with a border of one cell
	tCellLinks_0071E7E0 *mCells_0071E7E0;                             // +0x058
	char pad_0x05c[0x7c - 0x5c];
	cGameVector_0071E7E0<cGameVector_0071E7E0<tCellConnection_0071E7E0 *> > mConnections;   // +0x07c
	std::vector<tEdgeTraffic_0071E7E0> mEdgeTraffic[4];      // +0x088
	char pad_0x0b8[0xc4 - 0xb8];
	cRZAutoRefCount<cSC4PathHeuristic_0071E7E0> mPathHeuristic;   // +0x0c4
	char pad_0x0c8[0x108 - 0xc8];
	cRZAutoRefCount<cSC4WaterPathFinder_0071E7E0> mWaterPathFinder;   // +0x108
	char pad_0x10c[0x148 - 0x10c];
	cSC4SimTimer_0071E7E0 mTimer;                            // +0x148
	int field_0x160;
	cGameVector_0071E7E0<cISC4SimGrid_0071E7E0 *> mVolumeGrids;       // +0x164, by travel type
	cISC4SimGrid_0071E7E0 *mGrid_0x170;
	cISC4SimGrid_0071E7E0 *mLoadGrid;
	char pad_0x178[0x18c - 0x178];
	cCellRect_0071E7E0 mBounds;                              // +0x18c
	char pad_0x19c[0x1c0 - 0x19c];
	int mTotals[3], mOldTotals[3], mNewTotals[3];   // +0x1c0
	char pad_0x1e4[0x6fc - 0x1e4];
	cRZRandomMT_0071E7E0 *mRandom;                           // +0x6fc
	cISC4SimGrid_0071E7E0 *mGrid_0x700;
	cISC4SimGrid_0071E7E0 *mJunctionGrid;
	char pad_0x708[0x724 - 0x708];
	cISC4Overlay_0071E7E0 *mRouteOverlay;                    // +0x724
	cISC4Overlay_0071E7E0 *mPathOverlay;
	char pad_0x72c[0x814 - 0x72c];
	int field_0x814;
	tCellIterator_0071E7E0 *mCellIterator;                   // +0x818
	bool field_0x81c;
	char pad_0x81d[0x830 - 0x81d];
	cIGZUnknown *mFinders[2];                       // +0x830
	char pad_0x838[0x844 - 0x838];
	cIGZUnknown *mCurrentFinders[2];                // +0x844
	char pad_0x84c[0x881 - 0x84c];
	bool field_0x881;
	char pad_0x882[0x888 - 0x882];
	bool field_0x888;
	char pad_0x889[0x904 - 0x889];
	tLotCursor_0071E7E0 *mLotCursor;                         // +0x904
	tConnectionCursor_0071E7E0 *mConnectionCursor;
	int field_0x90c;
	tCellIterator_0071E7E0 *mBorderIterator;                 // +0x910
	char pad_0x914[0x970 - 0x914];
	int mCellSize;                                  // +0x970
	char pad_0x974[0xb88 - 0x974];
	uint32_t mRouteColor, mPathColor;               // +0xb88
};

// The binary repeats this sequence, with the type, cell size and id, for eleven members.
#define CREATE_GRID_0071E7E0(grid, Type, cellSize, id) \
	if (!grid) \
	{ \
		grid = new Type; \
		grid->AddRef(); \
		grid->Init(); \
		grid->SetTractSize(cellSize); \
		grid->SetInstanceID(id); \
	}

#pragma code_seg(".text$0071E7E0")
bool cSC4TrafficSimulator_0071E7E0::Init()
{
	if (!mInitialized)
	{
		mInitialized = true;
		if (!gTrafficClassesReady_0071E7E0)
			gTrafficClassesReady_0071E7E0 = true;
		ReadSimulatorTunableValues_0071E7E0();
		cIGZSerialTargetManager_0071E7E0 *targets = gSerialTargetManager_0071E7E0;
		cRZString name("cSC4TrafficSimulator");
		targets->AddTarget(this, 0, name, 2);
		targets->AddTarget(this, 6, name, 2);
		targets->AddTarget(this, 4, name, 2);
		if (!mMessageServer)
		{
			mMessageServer = gMessageServer_0071E7E0;
			mMessageServer->AddRef();
			mMessageServer->AddNotification(this, 0x99ef1142);
			mMessageServer->AddNotification(this, 0x99ef1143);
			mMessageServer->AddNotification(this, 0x26d31ec1);
			mMessageServer->AddNotification(this, 0xe8bda2e7);
			mMessageServer->AddNotification(this, 0xc53d10aa);
			mMessageServer->AddNotification(this, 0x8a0d15da);
			mMessageServer->AddNotification(this, 0xea0d163e);
			mMessageServer->AddNotification(this, 0x8dac3e7);
			mMessageServer->AddNotification(this, 0xc2c09554);
		}
		if (!mCity)
		{
			mCity = gCity_0071E7E0;
			mCity->AddRef();
		}
		mCellCountX = mCity->CellCountX();
		mCellCountZ = mCity->CellCountZ();
		mLastX = mCellCountX - 1;
		mLastZ = mCellCountZ - 1;
		mBounds.Set(0, 0, mLastX, mLastZ);
		tEdgeTraffic_0071E7E0 noTraffic;
		noTraffic.field_0x00 = 0;
		noTraffic.field_0x02 = 0;
		noTraffic.field_0x04 = 0.0f;
		mEdgeTraffic[0].assign(mCellCountZ, noTraffic);
		mEdgeTraffic[1].assign(mCellCountX, noTraffic);
		mEdgeTraffic[2].assign(mCellCountZ, noTraffic);
		mEdgeTraffic[3].assign(mCellCountX, noTraffic);
		if (!mSimulator)
		{
			mSimulator = mCity->GetSimulator();
			mSimulator->AddRef();
		}
		CREATE_GRID_0071E7E0(mGrid_0x30, cSC4SimGridUint8_0071E7E0, mCellSize, 0x89d5c3a2)
		CREATE_GRID_0071E7E0(mCongestionGrid, cSC4SimGridFloat_0071E7E0, mCellSize, 0x69d5c3ac)
		CREATE_GRID_0071E7E0(mGrid_0x38, cSC4SimGridUint8_0071E7E0, 4, 0xcabd2925)
		CREATE_GRID_0071E7E0(mTrafficNoiseGrid, cSC4SimGridUint8_0071E7E0, 4, 0xcabd2926)
		CREATE_GRID_0071E7E0(mGrid_0x40, cSC4SimGridUint8_0071E7E0, 1, 0x69d5c3b5)
		CREATE_GRID_0071E7E0(mGrid_0x44, cSC4SimGridUint8_0071E7E0, 1, 0x69d5c3bf)
		if (mVolumeGrids.size() < 6)
		{
			int oldCount = mVolumeGrids.size();     // own variable: the loop indexes [ecx+esi*4], one shared variable gives a stepped offset
			mVolumeGrids.resize(6, 0);
			for (int travelType = oldCount; travelType < 6; travelType++)
			{
				mVolumeGrids[travelType] = new cSC4SimGridFloat_0071E7E0;
				mVolumeGrids[travelType]->AddRef();
				mVolumeGrids[travelType]->Init();
				mVolumeGrids[travelType]->SetTractSize(1);
				mVolumeGrids[travelType]->SetInstanceID(0x69d5c3e0 + travelType);
			}
		}
		CREATE_GRID_0071E7E0(mGrid_0x170, cSC4SimGridFloat_0071E7E0, 1, 0x69d5c3fa)
		CREATE_GRID_0071E7E0(mGrid_0x48, cSC4SimGridUint8_0071E7E0, 1, 0x69d5c402)
		CREATE_GRID_0071E7E0(mLoadGrid, cSC4SimGridFloat_0071E7E0, 1, 0x69d5c40e)

		uint32_t countZ = mCellCountZ + 2;
		uint32_t countX = mCellCountX + 2;
		if (mCellFlags.size() != countX)
		{
			mCellFlags.resize(countX, std::vector<uint8_t>());
			for (uint32_t x = 0; x < countX; x++)
				mCellFlags[x].assign(countZ, 0);
		}
		CREATE_GRID_0071E7E0(mGrid_0x700, cSC4SimGridUint8_0071E7E0, 1, 0x69d5c424)
		CREATE_GRID_0071E7E0(mJunctionGrid, cSC4SimGridUint32_0071E7E0, 1, 0x69d5c42d)
		countX -= 2;
		countZ -= 2;
		mConnections.clear();
		mConnections.resize(countX, cGameVector_0071E7E0<tCellConnection_0071E7E0 *>());
		for (uint32_t x = 0; x < countX; x++)
			mConnections[x].resize(countZ, 0);

		mCells_0071E7E0 = new tCellLinks_0071E7E0[0x10000];
		tCellLinks_0071E7E0 noLinks;
		for (int layer = 0; layer < 9; layer++)
		{
			noLinks.paths[layer] = 0;
			noLinks.transfers[layer] = 0xffff;
		}
		noLinks.flags = 0;
		for (int cell = 0; cell < 0x10000; cell++)
			mCells_0071E7E0[cell] = noLinks;
		if (!mRandom)
		{
			mRandom = new cRZRandomMT_0071E7E0(GetClockSeed_0071E7E0());
		}

		cISC4OverlayManager_0071E7E0 *overlays = gOverlayManager_0071E7E0;
		if (!mRouteOverlay)
		{
			mRouteOverlay = overlays->GetOverlay(0xc921ceea, 0xaa369059);
			mRouteOverlay->AddRef();
			mRouteOverlay->SetTexture(0x6a3ff01c, 0x4a493b73);
			mRouteOverlay->SetColor(&mRouteColor);
			mRouteOverlay->AddLayer(1, 0)->SetTexture(0x6a3ff01c, 0xea8446be);
			mRouteOverlay->AddLayer(2, 0)->SetTexture(0x6a3ff01c, 0x2a8446da);
			mRouteOverlay->AddLayer(3, 0)->SetTexture(0x6a3ff01c, 0x2a8446df);
		}
		if (!mPathOverlay)
		{
			mPathOverlay = overlays->GetOverlay(0xc921ceeb, 0xaa369059);
			mPathOverlay->AddRef();
			mPathOverlay->SetTexture(0x6a3ff01c, 0xea493b83);
			mPathOverlay->SetColor(&mPathColor);
			mPathOverlay->AddLayer(1, 0);
			mPathOverlay->GetLayer(1)->SetTexture(0x6a3ff01c, 0xea5f96e7);
			mPathOverlay->AddLayer(2, 0);
			cISC4OverlayLayer_0071E7E0 *layer = mPathOverlay->GetLayer(2);
			layer->SetFlag(1);
			layer->SetTexture(0x6a3ff01c, 0x8a5f978c);
			mPathOverlay->AddLayer(3, 0)->SetTexture(0x6a3ff01c, 0x6a8b0cfb);
		}
		if (!mPathOverlay->GetLayer(4))
			mPathOverlay->AddLayer(4, 0)->SetTexture(0x6a3ff01c, 0x2ab7ea93);
		if (!mPathOverlay->GetLayer(5))
			mPathOverlay->AddLayer(5, 0)->SetTexture(0x6a3ff01c, 0x8bce33e0);
		if (!mRouteOverlay->GetLayer(4))
			mRouteOverlay->AddLayer(4, 0)->SetTexture(0x6a3ff01c, 0xcbce33d5);
		if (!mPathOverlay->GetLayer(6))
			mPathOverlay->AddLayer(6, 0)->SetTexture(0x6a3ff01c, 0x8bce33e1);
		if (!mRouteOverlay->GetLayer(5))
		{
			cISC4OverlayLayer_0071E7E0 *layer = mRouteOverlay->AddLayer(5, 0);
			layer->SetTexture(0x6a3ff01c, 0xc3bf3c4);
			layer->SetFlag(1);
		}
		if (!mRouteOverlay->GetLayer(6))
			mRouteOverlay->AddLayer(6, 0)->SetTexture(0x6a3ff01c, 0xea5f96e7);

		if (!mCellIterator)
		{
			mCellIterator = new tCellIterator_0071E7E0(1);
			mCellIterator->SetArea(cCellRect_0071E7E0(0, 0, mLastX, mLastZ));
			field_0x814 = 0;
			field_0x81c = false;
		}
		if (!mFinders[0])
		{
			CreatePathFinder_0071E7E0(&mFinders[0]);
			field_0x881 = false;
		}
		if (!mFinders[1])
			CreatePathFinder_0071E7E0(&mFinders[1]);
		mCurrentFinders[0] = mFinders[0];
		mCurrentFinders[1] = mFinders[1];
		if (!mLotCursor)
			mLotCursor = gLotManager_0071E7E0->CreateCursor();
		if (!mBorderIterator)
		{
			mBorderIterator = new tCellIterator_0071E7E0;
			cCellRect_0071E7E0 area = mBounds;               // one cell more on every side; changed in this order at 0x71F5C9
			area.left--;
			area.right++;
			area.top--;
			area.bottom++;
			mBorderIterator->SetArea(area);
		}
		if (!mConnectionCursor)
		{
			mConnectionCursor = new tConnectionCursor_0071E7E0;
			mConnectionCursor->Restart();
		}
		field_0x888 = true;
		int kind = 0;
		do
		{
			mTotals[kind] = 0;
			mOldTotals[kind] = 0;
			mNewTotals[kind] = 0;
		} while (++kind < 3);
		mPathHeuristic = new cSC4PathHeuristic_0071E7E0;
		SetMaxTripCapacity_0071E7E0(mPathHeuristic, 3, -1);
		mWaterPathFinder = new cSC4WaterPathFinder_0071E7E0;
		mWaterPathFinder->Init();
		field_0x160 = 0;
		mTimer.SetUnits(5);
		mTimer.Start();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
