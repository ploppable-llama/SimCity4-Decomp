#include <stddef.h>
#include <new>
#include <algorithm>
#include <list>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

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
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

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
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }
extern cIGZAllocatorService *gRetrofitAllocService;   // 0xB45238
template <class T> class RetrofitAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef RetrofitAlloc<U> other; };
	RetrofitAlloc() {}
	RetrofitAlloc(const RetrofitAlloc &) {}
	template <class U> RetrofitAlloc(const RetrofitAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gRetrofitAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gRetrofitAllocService = hold.p;
		}
		return gRetrofitAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const RetrofitAlloc<T> &, const RetrofitAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const RetrofitAlloc<T> &, const RetrofitAlloc<U> &) { return false; }

struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Occupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void SetProperty(uint32_t id, int value);   // +0x3c
};
struct cISC4NetworkOccupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(int value);
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetNetworkFlag(uint32_t flag);     // +0x28
	virtual void ClearNetworkFlag(uint32_t flag);   // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual uint8_t GetRotationAndFlip();           // +0x68
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetPiece(uint32_t pieceId, uint8_t rotationAndFlip);   // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(int value);
	virtual uint32_t GetIntersectionType();         // +0xd0
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void GetCell(int *x, int *z);           // +0xec
};
struct cSC4RetrofitOccupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool IsRetrofittable();                 // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual bool GetCell(int *x, int *z);           // +0x11c
};
void *AllocObject(uint32_t size);   // 0x5E55E0
struct cSC4NetworkTool : cIGZUnknown { char pad_0x04[0x364]; cSC4NetworkTool(int type); void *operator new(size_t n) { return AllocObject(n); } void operator delete(void *); };   // 0x62C5F0
struct cISC4OccupantFilter : cIGZUnknown { };
struct cSC4NetworkORFilter : cISC4OccupantFilter { char pad_0x04[0xc]; cSC4NetworkORFilter(int networks); void *operator new(size_t n) { return AllocObject(n); } void operator delete(void *); };   // 0x61F530
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool GetOccupantAt(void **out, int x, int z, cISC4OccupantFilter *filter);   // +0x80
};
struct cIGZModel : cIGZUnknown { };
struct sResourceKey { uint32_t type, group, instance; };
struct cIGZPersistResourceManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(const sResourceKey &key, uint32_t iid, void **out, int a, int b);
};
struct sPosition { float x, y, z; };
struct cSC4NetworkOccupantWithPreBuiltModel : cIGZUnknown { void AddModel(cIGZModel *model, const sPosition &position, uint8_t rotation); };   // 0x61D120
struct sIntersectionPiece { uint32_t type, baseId; };
extern const sIntersectionPiece kIntersectionPieces[11];   // 0xAA7B50
extern cISC4OccupantManager *gOccupantManager;             // 0xB43D0C
extern cIGZPersistResourceManager *gResourceManager;       // 0xB43CA8
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
typedef std::list<cSC4RetrofitOccupant *, RetrofitAlloc<cSC4RetrofitOccupant *> > RetrofitList;

inline uint32_t FindPieceBase(uint32_t type)
{
	for (uint32_t i = 0; i < 11; ++i)
	{
		if (kIntersectionPieces[i].type == type)
			return kIntersectionPieces[i].baseId;
	}
	return 0;
}
// Releases the retrofitted occupant at the end of each pass (the original never tests it for null).
struct cReleaseOnExit
{
	cSC4RetrofitOccupant *occupant;
	cReleaseOnExit(cSC4RetrofitOccupant *occupant_) : occupant(occupant_) {}
	~cReleaseOnExit() { occupant->Release(); }
	cSC4RetrofitOccupant *operator->() const { return occupant; }
};
struct cSC4NetworkManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void GetAllIntersectionPieces(cSC4RetrofitOccupant *occupant, OccupantList &pieces, int a, int b);   // +0x30
	char pad_0x04[0x74];
	RetrofitList retrofitList;   // +0x78
	void Retrofit();
};
#pragma code_seg(".text$00612820")
void cSC4NetworkManager::Retrofit()
{
	if (!retrofitList.empty())
	{
		cISC4OccupantManager *occupantManager = gOccupantManager;
		cRZAutoRefCount<cSC4NetworkTool> tool(new cSC4NetworkTool(0));
		cRZAutoRefCount<cSC4NetworkORFilter> filter(new cSC4NetworkORFilter(0x1f4f));
		RetrofitList::iterator lastOccupant = retrofitList.end();
		for (RetrofitList::iterator it = retrofitList.begin(); it != lastOccupant; ++it)
		{
			cReleaseOnExit occupant(*it);
			if (occupant->IsRetrofittable())
			{
				OccupantList pieces;
				GetAllIntersectionPieces(occupant.occupant, pieces, 0, 0);
				int x, z;
				if (!occupant->GetCell(&x, &z))
					continue;
				cRZAutoRefCount<cIGZUnknown> found;
				if (!occupantManager->GetOccupantAt(found.AsPPVoid(), x, z, filter))
					continue;
				cRZAutoRefCount<cISC4NetworkOccupant> center;
				found->QueryInterface(0xa821ef94, center.AsPPVoid());
				uint32_t type = center->GetIntersectionType();
				uint8_t rotationAndFlip = center->GetRotationAndFlip();
				uint32_t baseId = FindPieceBase(type);
				if (baseId == 0)
					continue;
				OccupantList::iterator last = pieces.end();
				int minX = 0, minZ = 0;
				for (OccupantList::iterator piece = pieces.begin(); piece != last; ++piece)
				{
					cRZAutoRefCount<cISC4NetworkOccupant> networkOccupant;
					(*piece)->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid());
					int cellX, cellZ;
					networkOccupant->GetCell(&cellX, &cellZ);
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
				for (OccupantList::iterator piece2 = pieces.begin(); piece2 != last; ++piece2)
				{
					cISC4Occupant *pieceOccupant = *piece2;
					cRZAutoRefCount<cISC4NetworkOccupant> networkOccupant;
					pieceOccupant->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid());
					int cellX, cellZ;
					networkOccupant->GetCell(&cellX, &cellZ);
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
					cRZAutoRefCount<cSC4NetworkOccupantWithPreBuiltModel> preBuilt;
					if (pieceOccupant->QueryInterface(0x49c1a034, preBuilt.AsPPVoid()))
					{
						sResourceKey key = { 0x6534284a, 0xa8434037, pieceId };
						cIGZModel *model;
						if (gResourceManager->GetResource(key, 0xa52160f5, (void **)&model, 0, 0))
						{
							sPosition position = { 0.0f, 0.0f, 0.0f };
							preBuilt->AddModel(model, position, rotationAndFlip & 3);
							model->Release();
							model = 0;
						}
					}
					networkOccupant->vfn_0xcc(0);
					networkOccupant->SetPiece(pieceId, rotationAndFlip);
					networkOccupant->ClearNetworkFlag(0x2000000);
					networkOccupant->ClearNetworkFlag(0x4000000);
					networkOccupant->SetNetworkFlag(0x8000000);
					networkOccupant->vfn_0x1c(0);
					pieceOccupant->SetProperty(0x99ef1145, 0);
					pieceOccupant->Release();
				}
			}
		}
		retrofitList.clear();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
