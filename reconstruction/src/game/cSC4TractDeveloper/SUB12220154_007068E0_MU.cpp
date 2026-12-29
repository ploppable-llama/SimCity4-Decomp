#include <set>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cISC4Lot_007068E0 { V1 virtual void AddRef(); virtual void Release(); };
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *object) : pointer(object) { if (pointer) pointer->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : pointer(other.pointer) { if (pointer) pointer->AddRef(); }
	~cRZAutoRefCount() { if (pointer) pointer->Release(); }
	T *pointer;
};
struct cRZPoint { int x, z; };
struct cRZRect
{
	cRZPoint topLeft, bottomRight;
	int CellsX() const { return bottomRight.x - topLeft.x + 1; }
	int CellsZ() const { return bottomRight.z - topLeft.z + 1; }
};
typedef std::set<cISC4Lot_007068E0 *> LotSet_007068E0;
typedef std::list<cRZAutoRefCount<cISC4Lot_007068E0> > LotRefList_007068E0;
struct cTract_007068E0
{
	char pad_0x0[0x10];
	int facing;                                  // +0x10
	char pad_0x14[4];
	LotSet_007068E0 lots;                                 // +0x18
	int capacity;                                // +0x24
	char pad_0x28[0x38 - 0x28];
	cRZRect area;                                // +0x38
};
struct cISC4Demand_007068E0 { V4 V1 V1 V1 virtual int GetKind(); };                                      // +0x1c
struct cISC4LotConfiguration_007068E0 { V4 V1 V1 V1 virtual void GetSize(int *width, int *depth); };   // +0x1c
struct cSC4MessageSender_007068E0 { V4 V1 V1 V1 virtual void Post(int, LotRefList_007068E0 *lots, int, int, int, int, int, int); };   // +0x1c
struct cISC4LotManager_007068E0
{
	V16 V4 V1 V1
	virtual void CreateLot(cRZPoint position, int width, int depth, int facing, cISC4Lot_007068E0 **lot, int, int, int);   // +0x58
	V1
	virtual void DeleteLot(cISC4Lot_007068E0 *lot);                                                      // +0x60
};
struct cISC4View_007068E0 { V64 V4 virtual void Invalidate(int, int, const cRZRect *area, int); };              // +0x110
extern cSC4MessageSender_007068E0 *gMessageSender_007068E0;        // 0x00B43D00
extern cISC4View_007068E0 *gView_007068E0;                         // 0x00B43CF4
struct cSC4TractDeveloper_007068E0
{
	char pad_0x0[0x2c];
	cISC4LotManager_007068E0 *lotManager;                 // +0x2c
	char pad_0x30[0x80 - 0x30];
	cISC4Demand_007068E0 *demand;                         // +0x80
	char pad_0x84[0xc0 - 0x84];
	int capacity;                                // +0xc0
	char pad_0xc4[0xf0 - 0xc4];
	cISC4LotConfiguration_007068E0 *configuration;        // +0xf0
	char pad_0xf4[0x10c - 0xf4];
	LotSet_007068E0 lotResults;                           // +0x10c
	bool PerformAggregation(cTract_007068E0 *tract, cISC4Lot_007068E0 **newLot);
};
#pragma code_seg(".text$007068E0")
bool cSC4TractDeveloper_007068E0::PerformAggregation(cTract_007068E0 *tract, cISC4Lot_007068E0 **newLot)
{
	for (LotSet_007068E0::iterator it = tract->lots.begin(); it != tract->lots.end(); ++it)
	{
		cISC4Lot_007068E0 *lot = *it;
		lot->AddRef();
		LotSet_007068E0::iterator found = lotResults.find(lot);
		if (found != lotResults.end())
			lotResults.erase(found);
		LotRefList_007068E0 removed;
		removed.push_back(cRZAutoRefCount<cISC4Lot_007068E0>(lot));
		gMessageSender_007068E0->Post(1, &removed, 0, 0x800, 0, 0, 0, 0);
		lotManager->DeleteLot(lot);
		lot->Release();
	}
	capacity -= tract->capacity;
	*newLot = 0;
	int facing = tract->facing;
	int kind = demand->GetKind();
	if (kind >= 5 && kind <= 8)
	{
		int width, depth;
		configuration->GetSize(&width, &depth);
		if (width == depth)
			facing = -1;
	}
	const cRZRect &area = tract->area;
	lotManager->CreateLot(area.topLeft, area.CellsX(), area.CellsZ(), facing, newLot, 0, 0, 0);
	if (cISC4View_007068E0 *view = gView_007068E0)
	{
		cRZRect dirty;
		dirty.topLeft.x = area.topLeft.x;
		dirty.bottomRight.x = area.bottomRight.x;
		dirty.topLeft.z = area.topLeft.z;
		dirty.bottomRight.z = area.bottomRight.z;
		view->Invalidate(0, 0, &dirty, 0);
	}
	return *newLot != 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
