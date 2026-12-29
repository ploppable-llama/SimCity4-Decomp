#include <list>
#include <vector>
#include <algorithm>
// List allocator on the game's allocator service (allocate = 00413DD0, not inlined here).
template <class T> struct ServiceAllocator_006F6610 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef ServiceAllocator_006F6610<U> other; };
    ServiceAllocator_006F6610() {}
    ServiceAllocator_006F6610(const ServiceAllocator_006F6610 &) {}
    template <class U> ServiceAllocator_006F6610(const ServiceAllocator_006F6610<U> &) {}
    T *allocate(size_t count, const void *hint = 0);
    void deallocate(T *block, size_t count);
    size_t max_size() const { return size_t(-1) / sizeof(T); }
    void construct(T *place, const T &value) { new (place) T(value); }
    void destroy(T *place) { place->~T(); }
};
template <class T, class U> inline bool operator==(const ServiceAllocator_006F6610<T> &, const ServiceAllocator_006F6610<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ServiceAllocator_006F6610<T> &, const ServiceAllocator_006F6610<U> &) { return false; }
struct SC4Percentage_006F6610 { float value; SC4Percentage_006F6610() : value(0) {} };
struct ProtectionInfo_006F6610 { float x; float z; float radius; int peak; int edge; int field_0x14; };
struct ModelKey_006F6610 { int instance; int field_0x04[6]; SC4Percentage_006F6610 variant; };
class cIModel_006F6610;
class cISC4Occupant_006F6610
{
public:
	virtual void vfn_0x00_006F6610();
	virtual void AddRef();
	virtual void vfn_0x08_006F6610(); virtual void vfn_0x0c_006F6610(); virtual void vfn_0x10_006F6610(); virtual void vfn_0x14_006F6610();
	virtual cIModel_006F6610 *AsPropertyHolder();
	virtual unsigned GetType();
};
#define SLOT_006F6610(n) virtual void vfn_##n();
#define SLOTS4_006F6610(n) SLOT_006F6610(n##0) SLOT_006F6610(n##1) SLOT_006F6610(n##2) SLOT_006F6610(n##3)
#define SLOTS16_006F6610(n) SLOTS4_006F6610(n##0) SLOTS4_006F6610(n##1) SLOTS4_006F6610(n##2) SLOTS4_006F6610(n##3)
class cIOverlay_006F6610 { public: SLOTS16_006F6610(a) SLOTS4_006F6610(b) SLOT_006F6610(c0) SLOT_006F6610(c1) virtual void Attach(cIModel_006F6610 *model, int property); };
class cIOverlayManager_006F6610
{
public:
	SLOTS16_006F6610(a) SLOTS4_006F6610(b) SLOTS4_006F6610(c) SLOTS4_006F6610(d) virtual cIOverlay_006F6610 *GetOverlay(int instance);
	SLOTS16_006F6610(e) SLOTS4_006F6610(f) SLOT_006F6610(g0) SLOT_006F6610(g1) virtual bool GetModelKey(cIModel_006F6610 *model, int property, ModelKey_006F6610 *key);
};
class cISimGrid_006F6610
{
public:
	SLOTS16_006F6610(a) virtual float GetCellsPerMeter(); SLOT_006F6610(b0) SLOT_006F6610(b1) virtual void WorldToCell(float x, float z, int *cellX, int *cellZ);
	SLOTS4_006F6610(c) virtual int GetData();
};
class cIResultGrid_006F6610 { public: SLOTS16_006F6610(a) SLOTS4_006F6610(b) SLOTS4_006F6610(c) virtual int GetData(); };
class cIStationInfo_006F6610 { public: SLOTS4_006F6610(a) SLOT_006F6610(b0) SLOT_006F6610(b1) SLOT_006F6610(b2) virtual void GetVehicleSlots_006F6610(cISC4Occupant_006F6610 *station, int kind, unsigned *first, unsigned *count); };
class cProtectionBase_006F6610
{
public:
	SLOTS4_006F6610(a) SLOTS4_006F6610(b) SLOT_006F6610(c0) SLOT_006F6610(c1)
	virtual void ProtectionSetStationAvailabilityFlags_006F6610(cISC4Occupant_006F6610 *station, unsigned mask);
	SLOT_006F6610(d0) SLOT_006F6610(d1) SLOT_006F6610(d2)
	virtual bool ProtectionGetStationEffect_006F6610(cISC4Occupant_006F6610 *station, ProtectionInfo_006F6610 *info);
	virtual void ProtectionSetStationBaseCallNumber_006F6610(cISC4Occupant_006F6610 *station, unsigned first);
};
class cSC4ProtectionSimulator_006F6610 : public cProtectionBase_006F6610, public cIStationInfo_006F6610
{
public:
	char pad_0x08[0x64];
	cIOverlayManager_006F6610 *overlays;                 // 0x6c
	char pad_0x70[8];
	cISimGrid_006F6610 *grid;                            // 0x78
	cIResultGrid_006F6610 *result;                       // 0x7c
	std::list<cISC4Occupant_006F6610 *, ServiceAllocator_006F6610<cISC4Occupant_006F6610 *> > stations;        // 0x80
	char pad_0x84[0x20];
	unsigned vehicleCount;                      // 0xa4
	int overlayProperty;                        // 0xa8
	void UpdateUnadjustedProtectionGrid_006F6610();                                           // 0x6F5C30
	void UpdateProtectionGrid_006F6610(int cellX, int cellZ, int radius, int result, int source);  // 0x6F5EB0
	void UpdateBothGridsByPosition(float x, float z, float radius);                     // 0x6F6110
	void AddStation(cISC4Occupant_006F6610 *station);
};
inline void cSC4ProtectionSimulator_006F6610::UpdateBothGridsByPosition(float x, float z, float radius)
{
	int cellX, cellZ;
	grid->WorldToCell(x, z, &cellX, &cellZ);
	int cellRadius = (int)(grid->GetCellsPerMeter() * radius);
	UpdateUnadjustedProtectionGrid_006F6610();
	UpdateProtectionGrid_006F6610(cellX, cellZ, cellRadius, result->GetData(), grid->GetData());
}
#pragma code_seg(".text$006F6610")
void cSC4ProtectionSimulator_006F6610::AddStation(cISC4Occupant_006F6610 *station)
{
	ProtectionInfo_006F6610 info;
	if (station->GetType() == 0x278128a0 && ProtectionGetStationEffect_006F6610(station, &info))
	{
		station->AddRef();
		stations.push_back(station);
		unsigned slotCount;
		GetVehicleSlots_006F6610(station, 0, 0, &slotCount);
		ProtectionSetStationAvailabilityFlags_006F6610(station, (1 << slotCount) - 1);
		std::vector<bool> used;
		used.resize(vehicleCount);
		for (std::list<cISC4Occupant_006F6610 *, ServiceAllocator_006F6610<cISC4Occupant_006F6610 *> >::iterator it = stations.begin(); it != stations.end(); ++it)
		{
			if (*it != station)
			{
				unsigned firstUsed, usedCount;
				GetVehicleSlots_006F6610(*it, 0, &firstUsed, &usedCount);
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
		ProtectionSetStationBaseCallNumber_006F6610(station, first);
		vehicleCount = std::max(vehicleCount, first + slotCount);
		ModelKey_006F6610 key;
		if (overlays->GetModelKey(station->AsPropertyHolder(), overlayProperty, &key))
		{
			cIOverlay_006F6610 *overlay = overlays->GetOverlay(key.instance);
			if (overlay)
				overlay->Attach(station->AsPropertyHolder(), overlayProperty);
		}
		UpdateBothGridsByPosition(info.x, info.z, info.radius);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
