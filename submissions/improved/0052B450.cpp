//@@block 0052B450
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct SiGrid { V4 V1 V1 V1 virtual char Get(int,int); };
struct SiMgr { V4 V1 virtual SiGrid* GetGrid(); };
struct SiCity {
    V64 V16 V4 V4 V1 V1 V1
    virtual float CellSize();
    V1
    virtual int SizeX();
    virtual int SizeZ();
    virtual void WorldToCell(float,float,int*,int*);
};
struct SiDis {
    V4 V4
    virtual float F8();
    virtual float F9();
    V16 V4 V4 V1 V1
    virtual int Kind();
    virtual int F37();
    V4
    virtual unsigned int MinC();
    virtual unsigned int MaxC();
};
struct SiV3 { float x, y, z; };
struct SiPosSrc { V4 V1 V1 V1 virtual void GetPos(SiV3*); };
struct SiCf4 { V16 V16 V1 V1 virtual char F(int,int); };
struct SiD54 { V4 V4 V4 V1 V1 virtual int F(int,int); };

struct SiPt { short x, z; };
struct SiPair { void* it; void* tbl; unsigned char ok; };
__forceinline int SiDec(const int& v) { return v - 1; }
struct SiVec {
    Z_prmz<void **> b; Z_prmz<void **> e; void** c;
    void Reserve(unsigned int);
    bool Insert(void**, unsigned int, void* const*);
};
struct SiSet {
    int pad;
    SiVec v;
    unsigned int count;
    short Clear();
    void Resize(unsigned int);
    void InsertPt(SiPair*, SiPt*);
    void Assign(SiSet*);
};

struct SiSpiral {
    int cx, cz, nx, nz, minX, minZ, maxX, maxZ;
    char b20;
    int i24;
    char b28, b29, b2a;
    int i2c;
    __forceinline SiSpiral() {
        minX = (int)0x80000000; minZ = (int)0x80000000;
        maxX = 0x7fffffff; maxZ = 0x7fffffff;
        b20 = 1; i2c = 0;
    }
    void Reset(int,int);
    bool GetNext(int*,int*);
    __forceinline void InitAt(int x, int z) {
        cx = x; cz = z; nx = x + 1; nz = z;
        i2c = 0; b29 = 1; i24 = 1; b2a = 0; b28 = 0;
        if (x < minX || z < minZ || x > maxX || z > maxZ) { b28 = 2; b2a = 0xf; }
    }
    __forceinline void SetRect(int x0, int z0, int x1, int z1) {
        minX = x0; minZ = z0; maxX = x1; maxZ = z1;
        if (x1 < x0) maxX = x0;
        if (z1 < z0) maxZ = z0;
    }
};

extern SiMgr* DAT_00b43d14;
extern SiD54* DAT_00b43d54;
extern SiCity* DAT_00b43cec;
extern SiCf4* DAT_00b43cf4;
extern int DAT_00b227e0;
extern const unsigned int DAT_00a829b0[28];

struct SiOwner {
    char pad0[0x9f4];
    SiDis* dis;
    char pad1[0xa4c - 0x9f8];
    SiPosSrc* posSrc;
    char pad2[0xaa8 - 0xa50];
    SiSet zone;
    void Flood(int,int,int,SiSet*,unsigned int*,unsigned int,int,int,SiGrid*);
    void Pick();
};

