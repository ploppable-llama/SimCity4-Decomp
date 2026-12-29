#include <math.h>
#include <stddef.h>
#include <list>
#include <vector>

typedef unsigned int uint32_t; typedef unsigned short uint16_t; typedef unsigned char uint8_t;
#define V4_0046B060(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct cS3DVector3_0046B060
{
    float x, y, z;

    cS3DVector3_0046B060() {}
    cS3DVector3_0046B060(float x, float y, float z) : x(x), y(y), z(z) {}
    cS3DVector3_0046B060(const cS3DVector3_0046B060 &other) : x(other.x), y(other.y), z(other.z) {}
    cS3DVector3_0046B060 &operator=(const cS3DVector3_0046B060 &other) { x = other.x; y = other.y; z = other.z; return *this; }
    cS3DVector3_0046B060 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
    cS3DVector3_0046B060 operator+(const cS3DVector3_0046B060 &other) const { return cS3DVector3_0046B060(x + other.x, y + other.y, z + other.z); }
    cS3DVector3_0046B060 operator-(const cS3DVector3_0046B060 &other) const { return cS3DVector3_0046B060(x - other.x, y - other.y, z - other.z); }
    cS3DVector3_0046B060 operator*(float scale) const { return cS3DVector3_0046B060(x * scale, y * scale, z * scale); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
struct cIGZFramework {
	virtual void vfn_0x00_0046B060(); virtual void vfn_0x04_0046B060(); virtual void vfn_0x08_0046B060(); virtual void vfn_0x0c_0046B060(); virtual void vfn_0x10_0046B060();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0046B060 {
	virtual void vfn_0x00_0046B060(); virtual void vfn_0x04_0046B060(); virtual void vfn_0x08_0046B060();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct cAllocatorHolder_0046B060 { cIGZAllocatorService_0046B060 *p; ~cAllocatorHolder_0046B060(); };   // 0x411870
extern cIGZAllocatorService_0046B060 *DAT_00b207e4_0046B060;   // 0xB207E4

template <class T> class ListAlloc_0046B060
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_0046B060<U> other; };
	ListAlloc_0046B060() {}
	ListAlloc_0046B060(const ListAlloc_0046B060 &) {}
	template <class U> ListAlloc_0046B060(const ListAlloc_0046B060<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0046B060 *Service_0046B060()
	{
		if (DAT_00b207e4_0046B060 == 0)
		{
			cAllocatorHolder_0046B060 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_0046B060 = hold.p;
		}
		return DAT_00b207e4_0046B060;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0046B060()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0046B060()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_0046B060<T> &, const ListAlloc_0046B060<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_0046B060<T> &, const ListAlloc_0046B060<U> &) { return false; }

extern float kUnsetCoordinate_0046B060;                     // 0x00B215F8
struct SC4CellRect_0046B060 { int left, top, right, bottom; };

class cIGZUnknown
{
public:
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
class cISC4Occupant_0046B060 : public cIGZUnknown
{
public:
    virtual bool Init();
    V4_0046B060(1)
    virtual bool GetPosition(cS3DVector3_0046B060 *position);
    virtual bool SetPosition(const cS3DVector3_0046B060 *position);
    virtual void GetBoundingBox_0046B060(void *box);
    virtual bool GetBoundingCityCells(SC4CellRect_0046B060 *cells);
};
class cISC4PylonOccupant_0046B060 : public cIGZUnknown
{
public:
    virtual cISC4Occupant_0046B060 *AsOccupant();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetUIState(int state);
    virtual int GetUIState_0046B060();
    virtual void SetBitmapInfo_0046B060();
    virtual void SetDispatchType(int type);
    virtual int GetAdvisorID_0046B060();
    virtual void SetDispatchState(int state);
    virtual int GetDispatchState_0046B060();
    virtual void SetCallNumber(uint16_t number);
    virtual uint16_t GetCallNumber_0046B060();
    virtual void SetDragState_0046B060(bool dragged);
    virtual bool GetDragState_0046B060();
    virtual void SetSourceOccupant(cISC4Occupant_0046B060 *occupant);
    virtual cISC4Occupant_0046B060 *GetSourceOccupant_0046B060();
};
class cISTETerrain_0046B060
{
public:
    V4_0046B060(0) V4_0046B060(1) V4_0046B060(2) virtual void vfn_0x30_0046B060();
    virtual float GetAltitude(float x, float z);
};
typedef std::list<cISC4Occupant_0046B060 *, ListAlloc_0046B060<cISC4Occupant_0046B060 *> > OccupantList_0046B060;
class cISC4OccupantHighlighter_0046B060
{
public:
    V4_0046B060(0) V4_0046B060(1) V4_0046B060(2) V4_0046B060(3) V4_0046B060(4) V4_0046B060(5) V4_0046B060(6) V4_0046B060(7) V4_0046B060(8) V4_0046B060(9) V4_0046B060(a) V4_0046B060(b)
    virtual void vfn_0xc0(OccupantList_0046B060 *occupants);
};
class cISC4City_0046B060
{
public:
    V4_0046B060(0) V4_0046B060(1) V4_0046B060(2) V4_0046B060(3) V4_0046B060(4) V4_0046B060(5) V4_0046B060(6) V4_0046B060(7)
    virtual void vfn_0x80_0046B060(); virtual void vfn_0x84_0046B060();
    virtual cISC4OccupantHighlighter_0046B060 *vfn_0x88();
    virtual void vfn_0x8c_0046B060();
    V4_0046B060(9) V4_0046B060(a) V4_0046B060(b) V4_0046B060(c) V4_0046B060(d) V4_0046B060(e) V4_0046B060(f)
    V4_0046B060(10) V4_0046B060(11) V4_0046B060(12) V4_0046B060(13) V4_0046B060(14)
    virtual cISTETerrain_0046B060 *GetTerrain();
    virtual void vfn_0x154_0046B060(); virtual void vfn_0x158_0046B060(); virtual void vfn_0x15c_0046B060();
    V4_0046B060(16) V4_0046B060(17)
    virtual void CellCornerToPosition(int cellX, int cellZ, float *x, float *z);
};
class cISC4DispatchStation_0046B060
{
public:
    V4_0046B060(0) virtual void vfn_0x10_0046B060(); virtual void vfn_0x14_0046B060();
    virtual bool GetSourceOccupants(OccupantList_0046B060 *occupants);
    virtual bool GetVehicleInfo(cISC4Occupant_0046B060 *source, uint32_t *availableMask, int *firstNumber, uint32_t *count);
};
class cSC4PylonOccupant_0046B060 : public cISC4PylonOccupant_0046B060
{
public:
    cSC4PylonOccupant_0046B060(int type);                   // 0x005F1730
    static void *operator new(size_t size);        // 0x005E55E0
private:
    char pad_0x04[0x1c8];
};

class cSC4DispatchManager_0046B060
{
public:
    V4_0046B060(0) V4_0046B060(1) V4_0046B060(2)
    virtual void vfn_0x30_0046B060(); virtual void vfn_0x34_0046B060(); virtual void vfn_0x38_0046B060();
    virtual cISC4DispatchStation_0046B060 *GetDispatchSource_0046B060(int dispatchType);
    bool BeginDispatchTool(int dispatchType);
    void ClearAvailablePylonList_0046B060();                // 0x00469E10
private:
    char pad_0x04[0x18];
    cISC4City_0046B060 *mCity;                              // +0x1c
    char pad_0x20[0x10];
    std::vector<cISC4PylonOccupant_0046B060 *> mAvailablePylons;   // +0x30
    int mDispatchType;                             // +0x3c
};

#pragma code_seg(".text$0046B060")
bool cSC4DispatchManager_0046B060::BeginDispatchTool(int dispatchType)
{
    if (dispatchType == mDispatchType)
        return true;
    cISC4DispatchStation_0046B060 *station = GetDispatchSource_0046B060(dispatchType);
    if (!station)
        return false;
    mDispatchType = dispatchType;
    ClearAvailablePylonList_0046B060();

    OccupantList_0046B060 sources;
    if (station->GetSourceOccupants(&sources))
    {
        for (OccupantList_0046B060::iterator it = sources.begin(); it != sources.end(); ++it)
        {
            cISC4Occupant_0046B060 *source = *it;
            uint32_t availableMask = 0;
            int firstNumber = 0;
            uint32_t count = 0;
            cS3DVector3_0046B060 start(kUnsetCoordinate_0046B060, kUnsetCoordinate_0046B060, kUnsetCoordinate_0046B060);
            cS3DVector3_0046B060 end(kUnsetCoordinate_0046B060, kUnsetCoordinate_0046B060, kUnsetCoordinate_0046B060);
            if (station->GetVehicleInfo(source, &availableMask, &firstNumber, &count))
            {
                cS3DVector3_0046B060 direction;
                float spacing;
                if (count > 1)
                {
                    SC4CellRect_0046B060 cells;
                    source->GetBoundingCityCells(&cells);
                    mCity->CellCornerToPosition(cells.left, cells.top, &start.x, &start.z);
                    mCity->CellCornerToPosition(cells.right + 1, cells.bottom + 1, &end.x, &end.z);
                    start.y = mCity->GetTerrain()->GetAltitude(start.x, start.z);
                    end.y = mCity->GetTerrain()->GetAltitude(end.x, end.z);

                    cS3DVector3_0046B060 delta = end - start;
                    direction = delta;
                    float length = direction.Length();
                    spacing = length / (count + 1);
                    if (length > 0.0f)
                        direction *= 1.0f / length;
                }
                else
                {
                    source->GetPosition(&start);
                    direction = cS3DVector3_0046B060(0.0f, 0.0f, 0.0f);
                    spacing = 0.0f;
                }
                for (uint8_t i = 0; i < count; i++)
                {
                    if (availableMask & (1 << i))
                    {
                        cSC4PylonOccupant_0046B060 *pylon = new cSC4PylonOccupant_0046B060(1);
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
