//@@block 007A1A00
// cSC4WinMapView_007A1A00::UpdateHighlights, 0x7A1A00: rebuilds the highlight list for the current map view mode.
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
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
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
	virtual void vfn_0x00_007A1A00(); virtual void vfn_0x04_007A1A00(); virtual void vfn_0x08_007A1A00(); virtual void vfn_0x0c_007A1A00(); virtual void vfn_0x10_007A1A00();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_007A1A00 {
	virtual void vfn_0x00_007A1A00(); virtual void vfn_0x04_007A1A00(); virtual void vfn_0x08_007A1A00();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_007A1A00 { cIGZAllocatorService_007A1A00 *p; ~AllocHold_007A1A00(); };   // 0x411870
extern cIGZAllocatorService_007A1A00 *DAT_00b207e4_007A1A00;   // 0xB207E4

template <class T> class ListAlloc_007A1A00
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_007A1A00<U> other; };
	ListAlloc_007A1A00() {}
	ListAlloc_007A1A00(const ListAlloc_007A1A00 &) {}
	template <class U> ListAlloc_007A1A00(const ListAlloc_007A1A00<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_007A1A00 *Service_007A1A00()
	{
		if (DAT_00b207e4_007A1A00 == 0)
		{
			AllocHold_007A1A00 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_007A1A00 = hold.p;
		}
		return DAT_00b207e4_007A1A00;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_007A1A00()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_007A1A00()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_007A1A00<T> &, const ListAlloc_007A1A00<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_007A1A00<T> &, const ListAlloc_007A1A00<U> &) { return false; }

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

extern float gVectorDefault_007A1A00;   // 0xB4DFEC

struct cS3DVector3_007A1A00 {
	float x, y, z;
	cS3DVector3_007A1A00() : x(gVectorDefault_007A1A00), y(gVectorDefault_007A1A00), z(gVectorDefault_007A1A00) {}
	cS3DVector3_007A1A00(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_007A1A00 &operator=(const cS3DVector3_007A1A00 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
};
// codegen-only: __forceinline on the two constructors (as in the matched 0058F720), SetPosition and SetScale: plain ones leave a call
struct cS3DMatrix3_007A1A00 {
	cS3DVector3_007A1A00 rows[3];
	__forceinline cS3DMatrix3_007A1A00() {}
	void SetColumn_007A1A00(int i, const cS3DVector3_007A1A00 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_007A1A00(0, cS3DVector3_007A1A00(1.0f, 0.0f, 0.0f));
		SetColumn_007A1A00(1, cS3DVector3_007A1A00(0.0f, 1.0f, 0.0f));
		SetColumn_007A1A00(2, cS3DVector3_007A1A00(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform_007A1A00 {
	unsigned char changeCount_007A1A00;      // +0x00
	unsigned char changeFlags_007A1A00;      // +0x01, 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3_007A1A00 rotation;           // +0x04
	cS3DVector3_007A1A00 position;           // +0x28
	float scale;                    // +0x34
	__forceinline cS3DTransform_007A1A00() : changeCount_007A1A00(0), changeFlags_007A1A00(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags_007A1A00 = 0;
		changeCount_007A1A00 = 0;
	}
	__forceinline void SetPosition(const cS3DVector3_007A1A00 &place)
	{
		position = place;
		changeFlags_007A1A00 |= 1;
		changeCount_007A1A00++;
	}
	__forceinline void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			changeFlags_007A1A00 &= ~2;
		else
			changeFlags_007A1A00 |= 2;
		changeCount_007A1A00++;
	}
};

struct cISC4Occupant_007A1A00 { V1 virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Effect_007A1A00 {
	V1 virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void Start(int transition);
	V4 virtual void SetTransform(const cS3DTransform_007A1A00 &transform);
};

typedef std::list<cISC4Occupant_007A1A00 *, ListAlloc_007A1A00<cISC4Occupant_007A1A00 *> > OccupantList_007A1A00;

struct Highlight_007A1A00 {
	cRZAutoRefCount<cISC4Occupant_007A1A00> occupant;
	cRZAutoRefCount<cISC4Effect_007A1A00> effect;
	float value;
	cS3DVector3_007A1A00 pos;
	__forceinline Highlight_007A1A00() {}   // codegen-only: tested plain, cl leaves a call; the binary expands it
	bool operator<(const Highlight_007A1A00 &other) const { return (int)occupant.p < (int)other.occupant.p; }
};
typedef std::multiset<Highlight_007A1A00> HighlightSet_007A1A00;   // insert: 0x7A0AE0

// simulators, named after the global they are read from
struct cISC4FireProtectionSimulator_007A1A00 { V16 V4 V1 virtual void GetOccupantCoverage(cISC4Occupant_007A1A00 *, const float &scale, float *value, int *level); virtual void GetFireStations(OccupantList_007A1A00 &); };
struct cSim_B43D98_007A1A00 { V16 V4 virtual void GetValue(cISC4Occupant_007A1A00 *, const float &scale, float *value, int *level); virtual void GetOccupants(OccupantList_007A1A00 &); };
struct cSim_B43DA4_007A1A00 {
	V16 V16 V4 V4 V4 V1
	virtual void GetValue(cISC4Occupant_007A1A00 *, const float &scale, float *value, int *level);
	V1 virtual void vfn_0xbc(OccupantList_007A1A00 &, int);
	V1 virtual void vfn_0xc4(OccupantList_007A1A00 &, int);
};
struct cSim_B43D70_007A1A00 { V4 V4 virtual bool vfn_0x20(char *found, int *cellX, int *cellZ); };
struct cISC4PollutionSimulator_007A1A00 { V16 V16 V4 V4 V4 V1 V1 virtual void GetGarbageBuildings(OccupantList_007A1A00 &); };
struct cSim_B43DA0_007A1A00 { V16 V4 V4 V1 virtual void GetOccupants(OccupantList_007A1A00 &); };
struct cSim_B43D94_007A1A00 { V16 V4 V4 V4 virtual void GetOccupants(OccupantList_007A1A00 &); };
struct cISTETerrain_007A1A00 { V4 V4 V4 V1 virtual float GetAltitude(float x, float z); };
struct cISC4EffectsManager_007A1A00 { V4 V1 V1 V1 virtual bool CreateVisualEffect(const char *name, void **effect); };

struct cISC4OccupantFilter_007A1A00 : cIGZUnknown
{
	virtual bool IsOccupantIncluded_007A1A00(cISC4Occupant_007A1A00 *occupant);
	virtual bool vfn_0x10_007A1A00(uint32_t type);
	virtual bool vfn_0x14_007A1A00(uint32_t type);
};
struct cISC4OccupantTypeFilter_007A1A00 : cIGZUnknown
{
	virtual uint32_t vfn_0x0c_007A1A00(cISC4Occupant_007A1A00 *occupant);
	virtual bool vfn_0x10_007A1A00(cISC4Occupant_007A1A00 *occupant);
	virtual uint32_t vfn_0x14_007A1A00();
};
struct cSC4OccupantFilter_007A1A00 : cISC4OccupantFilter_007A1A00, cISC4OccupantTypeFilter_007A1A00
{
	cSC4OccupantFilter_007A1A00();   // 0x5EA080
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t vfn_0x0c_007A1A00(cISC4Occupant_007A1A00 *occupant);
	virtual bool vfn_0x10_007A1A00(cISC4Occupant_007A1A00 *occupant);
	virtual uint32_t vfn_0x14_007A1A00();
	uint32_t refCount;
};
struct OccupantTypeFilter_007A1A00 : cSC4OccupantFilter_007A1A00   // vtables 0xA8F79C and 0xA8F784
{
	OccupantTypeFilter_007A1A00() : type(0) {}
	virtual bool IsOccupantIncluded_007A1A00(cISC4Occupant_007A1A00 *occupant);
	virtual bool vfn_0x10_007A1A00(uint32_t type);
	virtual bool vfn_0x14_007A1A00(uint32_t type);
	uint32_t type;
};
struct cISC4OccupantManager_007A1A00 {
	V16 V16 virtual bool GetFirstOccupantByStandardCityCell(cISC4Occupant_007A1A00 **occupant, int cellX, int cellZ, OccupantTypeFilter_007A1A00 *filter);
	V4 V4 V4 V1 V1 V1 virtual void vfn_0xc0(OccupantList_007A1A00 &);
};
struct ZoneColumn_007A1A00 { char *begin; char *end; char *capacity; };
struct ZoneGrid_007A1A00 { ZoneColumn_007A1A00 *columns; };
struct cISC4SimGrid_007A1A00 { V4 V4 V4 virtual int GetWidth(); virtual int GetHeight(); V4 V4 V1 V1 V1 virtual ZoneGrid_007A1A00 *GetColumns(); };
struct cISC4ZoneManager_007A1A00 { V4 V1 virtual cISC4SimGrid_007A1A00 *GetZoneGrid(); };

extern cISC4FireProtectionSimulator_007A1A00 *gB43D78_007A1A00; extern cSim_B43D98_007A1A00 *gB43D98_007A1A00; extern cSim_B43DA4_007A1A00 *gB43DA4_007A1A00; extern cSim_B43D70_007A1A00 *gB43D70_007A1A00;
extern cISC4PollutionSimulator_007A1A00 *gB43D9C_007A1A00; extern cSim_B43DA0_007A1A00 *gB43DA0_007A1A00; extern cSim_B43D94_007A1A00 *gB43D94_007A1A00; extern cSim_B43D94_007A1A00 *gB43DA8_007A1A00;
extern cISTETerrain_007A1A00 *gTerrain_007A1A00;                    // 0xB43CF4
extern cISC4EffectsManager_007A1A00 *gEffectsManager_007A1A00;      // 0xB43D1C
extern cISC4OccupantManager_007A1A00 *gOccupantManager_007A1A00;    // 0xB43D0C
extern cISC4ZoneManager_007A1A00 *DAT_00b43d14_007A1A00;

class cSC4WinMapView_007A1A00 {
public:
	bool UpdateHighlights();
private:
	void AddHighlight_007A1A00(cISC4Occupant_007A1A00 *occupant, int value);   // 0x7A1220
	bool RefreshHighlights_007A1A00();                                // 0x7A1390
	char pad_0x000[0x974];
	HighlightSet_007A1A00 highlights;       // +0x974
	int mode;                      // +0x980
	cRZString effectName;          // +0x984
};
#pragma code_seg(".text$007A1A00")
bool cSC4WinMapView_007A1A00::UpdateHighlights()
{
	OccupantList_007A1A00 occupants;
	switch (mode)
	{
		case 3:
		{
			cISC4FireProtectionSimulator_007A1A00 *simulator = gB43D78_007A1A00;
			simulator->GetFireStations(occupants);
			OccupantList_007A1A00::iterator end = occupants.end();
			for (OccupantList_007A1A00::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant_007A1A00 *occupant = *it;
				float value;
				int level;
				simulator->GetOccupantCoverage(occupant, 0.5f, &value, &level);
				AddHighlight_007A1A00(occupant, level);
			}
			break;
		}
		case 4:
		{
			cSim_B43D98_007A1A00 *simulator = gB43D98_007A1A00;
			simulator->GetOccupants(occupants);
			OccupantList_007A1A00::iterator end = occupants.end();
			for (OccupantList_007A1A00::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant_007A1A00 *occupant = *it;
				float value;
				int level;
				simulator->GetValue(occupant, 0.5f, &value, &level);
				AddHighlight_007A1A00(occupant, level);
			}
			break;
		}
		case 1:
		{
			cSim_B43DA4_007A1A00 *simulator = gB43DA4_007A1A00;
			simulator->vfn_0xbc(occupants, 0);
			OccupantList_007A1A00::iterator end = occupants.end();
			for (OccupantList_007A1A00::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant_007A1A00 *occupant = *it;
				float value;
				int level;
				simulator->GetValue(occupant, 0.5f, &value, &level);
				AddHighlight_007A1A00(occupant, level);
			}
			break;
		}
		case 2:
		{
			cSim_B43DA4_007A1A00 *simulator = gB43DA4_007A1A00;
			simulator->vfn_0xc4(occupants, 0);
			OccupantList_007A1A00::iterator end = occupants.end();
			for (OccupantList_007A1A00::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant_007A1A00 *occupant = *it;
				float value;
				int level;
				simulator->GetValue(occupant, 0.5f, &value, &level);
				AddHighlight_007A1A00(occupant, level);
			}
			break;
		}
		case 5:
		{
			char found;
			int cellX, cellZ;
			if (gB43D70_007A1A00->vfn_0x20(&found, &cellX, &cellZ))
			{
				Highlight_007A1A00 highlight;
				cRZAutoRefCount<cISC4Effect_007A1A00> effect;
				highlight.pos.x = (float)((cellX + 0.5) * 16.0);
				highlight.pos.z = (float)((cellZ + 0.5) * 16.0);
				highlight.pos.y = gTerrain_007A1A00->GetAltitude(highlight.pos.x, highlight.pos.z);
				if (!effectName.empty())
				{
					cISC4EffectsManager_007A1A00 *effectsManager = gEffectsManager_007A1A00;
					const char *name = effectName.c_str();
					if (effectsManager->CreateVisualEffect(name, effect.AsPPVoid()))
					{
						cS3DTransform_007A1A00 transform;
						transform.SetPosition(highlight.pos);
						transform.SetScale(100.0f);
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
			gB43D9C_007A1A00->GetGarbageBuildings(occupants);
			OccupantList_007A1A00::iterator end = occupants.end();
			for (OccupantList_007A1A00::iterator it = occupants.begin(); it != end; ++it)
				AddHighlight_007A1A00(*it, 0);
			cISC4OccupantManager_007A1A00 *occupantManager = gOccupantManager_007A1A00;
			cISC4ZoneManager_007A1A00 *zoneManager = DAT_00b43d14_007A1A00;
			cRZAutoRefCount<OccupantTypeFilter_007A1A00> filter(new OccupantTypeFilter_007A1A00);
			filter->type = 0x6a11bd2b;
			cISC4SimGrid_007A1A00 *zoneGrid = zoneManager->GetZoneGrid();
			int width = zoneGrid->GetWidth();
			int height = zoneGrid->GetHeight();
			for (int cellX = 0; cellX < width; cellX++)
			{
				const char *zones = zoneGrid->GetColumns()->columns[cellX].begin;
				for (int cellZ = 0; cellZ < height; cellZ++)
				{
					if (zones[cellZ] == 0xe)
					{
						cRZAutoRefCount<cISC4Occupant_007A1A00> occupant;
						occupantManager->GetFirstOccupantByStandardCityCell(&occupant.p, cellX, cellZ, filter);
						if (occupant)
							AddHighlight_007A1A00(occupant, 0);
					}
				}
			}
			break;
		}
		case 7:
		{
			gB43DA0_007A1A00->GetOccupants(occupants);
			OccupantList_007A1A00::iterator end = occupants.end();
			for (OccupantList_007A1A00::iterator it = occupants.begin(); it != end; ++it)
				AddHighlight_007A1A00(*it, 0);
			break;
		}
		case 8:
		{
			gB43D94_007A1A00->GetOccupants(occupants);
			OccupantList_007A1A00::iterator end = occupants.end();
			for (OccupantList_007A1A00::iterator it = occupants.begin(); it != end; ++it)
				AddHighlight_007A1A00(*it, 0);
			break;
		}
		case 9:
		{
			gB43DA8_007A1A00->GetOccupants(occupants);
			OccupantList_007A1A00::iterator end = occupants.end();
			for (OccupantList_007A1A00::iterator it = occupants.begin(); it != end; ++it)
				AddHighlight_007A1A00(*it, 0);
			break;
		}
	}
	gOccupantManager_007A1A00->vfn_0xc0(occupants);
	return RefreshHighlights_007A1A00();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