#pragma code_seg(".text$0052B450")
void SiOwner::Pick()
{
    SiGrid* grid = DAT_00b43d14->GetGrid();
    SiD54* d54 = DAT_00b43d54;
    SiCity* city = DAT_00b43cec;
    int cityX = city->SizeX();
    int cityZ = city->SizeZ();
    float rInner = dis->F8();
    float rOuter = dis->F9();
    if (rOuter < 1.0f)
    {
        rOuter = city->CellSize() * cityX;
    }
    int kind = dis->Kind();
    int wanted;
    if (kind == 1)
    {
        wanted = dis->F37();
    }
    else
    {
        wanted = 0;
    }
    bool is6 = kind == 6;
    bool is5 = kind == 5;
    unsigned int minC = dis->MinC();
    unsigned int maxC = dis->MaxC();
    unsigned int area = cityZ * cityX;
    if (maxC == 0 || maxC > area)
    {
        maxC = area;
    }
    if (minC > maxC)
    {
        minC = maxC;
    }
    SiV3 v;
    {
        int g = DAT_00b227e0;
        *(int*)&v.x = g;
        *(int*)&v.z = g;
        *(int*)&v.y = g;
    }
    posSrc->GetPos(&v);
    int startX, startZ;
    int ax0, az0, ax1, az1;
    int bx0;
    int bz0;
    int bx1;
    int bz1;
    city->WorldToCell(v.x, v.z, &startX, &startZ);
    city->WorldToCell(v.x - rOuter, (v.z - rOuter), &ax0, &az0);
    city->WorldToCell(v.x + rOuter, v.z + rOuter, &ax1, &az1);
    city->WorldToCell((v.x - rInner), v.z - rInner, &bx0, &bz0);
    city->WorldToCell(v.x + rInner, v.z + rInner, &bx1, &bz1);
    int maxX;
    maxX = cityX - 1;
    int maxZ = cityZ - 1;
    if (ax0 >= 0)
    {
        if (maxX < ax0)
        {
            ax0 = maxX;
        }
    }
    else
    {
        ax0 = 0;
    }
    if (az0 < 0)
    {
        az0 = 0;
    }
    else
    {
        if (az0 > maxZ)
        {
            az0 = maxZ;
        }
    }
    if (ax1 >= 0)
    {
        if (maxX < ax1)
        {
            ax1 = maxX;
        }
    }
    else
    {
        ax1 = 0;
    }
    if (az1 < 0)
    {
        az1 = 0;
    }
    else
    {
        if (az1 > maxZ)
        {
            az1 = maxZ;
        }
    }
    if (bx0 < 0)
    {
        bx0 = 0;
    }
    else
    {
        if (bx0 > maxX)
        {
            bx0 = maxX;
        }
    }
    if (bz1 < 0)
    {
        bz1 = 0;
    }
    else
    {
        if (bz1 > maxZ)
        {
            bz1 = maxZ;
        }
    }
    if (0 > bz0)
    {
        bz0 = 0;
    }
    else
    {
        if (!(bz0 <= maxZ))
        {
            bz0 = maxZ;
        }
    }
    if (bx1 < 0)
    {
        bx1 = 0;
    }
    else
    {
        if (bx1 > maxX)
        {
            bx1 = maxX;
        }
    }
    {
        SiSpiral it;
        it.SetRect(ax0, az0, ax1, az1);
        it.Reset(0, 0);
        it.Reset(startX, startZ);
        int curX, curZ;
        if (!it.GetNext(&curX, &curZ))
        {
            return;
        }
        do
        {
            int x = curX;
            int z = curZ;
            if (x >= bx0 && x <= bx1 && z >= bz0 && z <= bz1)
            {
                continue;
            }
            else
            {
                if (wanted != grid->Get(x, z))
                {
                    continue;
                }
            }
            SiSet set;
            set.v.c = 0;
            int n = 28;
            unsigned int *ps_count = &set.count;
            set.count = 0;
            const unsigned int* p = DAT_00a829b0;
            do
            {
                if (p[(n >> 1)] >= 100u)
                {
                    n = (n >> 1);
                }
                else
                {
                    n -= (n >> 1) + 1;
                    p += (n >> 1) + 1;
                }
            }
            while (n > 0);
            unsigned int buckets = 0xfffffffb;
            if (DAT_00a829b0 + 28 != p)
            {
                buckets = *p;
            }
            set.v.Reserve(buckets);
            void* nul = 0;
            unsigned int filled = 0;
            void* const* a_521 = &nul;
            *ps_count = 0;
            set.v.Insert(set.v.e, buckets, a_521);
            if (is6)
            {
                Flood(x, z, wanted, &set, &filled, maxC, cityX, cityZ, grid);
            }
            else
            {
                SiSpiral it2;
                int rx0 = 0;
                int rz0 = 0;
                it2.InitAt(x, z);
                unsigned rx1 = SiDec(cityX);
                int rz1 = SiDec(cityZ);
                it2.SetRect(rx0, rz0, rx1, rz1);
                int px, pz;
                if (it2.GetNext(&px, &pz))
                {
                    do
                    {
                        unsigned qz;
                        int qx = px;
                        qz = pz;
                        if (filled >= maxC)
                        {
                            break;
                        }
                        if (grid->Get(qx, qz) == wanted
                        && !DAT_00b43cf4->F(qx, qz)
                        && (!is5 || d54->F(qx, qz) == 0))
                        {
                            SiPt pt;
                            pt.x = (short)qx;
                            set.Resize(set.count + 1);
                            pt.z = (short)qz;
                            SiPair res;
                            SiPair* a_91 = &res;
                            set.InsertPt(a_91, &pt);
                            ++filled;
                        }
                        else
                        {
                            if (qx > curX)
                            {
                                rx1 = qx;
                            }
                            else
                            {
                                if (qx < curX)
                                {
                                    rx0 = qx;
                                }
                            }
                            if (qz > curZ)
                            {
                                rz1 = qz;
                            }
                            else
                            {
                                if (qz < curZ)
                                {
                                    rz0 = qz;
                                }
                            }
                            it2.SetRect(rx0, rz0, rx1, rz1);
                        }
                    }
                    while (it2.GetNext(&px, &pz));
                }
            }
            unsigned int c_533 = filled;
            if (c_533 >= minC)
            {
                if (c_533 <= maxC)
                {
                    SiSet* out = &zone;
                    if (&set != out)
                    {
                        out->Clear();
                        out->Assign(&set);
                    }
                    set.Clear();
                    if (set.v.b)
                    {
                        operator delete(set.v.b);
                    }
                    return;
                }
            }
            set.Clear();
            if (set.v.b)
            {
                operator delete(set.v.b);
            }
        }
        while (it.GetNext(&curX, &curZ));
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best uses volatile (removed); the candidate set's vector cap was zeroed in a dead copy (set.v.c left uninitialised; original zeroes b/e/c/count at [esp+0x64..0x70]); the blocked-cell branch called it2.SetRect with the old rectangle before shrinking it (original shrinks rx0/rx1/rz0/rz1 first, then stores the normalised rect)
// improves: 0052B450
