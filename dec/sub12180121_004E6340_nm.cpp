#include <vector>
#include <list>
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)

class cS3DVector3 {
public:
    float fX, fY, fZ;
    __forceinline cS3DVector3() {}
    __forceinline cS3DVector3(float x, float y, float z) : fX(x), fY(y), fZ(z) {}
    __forceinline cS3DVector3 &operator+=(const cS3DVector3 &o) { fX += o.fX; fY += o.fY; fZ += o.fZ; return *this; }
    __forceinline cS3DVector3 &operator*=(float k) { fX *= k; fY *= k; fZ *= k; return *this; }
    __forceinline cS3DVector3 &operator=(const cS3DVector3 &o) { fX = o.fX; fY = o.fY; fZ = o.fZ; return *this; }
    __forceinline cS3DVector3 &operator/=(float k) { float inv = 1.0f / k; fX *= inv; fY *= inv; fZ *= inv; return *this; }
    __forceinline float Length() const { return (float)sqrt(fX * fX + fY * fY + fZ * fZ); }
    __forceinline float Dot(const cS3DVector3 &o) const { return fX * o.fX + fY * o.fY + fZ * o.fZ; }
};
__forceinline cS3DVector3 operator/(const cS3DVector3 &a, float k) { float inv = 1.0f / k; return cS3DVector3(a.fX * inv, a.fY * inv, a.fZ * inv); }
__forceinline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.fX - b.fX, a.fY - b.fY, a.fZ - b.fZ); }
__forceinline cS3DVector3 operator*(float k, const cS3DVector3 &a) { return cS3DVector3(k * a.fX, k * a.fY, k * a.fZ); }
__forceinline cS3DVector3 operator*(const cS3DVector3 &a, float k) { return cS3DVector3(a.fX * k, a.fY * k, a.fZ * k); }

typedef std::list<cS3DVector3> PositionList;

class cISC4City_004E6340 {
public:
    virtual void vfn_0x00();
    virtual unsigned AddRef();
    virtual unsigned Release();
    unsigned CellCount();   // 0x4E82A0
};
template <class T> class cRZAutoRefCount_004E6340 {
public:
    T *p;
    cRZAutoRefCount_004E6340() : p(0) {}
    ~cRZAutoRefCount_004E6340() { if (p) p->Release(); }
};
class cSC4CityLayer_004E6340 {   // returned by 0x4ECD60
public:
    char pad_0x0[0x54];
    cRZAutoRefCount_004E6340<cISC4City_004E6340> city;
};
cSC4CityLayer_004E6340 *GetCityLayer_004E6340();               // 0x4ECD60

class cISC4Simulator_004E6340 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual int GetPopulation();   // 0x40
};
struct cSC4Counts_004E6340 { int a, b, c, n; };
extern cISC4Simulator_004E6340 *g_pSimulator_004E6340;   // 0xB43DA4
extern cSC4Counts_004E6340 *g_pCounts_004E6340;          // 0xB43DD8
extern float g_fAmbienceBias_004E6340;                    // 0xB2194C

class cSC4OccupantLayer_004E6340 {
public:
    void Intersect(cSC4OccupantLayer_004E6340 *a, cSC4OccupantLayer_004E6340 *b, bool sub);                    // 0x4F0EA0
    void GetPositions(void *filter, PositionList *out, int *maxCount, int *count, int flags);                   // 0x4F0B40
};

struct ObList_004E6340 { void **items; char pad_0x4[8]; int count; };

