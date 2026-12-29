#include <stddef.h>
#include <new>
#include <algorithm>
#include <list>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cIGZFramework {
	virtual void vfn_0x00_00612820(); virtual void vfn_0x04_00612820(); virtual void vfn_0x08_00612820(); virtual void vfn_0x0c_00612820(); virtual void vfn_0x10_00612820();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00612820 {
	virtual void vfn_0x00_00612820(); virtual void vfn_0x04_00612820(); virtual void vfn_0x08_00612820();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00612820 { cIGZAllocatorService_00612820 *p; ~AllocHold_00612820(); };   // 0x411870
extern cIGZAllocatorService_00612820 *gListAllocService_00612820;   // 0xB207E4

template <class T> class ListAlloc_00612820
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00612820<U> other; };
	ListAlloc_00612820() {}
	ListAlloc_00612820(const ListAlloc_00612820 &) {}
	template <class U> ListAlloc_00612820(const ListAlloc_00612820<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00612820 *Service_00612820()
	{
		if (gListAllocService_00612820 == 0)
		{
			AllocHold_00612820 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_00612820 = hold.p;
		}
		return gListAllocService_00612820;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00612820()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00612820()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00612820<T> &, const ListAlloc_00612820<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00612820<T> &, const ListAlloc_00612820<U> &) { return false; }
extern cIGZAllocatorService_00612820 *gRetrofitAllocService_00612820;   // 0xB45238
template <class T> class RetrofitAlloc_00612820
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef RetrofitAlloc_00612820<U> other; };
	RetrofitAlloc_00612820() {}
	RetrofitAlloc_00612820(const RetrofitAlloc_00612820 &) {}
	template <class U> RetrofitAlloc_00612820(const RetrofitAlloc_00612820<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00612820 *Service_00612820()
	{
		if (gRetrofitAllocService_00612820 == 0)
		{
			AllocHold_00612820 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gRetrofitAllocService_00612820 = hold.p;
		}
		return gRetrofitAllocService_00612820;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00612820()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00612820()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const RetrofitAlloc_00612820<T> &, const RetrofitAlloc_00612820<U> &) { return true; }
template <class T, class U> inline bool operator!=(const RetrofitAlloc_00612820<T> &, const RetrofitAlloc_00612820<U> &) { return false; }

struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Occupant_00612820 : cIGZUnknown
{
	virtual void vfn_0x0c_00612820(); virtual void vfn_0x10_00612820(); virtual void vfn_0x14_00612820(); virtual void vfn_0x18_00612820(); virtual void vfn_0x1c(); virtual void vfn_0x20_00612820(); virtual void vfn_0x24_00612820(); virtual void vfn_0x28_00612820(); virtual void vfn_0x2c_00612820(); virtual void vfn_0x30_00612820(); virtual void vfn_0x34_00612820(); virtual void vfn_0x38_00612820();
	virtual void PostOccupantMessage(uint32_t id, int value);   // +0x3c
};
struct cISC4NetworkOccupant_00612820 : cIGZUnknown
{
	virtual void vfn_0x0c_00612820(); virtual void vfn_0x10_00612820(); virtual void vfn_0x14_00612820(); virtual void vfn_0x18_00612820();
	virtual void vfn_0x1c(int value);
	virtual void vfn_0x20_00612820(); virtual void vfn_0x24_00612820();
	virtual void SetNetworkFlag(uint32_t flag);     // +0x28
	virtual void ClearNetworkFlag(uint32_t flag);   // +0x2c
	virtual void vfn_0x30_00612820(); virtual void vfn_0x34_00612820(); virtual void vfn_0x38_00612820(); virtual void vfn_0x3c_00612820(); virtual void vfn_0x40_00612820(); virtual void vfn_0x44_00612820(); virtual void vfn_0x48_00612820(); virtual void vfn_0x4c_00612820(); virtual void vfn_0x50_00612820(); virtual void vfn_0x54_00612820(); virtual void vfn_0x58_00612820(); virtual void vfn_0x5c_00612820(); virtual void vfn_0x60_00612820(); virtual void vfn_0x64_00612820();
	virtual uint8_t GetRotationAndFlip();           // +0x68
	virtual void vfn_0x6c_00612820(); virtual void vfn_0x70_00612820(); virtual void vfn_0x74_00612820();
	virtual void SetQuadDraw(uint32_t pieceId, uint8_t rotationAndFlip);   // +0x78
	virtual void vfn_0x7c_00612820(); virtual void vfn_0x80_00612820(); virtual void vfn_0x84_00612820(); virtual void vfn_0x88_00612820(); virtual void vfn_0x8c_00612820(); virtual void vfn_0x90_00612820(); virtual void vfn_0x94_00612820(); virtual void vfn_0x98_00612820(); virtual void vfn_0x9c_00612820(); virtual void vfn_0xa0_00612820(); virtual void vfn_0xa4_00612820(); virtual void vfn_0xa8_00612820(); virtual void vfn_0xac_00612820(); virtual void vfn_0xb0_00612820(); virtual void vfn_0xb4_00612820(); virtual void vfn_0xb8_00612820(); virtual void vfn_0xbc_00612820(); virtual void vfn_0xc0_00612820(); virtual void vfn_0xc4_00612820(); virtual void vfn_0xc8_00612820();
	virtual void vfn_0xcc(int value);
	virtual uint32_t GetPathIDOverride();         // +0xd0
	virtual void vfn_0xd4_00612820(); virtual void vfn_0xd8_00612820(); virtual void vfn_0xdc_00612820(); virtual void vfn_0xe0_00612820(); virtual void vfn_0xe4_00612820(); virtual void vfn_0xe8_00612820();
	virtual void GetOccupiedCell(int *x, int *z);           // +0xec
};
struct cSC4RetrofitOccupant_00612820 : cIGZUnknown
{
	virtual void vfn_0x0c_00612820(); virtual void vfn_0x10_00612820(); virtual void vfn_0x14_00612820();
	virtual bool IsRetrofittable();                 // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20_00612820(); virtual void vfn_0x24_00612820(); virtual void vfn_0x28_00612820(); virtual void vfn_0x2c_00612820(); virtual void vfn_0x30_00612820(); virtual void vfn_0x34_00612820(); virtual void vfn_0x38_00612820(); virtual void vfn_0x3c_00612820(); virtual void vfn_0x40_00612820(); virtual void vfn_0x44_00612820(); virtual void vfn_0x48_00612820(); virtual void vfn_0x4c_00612820(); virtual void vfn_0x50_00612820(); virtual void vfn_0x54_00612820(); virtual void vfn_0x58_00612820(); virtual void vfn_0x5c_00612820(); virtual void vfn_0x60_00612820(); virtual void vfn_0x64_00612820(); virtual void vfn_0x68_00612820(); virtual void vfn_0x6c_00612820(); virtual void vfn_0x70_00612820(); virtual void vfn_0x74_00612820(); virtual void vfn_0x78_00612820(); virtual void vfn_0x7c_00612820(); virtual void vfn_0x80_00612820(); virtual void vfn_0x84_00612820(); virtual void vfn_0x88_00612820(); virtual void vfn_0x8c_00612820(); virtual void vfn_0x90_00612820(); virtual void vfn_0x94_00612820(); virtual void vfn_0x98_00612820(); virtual void vfn_0x9c_00612820(); virtual void vfn_0xa0_00612820(); virtual void vfn_0xa4_00612820(); virtual void vfn_0xa8_00612820(); virtual void vfn_0xac_00612820(); virtual void vfn_0xb0_00612820(); virtual void vfn_0xb4_00612820(); virtual void vfn_0xb8_00612820(); virtual void vfn_0xbc_00612820(); virtual void vfn_0xc0_00612820(); virtual void vfn_0xc4_00612820(); virtual void vfn_0xc8_00612820(); virtual void vfn_0xcc(); virtual void vfn_0xd0_00612820(); virtual void vfn_0xd4_00612820(); virtual void vfn_0xd8_00612820(); virtual void vfn_0xdc_00612820(); virtual void vfn_0xe0_00612820(); virtual void vfn_0xe4_00612820(); virtual void vfn_0xe8_00612820(); virtual void vfn_0xec_00612820(); virtual void vfn_0xf0_00612820(); virtual void vfn_0xf4_00612820(); virtual void vfn_0xf8_00612820(); virtual void vfn_0xfc_00612820(); virtual void vfn_0x100_00612820(); virtual void vfn_0x104_00612820(); virtual void vfn_0x108_00612820(); virtual void vfn_0x10c_00612820(); virtual void vfn_0x110_00612820(); virtual void vfn_0x114_00612820(); virtual void vfn_0x118_00612820();
	virtual bool GetCell(int *x, int *z);           // +0x11c
};
void *AllocObject_00612820(uint32_t size);   // 0x5E55E0
struct cSC4NetworkTool_00612820 : cIGZUnknown { char pad_0x04[0x364]; cSC4NetworkTool_00612820(int type); void *operator new(size_t n) { return AllocObject_00612820(n); } void operator delete(void *); };   // 0x62C5F0
struct cISC4OccupantFilter_00612820 : cIGZUnknown { };
struct cSC4NetworkORFilter_00612820 : cISC4OccupantFilter_00612820 { char pad_0x04[0xc]; cSC4NetworkORFilter_00612820(int networks); void *operator new(size_t n) { return AllocObject_00612820(n); } void operator delete(void *); };   // 0x61F530
struct cISC4OccupantManager_00612820
{
	virtual void vfn_0x00_00612820(); virtual void vfn_0x04_00612820(); virtual void vfn_0x08_00612820(); virtual void vfn_0x0c_00612820(); virtual void vfn_0x10_00612820(); virtual void vfn_0x14_00612820(); virtual void vfn_0x18_00612820(); virtual void vfn_0x1c(); virtual void vfn_0x20_00612820(); virtual void vfn_0x24_00612820(); virtual void vfn_0x28_00612820(); virtual void vfn_0x2c_00612820(); virtual void vfn_0x30_00612820(); virtual void vfn_0x34_00612820(); virtual void vfn_0x38_00612820(); virtual void vfn_0x3c_00612820(); virtual void vfn_0x40_00612820(); virtual void vfn_0x44_00612820(); virtual void vfn_0x48_00612820(); virtual void vfn_0x4c_00612820(); virtual void vfn_0x50_00612820(); virtual void vfn_0x54_00612820(); virtual void vfn_0x58_00612820(); virtual void vfn_0x5c_00612820(); virtual void vfn_0x60_00612820(); virtual void vfn_0x64_00612820(); virtual void vfn_0x68_00612820(); virtual void vfn_0x6c_00612820(); virtual void vfn_0x70_00612820(); virtual void vfn_0x74_00612820(); virtual void vfn_0x78_00612820(); virtual void vfn_0x7c_00612820();
	virtual bool GetFirstOccupantByStandardCityCell(void **out, int x, int z, cISC4OccupantFilter_00612820 *filter);   // +0x80
};
struct cIGZModel_00612820 : cIGZUnknown { };
struct sResourceKey_00612820 { uint32_t type, group, instance; };
struct cIGZPersistResourceManager_00612820
{
	virtual void vfn_0x00_00612820(); virtual void vfn_0x04_00612820(); virtual void vfn_0x08_00612820();
	virtual bool GetResource(const sResourceKey_00612820 &key, uint32_t iid, void **out, int a, int b);
};
struct sPosition_00612820 { float x, y, z; };
struct cSC4NetworkOccupantWithPreBuiltModel_00612820 : cIGZUnknown { void AddModel(cIGZModel_00612820 *model, const sPosition_00612820 &position, uint8_t rotation); };   // 0x61D120
struct sIntersectionPiece_00612820 { uint32_t type, baseId; };
extern const sIntersectionPiece_00612820 kIntersectionPieces_00612820[11];   // 0xAA7B50
extern cISC4OccupantManager_00612820 *gOccupantManager_00612820;             // 0xB43D0C
extern cIGZPersistResourceManager_00612820 *gResourceManager_00612820;       // 0xB43CA8
typedef std::list<cISC4Occupant_00612820 *, ListAlloc_00612820<cISC4Occupant_00612820 *> > OccupantList_00612820;
typedef std::list<cSC4RetrofitOccupant_00612820 *, RetrofitAlloc_00612820<cSC4RetrofitOccupant_00612820 *> > RetrofitList_00612820;

inline uint32_t FindPieceBase_00612820(uint32_t type)
{
	for (uint32_t i = 0; i < 11; ++i)
	{
		if (kIntersectionPieces_00612820[i].type == type)
			return kIntersectionPieces_00612820[i].baseId;
	}
	return 0;
}
// Releases the retrofitted occupant at the end of each pass (the original never tests it for null).
struct cReleaseOnExit_00612820
{
	cSC4RetrofitOccupant_00612820 *occupant;
	cReleaseOnExit_00612820(cSC4RetrofitOccupant_00612820 *occupant_) : occupant(occupant_) {}
	~cReleaseOnExit_00612820() { occupant->Release(); }
	cSC4RetrofitOccupant_00612820 *operator->() const { return occupant; }
};
struct cSC4NetworkManager_00612820
{
	virtual void vfn_0x00_00612820(); virtual void vfn_0x04_00612820(); virtual void vfn_0x08_00612820(); virtual void vfn_0x0c_00612820(); virtual void vfn_0x10_00612820(); virtual void vfn_0x14_00612820(); virtual void vfn_0x18_00612820(); virtual void vfn_0x1c(); virtual void vfn_0x20_00612820(); virtual void vfn_0x24_00612820(); virtual void vfn_0x28_00612820(); virtual void vfn_0x2c_00612820();
	virtual void GetAllIntersectionPieces_00612820(cSC4RetrofitOccupant_00612820 *occupant, OccupantList_00612820 &pieces, int a, int b);   // +0x30
	char pad_0x04[0x74];
	RetrofitList_00612820 retrofitList;   // +0x78
	void Retrofit();
};
#pragma code_seg(".text$00612820")
void cSC4NetworkManager_00612820::Retrofit()
{
	if (!retrofitList.empty())
	{
		cISC4OccupantManager_00612820 *occupantManager = gOccupantManager_00612820;
		cRZAutoRefCount<cSC4NetworkTool_00612820> tool_00612820(new cSC4NetworkTool_00612820(0));
		cRZAutoRefCount<cSC4NetworkORFilter_00612820> filter(new cSC4NetworkORFilter_00612820(0x1f4f));
		RetrofitList_00612820::iterator lastOccupant = retrofitList.end();
		for (RetrofitList_00612820::iterator it = retrofitList.begin(); it != lastOccupant; ++it)
		{
			cReleaseOnExit_00612820 occupant(*it);
			if (occupant->IsRetrofittable())
			{
				OccupantList_00612820 pieces;
				GetAllIntersectionPieces_00612820(occupant.occupant, pieces, 0, 0);
				int x, z;
				if (!occupant->GetCell(&x, &z))
					continue;
				cRZAutoRefCount<cIGZUnknown> found;
				if (!occupantManager->GetFirstOccupantByStandardCityCell(found.AsPPVoid(), x, z, filter))
					continue;
				cRZAutoRefCount<cISC4NetworkOccupant_00612820> center;
				found->QueryInterface(0xa821ef94, center.AsPPVoid());
				uint32_t type = center->GetPathIDOverride();
				uint8_t rotationAndFlip = center->GetRotationAndFlip();
				uint32_t baseId = FindPieceBase_00612820(type);
				if (baseId == 0)
					continue;
				OccupantList_00612820::iterator last = pieces.end();
				int minX = 0, minZ = 0;
				for (OccupantList_00612820::iterator piece = pieces.begin(); piece != last; ++piece)
				{
					cRZAutoRefCount<cISC4NetworkOccupant_00612820> networkOccupant;
					(*piece)->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid());
					int cellX, cellZ;
					networkOccupant->GetOccupiedCell(&cellX, &cellZ);
					int dx = cellX - x;
					int dz = cellZ - z;
					if (rotationAndFlip & 0x80)
						dx = -dx;
					if (rotationAndFlip & 2)
					{
						dx = -dx;
						dz = -dz;
					}
					if (rotationAndFlip & 1)
					{
						int oldX = dx;
						dx = dz;
						dz = -oldX;
					}
					minX = std::min(minX, dx);
					minZ = std::min(minZ, dz);
				}
				for (OccupantList_00612820::iterator piece2 = pieces.begin(); piece2 != last; ++piece2)
				{
					cISC4Occupant_00612820 *pieceOccupant = *piece2;
					cRZAutoRefCount<cISC4NetworkOccupant_00612820> networkOccupant;
					pieceOccupant->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid());
					int cellX, cellZ;
					networkOccupant->GetOccupiedCell(&cellX, &cellZ);
					int dx = cellX - x;
					int dz = cellZ - z;
					if (rotationAndFlip & 0x80)
						dx = -dx;
					if (rotationAndFlip & 2)
					{
						dx = -dx;
						dz = -dz;
					}
					if (rotationAndFlip & 1)
					{
						int oldX = dx;
						dx = dz;
						dz = -oldX;
					}
					uint32_t pieceId = (((dx - minX) << 4) - minZ + dz << 4) + baseId;
					cRZAutoRefCount<cSC4NetworkOccupantWithPreBuiltModel_00612820> preBuilt;
					if (pieceOccupant->QueryInterface(0x49c1a034, preBuilt.AsPPVoid()))
					{
						sResourceKey_00612820 key = { 0x6534284a, 0xa8434037, pieceId };
						cIGZModel_00612820 *model;
						if (gResourceManager_00612820->GetResource(key, 0xa52160f5, (void **)&model, 0, 0))
						{
							sPosition_00612820 position = { 0.0f, 0.0f, 0.0f };
							preBuilt->AddModel(model, position, rotationAndFlip & 3);
							model->Release();
							model = 0;
						}
					}
					networkOccupant->vfn_0xcc(0);
					networkOccupant->SetQuadDraw(pieceId, rotationAndFlip);
					networkOccupant->ClearNetworkFlag(0x2000000);
					networkOccupant->ClearNetworkFlag(0x4000000);
					networkOccupant->SetNetworkFlag(0x8000000);
					networkOccupant->vfn_0x1c(0);
					pieceOccupant->PostOccupantMessage(0x99ef1145, 0);
					pieceOccupant->Release();
				}
			}
		}
		retrofitList.clear();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
