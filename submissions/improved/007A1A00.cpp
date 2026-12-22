//@@block 007A1A00
// cSC4WinMapView::UpdateHighlights, 0x7A1A00: rebuilds the highlight list for the current map view mode.
#include <list>
#include <set>
#include <stddef.h>
#include <new>
#include "cRZString.h"
typedef unsigned int uint32_t;

// the shared header version plus the copy assignment, which this function calls out of line
// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)   // 0x54DB10
	{
		if (this != &other)
			*this = other.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()   // 0x4F20A0
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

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

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

extern float gVectorDefault;   // 0xB4DFEC

struct Position { float x, y, z; };

struct cS3DVector3 {
	float x, y, z;
	__forceinline cS3DVector3() {}
	__forceinline void Init() { x = gVectorDefault; y = gVectorDefault; z = gVectorDefault; }
};

struct Transform {
	unsigned char kind;
	unsigned char flags;
	cS3DVector3 rot[3];
	Position pos;
	float scale;
	// codegen-only: loop written out, because cl deletes the default construction of rot[3] here
	__forceinline Transform()
	{
		cS3DVector3 *row = rot;
		for (int i = 3; i != 0; i--, row++)
			row->Init();
	}
};

struct cISC4Occupant { V1 virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Effect {
	V1 virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void Start(int transition);
	V4 virtual void SetTransform(const Transform &transform);
};

typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;

struct Highlight {
	cRZAutoRefCount<cISC4Occupant> occupant;
	cRZAutoRefCount<cISC4Effect> effect;
	float value;
	Position pos;
	Highlight() {}
	Highlight(const Highlight &other);                // 0x79F480
	bool operator<(const Highlight &other) const { return (int)occupant.p < (int)other.occupant.p; }
};
typedef std::multiset<Highlight> HighlightSet;   // insert: 0x7A0AE0

// simulators, named after the global they are read from
struct cSim_B43D78 { V16 V4 V1 virtual void GetValue(cISC4Occupant *, const float &scale, float *value, int *level); virtual void GetOccupants(OccupantList &); };
struct cSim_B43D98 { V16 V4 virtual void GetValue(cISC4Occupant *, const float &scale, float *value, int *level); virtual void GetOccupants(OccupantList &); };
struct cSim_B43DA4 {
	V16 V16 V4 V4 V4 V1
	virtual void GetValue(cISC4Occupant *, const float &scale, float *value, int *level);
	V1 virtual void vfn_0xbc(OccupantList &, int);
	V1 virtual void vfn_0xc4(OccupantList &, int);
};
struct cSim_B43D70 { V4 V4 virtual bool vfn_0x20(char *found, int *cellX, int *cellZ); };
struct cSim_B43D9C { V16 V16 V4 V4 V4 V1 V1 virtual void GetOccupants(OccupantList &); };
struct cSim_B43DA0 { V16 V4 V4 V1 virtual void GetOccupants(OccupantList &); };
struct cSim_B43D94 { V16 V4 V4 V4 virtual void GetOccupants(OccupantList &); };
struct cISTETerrain { V4 V4 V4 V1 virtual float GetAltitude(float x, float z); };
struct cISC4EffectsManager { V4 V1 V1 V1 virtual bool CreateEffect(const char *name, void **effect); };

struct OccupantFilterBase { void *vtable; void *innerVtable; uint32_t refCount; OccupantFilterBase(); };   // 0x5EA080
extern char vtOccupantTypeFilter[];        // 0xA8F79C
extern char vtOccupantTypeFilterInner[];   // 0xA8F784
struct cIRefCounted { V1 virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct OccupantTypeFilter : OccupantFilterBase {
	uint32_t type;
	__forceinline OccupantTypeFilter() { vtable = vtOccupantTypeFilter; innerVtable = vtOccupantTypeFilterInner; type = 0; }
	uint32_t AddRef() { return reinterpret_cast<cIRefCounted *>(this)->AddRef(); }
	uint32_t Release() { return reinterpret_cast<cIRefCounted *>(this)->Release(); }
};
struct cISC4OccupantManager {
	V16 V16 virtual bool GetOccupant(cISC4Occupant **occupant, int cellX, int cellZ, OccupantTypeFilter *filter);
	V4 V4 V4 V1 V1 V1 virtual void vfn_0xc0(OccupantList &);
};
struct ZoneColumn { char *begin; char *end; char *capacity; };
struct ZoneGrid { ZoneColumn *columns; };
struct cISC4ZoneManager { V4 V4 V4 virtual int GetWidth(); virtual int GetHeight(); V4 V4 V1 V1 V1 virtual ZoneGrid *GetZones(); };
struct cISC4City { V4 V1 virtual cISC4ZoneManager *GetZoneManager(); };

extern cSim_B43D78 *gB43D78; extern cSim_B43D98 *gB43D98; extern cSim_B43DA4 *gB43DA4; extern cSim_B43D70 *gB43D70;
extern cSim_B43D9C *gB43D9C; extern cSim_B43DA0 *gB43DA0; extern cSim_B43D94 *gB43D94; extern cSim_B43D94 *gB43DA8;
extern cISTETerrain *gTerrain;                    // 0xB43CF4
extern cISC4EffectsManager *gEffectsManager;      // 0xB43D1C
extern cISC4OccupantManager *gOccupantManager;    // 0xB43D0C
extern cISC4City *gCity;                          // 0xB43D14

class cSC4WinMapView {
public:
	bool UpdateHighlights();
private:
	void AddHighlight(cISC4Occupant *occupant, int value);   // 0x7A1220
	bool RefreshHighlights();                                // 0x7A1390
	char pad_0x000[0x974];
	HighlightSet highlights;       // +0x974
	int mode;                      // +0x980
	cRZString effectName;          // +0x984
};
#pragma code_seg(".text$007A1A00")
bool cSC4WinMapView::UpdateHighlights()
{
	OccupantList occupants;
	switch (mode)
	{
		case 3:
		{
			cSim_B43D78 *simulator = gB43D78;
			simulator->GetOccupants(occupants);
			OccupantList::iterator end = occupants.end();
			for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant *occupant = *it;
				float value;
				int level;
				simulator->GetValue(occupant, 0.5f, &value, &level);
				AddHighlight(occupant, level);
			}
			break;
		}
		case 4:
		{
			cSim_B43D98 *simulator = gB43D98;
			simulator->GetOccupants(occupants);
			OccupantList::iterator end = occupants.end();
			for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant *occupant = *it;
				float value;
				int level;
				simulator->GetValue(occupant, 0.5f, &value, &level);
				AddHighlight(occupant, level);
			}
			break;
		}
		case 1:
		{
			cSim_B43DA4 *simulator = gB43DA4;
			simulator->vfn_0xbc(occupants, 0);
			OccupantList::iterator end = occupants.end();
			for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant *occupant = *it;
				float value;
				int level;
				simulator->GetValue(occupant, 0.5f, &value, &level);
				AddHighlight(occupant, level);
			}
			break;
		}
		case 2:
		{
			cSim_B43DA4 *simulator = gB43DA4;
			simulator->vfn_0xc4(occupants, 0);
			OccupantList::iterator end = occupants.end();
			for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant *occupant = *it;
				float value;
				int level;
				simulator->GetValue(occupant, 0.5f, &value, &level);
				AddHighlight(occupant, level);
			}
			break;
		}
		case 5:
		{
			char found;
			int cellX, cellZ;
			if (gB43D70->vfn_0x20(&found, &cellX, &cellZ))
			{
				Highlight highlight;
				cRZAutoRefCount<cISC4Effect> effect;
				highlight.pos.x = (float)((cellX + 0.5) * 16.0);
				highlight.pos.z = (float)((cellZ + 0.5) * 16.0);
				highlight.pos.y = gTerrain->GetAltitude(highlight.pos.x, highlight.pos.z);
				if (!effectName.empty())
				{
					cISC4EffectsManager *effectsManager = gEffectsManager;
					const char *name = effectName.c_str();
					if (effectsManager->CreateEffect(name, effect.AsPPVoid()))
					{
						Transform transform;
						transform.rot[0].x = 1.0f; transform.rot[1].x = 0.0f; transform.rot[2].x = 0.0f;
						transform.rot[0].y = 0.0f; transform.rot[1].y = 1.0f; transform.rot[2].y = 0.0f;
						transform.rot[0].z = 0.0f; transform.rot[1].z = 0.0f; transform.rot[2].z = 1.0f;
						transform.pos = highlight.pos;
						transform.scale = 100.0f;
						transform.flags = 3;
						transform.kind = 2;
						effect->SetTransform(transform);
						effect->Start(0);
						highlight.effect = effect;
						highlight.occupant = 0;
					}
				}
				highlight.value = 100.0f;
				highlights.insert(highlight);
			}
			break;
		}
		case 6:
		{
			gB43D9C->GetOccupants(occupants);
			OccupantList::iterator end = occupants.end();
			for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
				AddHighlight(*it, 0);
			cISC4OccupantManager *occupantManager = gOccupantManager;
			cISC4City *city = gCity;
			cRZAutoRefCount<OccupantTypeFilter> filter(new OccupantTypeFilter);
			filter->type = 0x6a11bd2b;
			cISC4ZoneManager *zoneManager = city->GetZoneManager();
			int width = zoneManager->GetWidth();
			int height = zoneManager->GetHeight();
			for (int cellX = 0; cellX < width; cellX++)
			{
				const char *zones = zoneManager->GetZones()->columns[cellX].begin;
				for (int cellZ = 0; cellZ < height; cellZ++)
				{
					if (zones[cellZ] == 0xe)
					{
						cRZAutoRefCount<cISC4Occupant> occupant;
						occupantManager->GetOccupant(&occupant.p, cellX, cellZ, filter);
						if (occupant)
							AddHighlight(occupant, 0);
					}
				}
			}
			break;
		}
		case 7:
		{
			gB43DA0->GetOccupants(occupants);
			OccupantList::iterator end = occupants.end();
			for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
				AddHighlight(*it, 0);
			break;
		}
		case 9:
		{
			gB43DA8->GetOccupants(occupants);
			OccupantList::iterator end = occupants.end();
			for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
				AddHighlight(*it, 0);
			break;
		}
		case 8:
		{
			gB43D94->GetOccupants(occupants);
			OccupantList::iterator end = occupants.end();
			for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
				AddHighlight(*it, 0);
			break;
		}
	}
	gOccupantManager->vfn_0xc0(occupants);
	return RefreshHighlights();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007A1A00