class cSC4AudioAmbienceLayer_004E6340 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual bool CanHandle();   // 0x4c

    void SelectPositions(PositionList *list, int count, cS3DVector3 *out, int *outCount);   // 0x4E6070
    void UpdateScores(unsigned dt);   // 0x4E5920
    void UpdateLoops(unsigned dt);    // 0x4E5D50
    void Update(unsigned dt, cS3DVector3 &listener, cS3DVector3 &camera);

    char pad_0x4[8];
    bool mEnabled;                              // 0x0c
    char pad_0xd[3];
    char mFilter[0x18];                         // 0x10
    cSC4OccupantLayer_004E6340 *mLayerA;        // 0x28
    cSC4OccupantLayer_004E6340 *mLayerB;        // 0x2c
    cSC4OccupantLayer_004E6340 *mWork;          // 0x30
    unsigned mPositionMode;                     // 0x34
    int mScoreMode;                             // 0x38
    cS3DVector3 mPositions[9];                  // 0x3c
    int mPositionCount;                         // 0xa8
    float mScore;                               // 0xac
    cS3DVector3 mListener;                      // 0xb0
    cS3DVector3 mCamera;                        // 0xbc
    cS3DVector3 mAveragePosition;               // 0xc8
    char pad_0xd4[0x144 - 0xd4];
    std::vector<bool> mA;                       // 0x144
    std::vector<bool> mB;                       // 0x158
    std::vector<bool> mC;                       // 0x16c
    char pad_0x180[0x200 - 0x180];
    float mFalloff;                             // 0x200
    char pad_0x204[0x214 - 0x204];
    ObList_004E6340 mLA;                        // 0x214
    char pad_0x224[0x230 - 0x224];
    ObList_004E6340 mLB;                        // 0x230
    char pad_0x240[0x24c - 0x240];
    ObList_004E6340 mLC;                        // 0x24c
};

#pragma code_seg(".text$004E6340")
void cSC4AudioAmbienceLayer_004E6340::Update(unsigned dt, cS3DVector3 &listener, cS3DVector3 &camera)
{
    mListener = listener;
    mCamera = camera;
    int i;
    for (i = 0; i < mLA.count; i++)
    {
        if (!mA[i])
            mEnabled = false;
    }
    for (i = 0; i < mLB.count; i++)
    {
        if (!mB[i])
            mEnabled = false;
    }
    for (i = 0; i < mLC.count; i++)
    {
        if (mC[i])
            mEnabled = true;
    }
    mEnabled = CanHandle();
    if (mEnabled)
    {
        PositionList positions;
        int count = 0;
        switch (mPositionMode)
        {
        case 1:
            mPositionCount = 9;
            mLayerA->GetPositions(mFilter, &positions, &mPositionCount, &count, 0);
            break;
        case 2:
        case 3:
            mWork->Intersect(mLayerA, mLayerB, mPositionMode == 2);
            mPositionCount = 9;
            mWork->GetPositions(mFilter, &positions, &mPositionCount, &count, 0);
            break;
        }
        switch (mScoreMode)
        {
        case 1:
            mScore = (float)count;
            break;
        case 2:
            mScore = (float)(g_pSimulator_004E6340 == 0 ? 0 : g_pSimulator_004E6340->GetPopulation());
            break;
        case 3:
            mScore = 3.4028235e38f;
            break;
        case 4:
            mScore = (float)g_pCounts_004E6340->n;
            break;
        case 5:
            mScore = mPositionCount ? (float)count / mPositionCount : 0.0f;
            break;
        case 6:
            {
                cSC4CityLayer_004E6340 *layer = GetCityLayer_004E6340();
                cISC4City_004E6340 *city = (layer ? layer->city : cRZAutoRefCount_004E6340<cISC4City_004E6340>()).p;
                mScore = (float)city->CellCount();
            }
            break;
        }
        int *pc = &mPositionCount;
        if (*pc)
        {
            SelectPositions(&positions, *pc, mPositions, pc);
            cS3DVector3 sum(g_fAmbienceBias_004E6340, g_fAmbienceBias_004E6340, g_fAmbienceBias_004E6340);
            float totalWeight = 0.0f;
            float nearest = 3.4028235e38f;
            cS3DVector3 dir = mListener - mCamera;
            dir *= 1.0f / dir.Length();
            for (int k = 0; k < mPositionCount; ++k)
            {
                const cS3DVector3 &p = mPositions[k];
                cS3DVector3 d = p - mCamera;
                float len = d.Length();
                if (len < nearest)
                    nearest = len;
                d *= 1.0f / len;
                float dot = (float)fabs(d.Dot(dir));
                float weight = dot * (1.0f / (mFalloff - dot));
                totalWeight += weight;
                sum += weight * p;
            }
            sum /= totalWeight;
            mAveragePosition = sum;
        }
    }
    UpdateScores(dt);
    UpdateLoops(dt);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft passes an uninitialised list head (head_s1) to GetPositions/SelectPositions and frees it; the allocated head is never used
// improves: 004E6340
