#include <math.h>
#include <stddef.h>
#include <list>
#include <vector>
#include <algorithm>
typedef unsigned int uint32_t; typedef unsigned short uint16_t; typedef unsigned char uint8_t;
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct cS3DVector3
{
    float x, y, z;

    cS3DVector3() {}
    cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
    cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
    cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
    cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
    cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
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
class cISC4City
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7)
    virtual void vfn_0x80(); virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    V4(10) V4(11) V4(12) V4(13) V4(14)
    virtual cISTETerrain *GetTerrain();
    virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
    V4(16) V4(17)
    virtual void CellCornerToPosition(int cellX, int cellZ, float *x, float *z);
};
// what a dispatch station can send out
class cISC4DispatchStation
{
public:
    V4(0) virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual bool GetVehicleInfo(cISC4Occupant *source, uint32_t *availableMask, int *firstNumber, uint32_t *count);
};

class cSC4DispatchManager
{
public:
    void ReturnPylonToStation(cISC4DispatchStation *station, cISC4PylonOccupant *pylon);
private:
    char pad_0x00[0x1c];
    cISC4City *mCity;                              // +0x1c
    char pad_0x20[0x10];
    std::vector<cISC4PylonOccupant *> mAvailablePylons;   // +0x30
};

#pragma code_seg(".text$0046AA20")
void cSC4DispatchManager::ReturnPylonToStation(cISC4DispatchStation *station, cISC4PylonOccupant *pylon)
{
    if (pylon && station)
    {
        cISC4Occupant *source = pylon->GetSourceOccupant();
        if (source)
        {
            uint32_t availableMask = 0;
            int firstNumber = 0;
            uint32_t count = 0;
            cS3DVector3 start(kUnsetCoordinate, kUnsetCoordinate, kUnsetCoordinate);
            cS3DVector3 end(kUnsetCoordinate, kUnsetCoordinate, kUnsetCoordinate);
            if (station->GetVehicleInfo(source, &availableMask, &firstNumber, &count))
            {
                SC4CellRect cells;
                source->GetBoundingCityCells(&cells);
                mCity->CellCornerToPosition(cells.left, cells.top, &start.x, &start.z);
                mCity->CellCornerToPosition(cells.right + 1, cells.bottom + 1, &end.x, &end.z);
                start.y = mCity->GetTerrain()->GetAltitude(start.x, start.z);
                end.y = mCity->GetTerrain()->GetAltitude(end.x, end.z);

                cS3DVector3 delta = end - start;
                cS3DVector3 direction = delta;
                float length = direction.Length();
                float spacing = length / (count + 1);
                if (length > 0.0f)
                {
                    float scale = 1.0f / length;
                    direction.x *= scale;
                    direction.y *= scale;
                    direction.z *= scale;
                }
                delta = direction * spacing;
                uint8_t index = pylon->GetCallNumber() - firstNumber;
                end = delta * (float)(index + 1) + start;

                pylon->AsOccupant()->SetPosition(&end);
                pylon->SetDispatchState(0);
                pylon->SetUIState(1);
            }
            if (mAvailablePylons.end() == std::find(mAvailablePylons.begin(), mAvailablePylons.end(), pylon))
            {
                mAvailablePylons.push_back(pylon);
                pylon->AddRef();
            }
        }
        else
        {
            pylon->Shutdown();
            pylon->Release();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0046AA20
