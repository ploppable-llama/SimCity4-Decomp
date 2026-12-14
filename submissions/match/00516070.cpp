//@@block 00516070
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec51 { float x, y, z; Vec51 &operator=(const Vec51 &o) { x = o.x; y = o.y; z = o.z; return *this; } Vec51() {} Vec51(const float &a, const float &b, const float &c) : x(a), y(b), z(c) {} };
struct Rect51 { int x0, z0, x1, z1; };
struct Rnd51 { int s[6]; Rnd51(int); unsigned RandomUint32Uniform(unsigned); };
struct Lot51 { V4 V4 V4 V1 V1 virtual void GetRect(Rect51 *); V4 V4 virtual int GetFacing(); };
struct LotMgr51 { V4 V4 V4 V1 V1 virtual Lot51 *GetLot(void *occ); };
struct Terr51 { V4 V4 V4 V1 V1 virtual int Cell(int, int); };
struct Sim51 { V16 V16 V1 virtual LotMgr51 *GetLotMgr(); V4 V1 V1 virtual Terr51 *GetT(); };
struct Occ51 { V4 V4 V1 V1 virtual void GetBoundingBox(Vec51 *, Vec51 *); };
extern Sim51 *DAT_00b43cec;
extern float DAT_00b227cc;
struct Q51 { char p0[8]; Vec51 pos; float d14, d18, d1c; char done; void InitQueuePoint(Occ51 *occ); };
__forceinline int Fl51(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if (f == (float)j) i = j;
    return i;
}
__forceinline Vec51 operator-(const Vec51 &a, const Vec51 &b) { return Vec51(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vec51 operator+(const Vec51 &a, const Vec51 &b) { return Vec51(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vec51 operator*(const Vec51 &a, float s) { return Vec51(a.x * s, a.y * s, a.z * s); }
#pragma code_seg(".text$00516070")
void Q51::InitQueuePoint(Occ51 *occ)
{
    if (done)
    {
        return;
    }
    unsigned char dir = 1;
    Rnd51 rnd(-1);
    Vec51 lo(DAT_00b227cc, DAT_00b227cc, DAT_00b227cc);
    Vec51 hi(DAT_00b227cc, DAT_00b227cc, DAT_00b227cc);
    Lot51 *lot = DAT_00b43cec->GetLotMgr()->GetLot(occ);
    Vec51 mn, mx;
    long i;
    if (!(!lot))
    {
        Rect51 r;
        lot->GetRect(&r);
        mn.x = (float)(r.x0 << 4);
        mn.z = (float)(r.z0 << 4);
        mx.x = (float)((r.x1 + 1) << 4);
        mx.z = (float)((r.z1 + 1) << 4);
        switch (lot->GetFacing())
        {
            case 0:
            dir = 1;
            break;
            case 1:
            dir = 2;
            break;
            case 2:
            dir = 3;
            break;
            case 3:
            dir = 0;
            break;
            default:
            break;
        }
    }
    else
    {
        occ->GetBoundingBox(&mn, &mx);
        dir = (unsigned char)rnd.RandomUint32Uniform(4);
    }
    for (i = 0; i < 4;)
    {
        if (done)
        {
            return;
        }
        int d = dir;
        float v;
        switch (d)
        {
            case 0:
            v = mn.x - 1.0f;
            lo.z = mx.z;
            hi.z = mn.z;
            lo.x = v;
            hi.x = v;
            d14 = 0.0f;
            d1c = -1.0f;
            goto common;
            case 1:
            v = mn.z - 1.0f;
            lo.x = mn.x;
            hi.x = mx.x;
            lo.z = v;
            hi.z = v;
            d14 = 1.0f;
            d1c = 0.0f;
            goto common;
            case 2:
            v = mx.x + 1.0f;
            lo.z = mn.z;
            hi.z = mx.z;
            lo.x = v;
            hi.x = v;
            d14 = 0.0f;
            d1c = 1.0f;
            goto common;
            case 3:
            v = mx.z + 1.0f;
            lo.x = mx.x;
            hi.x = mn.x;
            lo.z = v;
            hi.z = v;
            d14 = -1.0f;
            d1c = 0.0f;
            common:
            lo.y = 0.0f;
            hi.y = 0.0f;
            d18 = 0.0f;
        }
        pos = (hi - lo) * 0.5f + lo;
        int a_238 = (Fl51(pos.x * 0.0625f));
        int a_170 = (Fl51(pos.z * 0.0625f));
        if (DAT_00b43cec->GetT()->Cell(a_238, a_170))
        {
            done = 1;
        }
        else
        {
            unsigned char c_260 = dir;
            dir = (unsigned char)((d + 1) % 4);
            ++i;
        }
    }
}
#pragma code_seg()















// submitted: noratheexplora
