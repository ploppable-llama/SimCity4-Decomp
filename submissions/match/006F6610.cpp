#include <list>
#include <vector>
#include <algorithm>
// List allocator on the game's allocator service (allocate = 00413DD0, not inlined here).
template <class T> struct ServiceAllocator {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef ServiceAllocator<U> other; };
    ServiceAllocator() {}
    ServiceAllocator(const ServiceAllocator &) {}
    template <class U> ServiceAllocator(const ServiceAllocator<U> &) {}
    T *allocate(size_t count, const void *hint = 0);
    void deallocate(T *block, size_t count);
    size_t max_size() const { return size_t(-1) / sizeof(T); }
    void construct(T *place, const T &value) { new (place) T(value); }
    void destroy(T *place) { place->~T(); }
};
template <class T, class U> inline bool operator==(const ServiceAllocator<T> &, const ServiceAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ServiceAllocator<T> &, const ServiceAllocator<U> &) { return false; }
struct SC4Percentage { float value; SC4Percentage() : value(0) {} };
struct ProtectionInfo { float x; float z; float radius; int peak; int edge; int field_0x14; };
struct ModelKey { int instance; int field_0x04[6]; SC4Percentage variant; };
class cIModel;
class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual void AddRef();
	virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cIModel *GetModel();
	virtual unsigned GetType();
};
#define SLOT(n) virtual void vfn_##n();
#define SLOTS4(n) SLOT(n##0) SLOT(n##1) SLOT(n##2) SLOT(n##3)
#define SLOTS16(n) SLOTS4(n##0) SLOTS4(n##1) SLOTS4(n##2) SLOTS4(n##3)
class cIOverlay { public: SLOTS16(a) SLOTS4(b) SLOT(c0) SLOT(c1) virtual void Attach(cIModel *model, int property); };
class cIOverlayManager
{
public:
	SLOTS16(a) SLOTS4(b) SLOTS4(c) SLOTS4(d) virtual cIOverlay *GetOverlay(int instance);
	SLOTS16(e) SLOTS4(f) SLOT(g0) SLOT(g1) virtual bool GetModelKey(cIModel *model, int property, ModelKey *key);
};
class cISimGrid
{
public:
	SLOTS16(a) virtual float GetCellsPerMeter(); SLOT(b0) SLOT(b1) virtual void WorldToCell(float x, float z, int *cellX, int *cellZ);
	SLOTS4(c) virtual int GetData();
};
class cIResultGrid { public: SLOTS16(a) SLOTS4(b) SLOTS4(c) virtual int GetData(); };
class cIStationInfo { public: SLOTS4(a) SLOT(b0) SLOT(b1) SLOT(b2) virtual void GetVehicleSlots(cISC4Occupant *station, int kind, unsigned *first, unsigned *count); };
class cProtectionBase
{
public:
	SLOTS4(a) SLOTS4(b) SLOT(c0) SLOT(c1)
	virtual void SetVehicleMask(cISC4Occupant *station, unsigned mask);
	SLOT(d0) SLOT(d1) SLOT(d2)
	virtual bool GetProtectionInfo(cISC4Occupant *station, ProtectionInfo *info);
	virtual void SetFirstVehicle(cISC4Occupant *station, unsigned first);
};
class cSC4ProtectionSimulator : public cProtectionBase, public cIStationInfo
{
public:
	char pad_0x08[0x64];
	cIOverlayManager *overlays;                 // 0x6c
	char pad_0x70[8];
	cISimGrid *grid;                            // 0x78
	cIResultGrid *result;                       // 0x7c
	std::list<cISC4Occupant *, ServiceAllocator<cISC4Occupant *> > stations;        // 0x80
	char pad_0x84[0x20];
	unsigned vehicleCount;                      // 0xa4
	int overlayProperty;                        // 0xa8
	void UpdateUnadjustedProtectionGrid();                                           // 0x6F5C30
	void UpdateProtectionGrid(int cellX, int cellZ, int radius, int result, int source);  // 0x6F5EB0
	void UpdateBothGridsByPosition(float x, float z, float radius);                     // 0x6F6110
	void AddStation(cISC4Occupant *station);
};
inline void cSC4ProtectionSimulator::UpdateBothGridsByPosition(float x, float z, float radius)
{
	int cellX, cellZ;
	grid->WorldToCell(x, z, &cellX, &cellZ);
	int cellRadius = (int)(grid->GetCellsPerMeter() * radius);
	UpdateUnadjustedProtectionGrid();
	UpdateProtectionGrid(cellX, cellZ, cellRadius, result->GetData(), grid->GetData());
}
#pragma code_seg(".text$006F6610")
void cSC4ProtectionSimulator::AddStation(cISC4Occupant *station)
{
	ProtectionInfo info;
	if (station->GetType() == 0x278128a0 && GetProtectionInfo(station, &info))
	{
		station->AddRef();
		stations.push_back(station);
		unsigned slotCount;
		GetVehicleSlots(station, 0, 0, &slotCount);
		SetVehicleMask(station, (1 << slotCount) - 1);
		std::vector<bool> used;
		used.resize(vehicleCount);
		for (std::list<cISC4Occupant *, ServiceAllocator<cISC4Occupant *> >::iterator it = stations.begin(); it != stations.end(); ++it)
		{
			if (*it != station)
			{
				unsigned firstUsed, usedCount;
				GetVehicleSlots(*it, 0, &firstUsed, &usedCount);
				for (unsigned i = 0; i < usedCount; i++)
					used[firstUsed + i] = true;
			}
		}
		unsigned first = 1;
		while (first < vehicleCount)
		{
			unsigned j;
			for (j = 0; j < slotCount; j++)
			{
				if (used[first + j])
					break;
			}
			if (j >= slotCount)
				break;
			first += j + 1;
		}
		SetFirstVehicle(station, first);
		vehicleCount = std::max(vehicleCount, first + slotCount);
		ModelKey key;
		if (overlays->GetModelKey(station->GetModel(), overlayProperty, &key))
		{
			cIOverlay *overlay = overlays->GetOverlay(key.instance);
			if (overlay)
				overlay->Attach(station->GetModel(), overlayProperty);
		}
		UpdateBothGridsByPosition(info.x, info.z, info.radius);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
