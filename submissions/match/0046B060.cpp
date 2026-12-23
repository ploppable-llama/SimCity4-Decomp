#include <math.h>
#include <stddef.h>
#include <list>
#include <vector>

typedef unsigned int uint32_t; typedef unsigned short uint16_t; typedef unsigned char uint8_t;
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct cS3DVector3
{
    float x, y, z;

    cS3DVector3() {}
    cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
    cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
    cS3DVector3 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
    cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
    cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
    cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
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
struct cAllocatorHolder { cIGZAllocatorService *p; ~cAllocatorHolder(); };   // 0x411870
extern cIGZAllocatorService *DAT_00b207e4;   // 0xB207E4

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
		if (DAT_00b207e4 == 0)
		{
			cAllocatorHolder hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4 = hold.p;
		}
		return DAT_00b207e4;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

extern float kUnsetCoordinate;                     // 0x00B215F8
struct SC4CellRect { int left, top, right, bottom; };

class cIGZUnknown
{
public:
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
class cISC4Occupant : public cIGZUnknown
{
public:
    virtual bool Init();
    V4(1)
    virtual bool GetPosition(cS3DVector3 *position);
    virtual bool SetPosition(const cS3DVector3 *position);
    virtual void GetBoundingBox(void *box);
    virtual bool GetBoundingCityCells(SC4CellRect *cells);
};
class cISC4PylonOccupant : public cIGZUnknown
{
public:
    virtual cISC4Occupant *AsOccupant();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetUIState(int state);
    virtual int GetUIState();
    virtual void SetBitmapInfo();
    virtual void SetDispatchType(int type);
    virtual int GetAdvisorID();
    virtual void SetDispatchState(int state);
    virtual int GetDispatchState();
    virtual void SetCallNumber(uint16_t number);
    virtual uint16_t GetCallNumber();
    virtual void SetDragState(bool dragged);
    virtual bool GetDragState();
    virtual void SetSourceOccupant(cISC4Occupant *occupant);
    virtual cISC4Occupant *GetSourceOccupant();
};
class cISTETerrain
{
public:
    V4(0) V4(1) V4(2) virtual void vfn_0x30();
    virtual float GetAltitude(float x, float z);
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
class cISC4OccupantHighlighter
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b)
    virtual void vfn_0xc0(OccupantList *occupants);
};
class cISC4City
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7)
    virtual void vfn_0x80(); virtual void vfn_0x84();
    virtual cISC4OccupantHighlighter *vfn_0x88();
    virtual void vfn_0x8c();
    V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    V4(10) V4(11) V4(12) V4(13) V4(14)
    virtual cISTETerrain *GetTerrain();
    virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
    V4(16) V4(17)
    virtual void CellCornerToPosition(int cellX, int cellZ, float *x, float *z);
};
class cISC4DispatchStation
{
public:
    V4(0) virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool GetSourceOccupants(OccupantList *occupants);
    virtual bool GetVehicleInfo(cISC4Occupant *source, uint32_t *availableMask, int *firstNumber, uint32_t *count);
};
class cSC4PylonOccupant : public cISC4PylonOccupant
{
public:
    cSC4PylonOccupant(int type);                   // 0x005F1730
    static void *operator new(size_t size);        // 0x005E55E0
private:
    char pad_0x04[0x1c8];
};

class cSC4DispatchManager
{
public:
    V4(0) V4(1) V4(2)
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual cISC4DispatchStation *GetStation(int dispatchType);
    bool BeginDispatchTool(int dispatchType);
    void ClearAvailablePylonList();                // 0x00469E10
private:
    char pad_0x04[0x18];
    cISC4City *mCity;                              // +0x1c
    char pad_0x20[0x10];
    std::vector<cISC4PylonOccupant *> mAvailablePylons;   // +0x30
    int mDispatchType;                             // +0x3c
};

#pragma code_seg(".text$0046B060")
bool cSC4DispatchManager::BeginDispatchTool(int dispatchType)
{
    if (dispatchType == mDispatchType)
        return true;
    cISC4DispatchStation *station = GetStation(dispatchType);
    if (!station)
        return false;
    mDispatchType = dispatchType;
    ClearAvailablePylonList();

    OccupantList sources;
    if (station->GetSourceOccupants(&sources))
    {
        for (OccupantList::iterator it = sources.begin(); it != sources.end(); ++it)
        {
            cISC4Occupant *source = *it;
            uint32_t availableMask = 0;
            int firstNumber = 0;
            uint32_t count = 0;
            cS3DVector3 start(kUnsetCoordinate, kUnsetCoordinate, kUnsetCoordinate);
            cS3DVector3 end(kUnsetCoordinate, kUnsetCoordinate, kUnsetCoordinate);
            if (station->GetVehicleInfo(source, &availableMask, &firstNumber, &count))
            {
                cS3DVector3 direction;
                float spacing;
                if (count > 1)
                {
                    SC4CellRect cells;
                    source->GetBoundingCityCells(&cells);
                    mCity->CellCornerToPosition(cells.left, cells.top, &start.x, &start.z);
                    mCity->CellCornerToPosition(cells.right + 1, cells.bottom + 1, &end.x, &end.z);
                    start.y = mCity->GetTerrain()->GetAltitude(start.x, start.z);
                    end.y = mCity->GetTerrain()->GetAltitude(end.x, end.z);

                    cS3DVector3 delta = end - start;
                    direction = delta;
                    float length = direction.Length();
                    spacing = length / (count + 1);
                    if (length > 0.0f)
                        direction *= 1.0f / length;
                }
                else
                {
                    source->GetPosition(&start);
                    direction = cS3DVector3(0.0f, 0.0f, 0.0f);
                    spacing = 0.0f;
                }
                for (uint8_t i = 0; i < count; i++)
                {
                    if (availableMask & (1 << i))
                    {
                        cSC4PylonOccupant *pylon = new cSC4PylonOccupant(1);
                        pylon->AddRef();
                        pylon->Init();
                        end = direction * spacing * (float)(i + 1) + start;
                        pylon->SetCallNumber(firstNumber + i);
                        pylon->SetDispatchState(0);
                        pylon->SetDispatchType(mDispatchType);
                        pylon->SetUIState(1);
                        pylon->SetSourceOccupant(source);
                        pylon->AsOccupant()->SetPosition(&end);
                        mAvailablePylons.push_back(pylon);
                    }
                }
            }
        }
        mCity->vfn_0x88()->vfn_0xc0(&sources);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
