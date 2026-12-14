#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
typedef unsigned char byte;
struct Pt { int x, z; };
struct Rect { int x1, z1, x2, z2; char contains(uint, uint); };
struct Row { byte* b; byte* e; byte* c; };
struct Grid {
    char p0[0xc];
    char p1[0x4c - 0xc];
    Row* rows;
    char p2[0x1b0 - 0x50];
    uint counts[4];
    int* GetHolder(int* a, uint x, uint z);
};
struct Occ {
    V1 V1 V1 virtual int* GetHolder();
    V4 V4 V1 V1 virtual void GetRect(Rect* r);
};
struct OccGrid { V4 V1 V1 virtual Occ* Get(uint x, uint z, int k); };
struct LNode { LNode* next; LNode* prev; int* val; };
struct Rel { V1 V1 virtual void Release(); };
struct Filter { V1 V1 V1 virtual char Test(Rel* o); };
struct Alloc { V1 V1 V1 virtual LNode* Allocate(uint n); };
struct AutoRef { Alloc* p; void Clear(); };
struct Fw { V4 V1 virtual void GetSvc(uint a, uint b, AutoRef* o); };
struct OccMgr { V16 V16 V4 V4 virtual void Find(void* list, Pt* a, Pt* b, int k, int f); };
struct IList { LNode* head; IList(); ~IList();};
extern OccGrid* gOccGrid;
extern OccMgr* gOccMgr;
extern Alloc* gAlloc;
extern int gDX[4];
extern int gDZ[4];
Fw* GetFw();
__forceinline IList::IList()
{
    head = 0;
    if (gAlloc == 0)
    {
        AutoRef t;
        t.p = 0;
        Fw* fw = GetFw();
        Fw* c_150 = fw;
        if (c_150)
        {
            c_150->GetSvc(0x3ae4bea3, 0x3ae4beab, &t);
        }
        gAlloc = t.p;
        t.Clear();
    }
    LNode* hd = gAlloc->Allocate(0xc);
    hd->next = hd;
    hd->prev = hd;
    head = hd;
}
__forceinline const int& MaxI(const int& a, const int& b) { return a < b ? b : a; }
__forceinline const int& MinI(const int& a, const int& b) { return b < a ? b : a; }
struct PathFinder {
    char p0[0xc];
    Grid* grid;
    char p10[8];
    Rect r18;
    Rect r28;
    char p38[0xe];
    Rect r48;
    uint goalX;
    uint goalZ;
    char p60[8];
    int m68;
    int m6c;
    char p70[0x10];
    int mode;
    byte mask;
    char p85[3];
    Filter* filter;
    char p8c[0x2c];
    uint w;
    uint h;
    bool Check(unsigned int, unsigned char);
    char Probe(int x, int z);
    char AtGoal(uint x, uint z, int* a3, char flag);
};
#pragma code_seg(".text$006D7960")
char PathFinder::AtGoal(uint x, uint z, int* a3, char flag)
{
    byte *cell;
    switch (mode)
    {
        default:
        return 0;
        case 1:
        return 0;
        case 4:
        return 0;
        case 0:
        {
            Rect r;
            if (!((x < w && z < h) || r18.contains(x, z) || r48.contains(x, z)))
            {
                cell = &grid->rows[x + 1].b[z + 1];
                int* holder = grid->GetHolder(a3, x, z);
                if (holder == 0)
                {
                    goto ret0;
                }
                for (int i = 0; i < 4; i++)
                {
                    byte bit = (byte)(1 << i);
                    if (bit & (*cell & mask))
                    {
                        if (Check((unsigned int)(holder), i))
                        {
                            goto found0;
                        }
                        *cell = *cell & ~bit;
                    }
                }
                ret0:
                return 0;
                found0:
                goalX = x;
                goalZ = z;
                return 1;
            }
            if (flag)
            {
                goto ret0;
            }
            {
                uint nx, nz;
                int i = 0;
                while (i < 4)
                {
                    nx = gDX[i] + x;
                    nz = gDZ[i] + z;
                    if (nx < w && nz < h
                    && ((int)nx < r18.x1 || (int)nz < r18.z1 || (int)nx > r18.x2 || (int)nz > r18.z2))
                    {
                        byte c = grid->rows[nx + 1].b[nz + 1];
                        if (c & mask)
                        {
                            Occ* o = gOccGrid->Get(nx, nz, 0);
                            if (o)
                            {
                                int* holder = o->GetHolder();
                                for (int j = 0; j < 4; j++)
                                {
                                    byte bit = (byte)(1 << j);
                                    if (c & (mask & bit))
                                    {
                                        if (Check((unsigned int)(holder), j))
                                        {
                                            goto found1;
                                        }
                                        o->GetRect(&r);
                                        for (int xx = r.x1; xx <= r.x2; xx++)
                                        {
                                            for (int zz = r.z1; zz <= r.z2; zz++)
                                            {
                                                byte& b = grid->rows[xx + 1].b[zz + 1];
                                                b &= ~bit;
                                            }
                                        }
                                        uint& cnt = grid->counts[j];
                                        if (cnt > 0)
                                        {
                                            cnt--;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    i++;
                }
                return 0;
                found1:
                goalX = nx;
                goalZ = nz;
                return 1;
            }
        }
        case 3:
        {
            if (r28.contains(x, z) && (!flag || !Probe(x, z)))
            {
                goalX = x;
                goalZ = z;
                m6c = m68;
                return 1;
            }
            int z1 = r28.z1;
            if (!Probe(r28.x1, z1))
            {
                return 0;
            }
            int rx = r28.x1;
            for (int i = 0; i < 4; i++)
            {
                int nx = gDX[i] + x;
                int nz = gDZ[i] + z;
                if (nx >= rx && nz >= r28.z1 && nx <= r28.x2 && nz <= r28.z2 && (!flag || !Probe(nx, nz)))
                {
                    goalX = nx;
                    m6c = m68;
                    goalZ = nz;
                    return 1;
                }
            }
            return 0;
        }
        case 2:
        {
            IList list;
            Pt lo, hi;
            lo.x = MaxI((int)x - 1, 0);
            lo.z = MaxI((int)z - 1, 0);
            hi.x = MinI((int)x + 1, (int)w - 1);
            hi.z = MinI((int)z + 1, (int)h - 1);
            gOccMgr->Find(&list, &lo, &hi, 0, -1);
            char res = 0;
            for (LNode* n = list.head->next; n != list.head; n = n->next)
            {
                Rel* o = (Rel*)n->val;
                if (filter->Test(o))
                {
                    m6c = m68;
                    res = 1;
                }
                o->Release();
            }
            return res;
        }
    }
}
#pragma code_seg()
// submitted: draft2-b; model claude-opus-5-5
// submitted: noratheexplora
// improves: 006D7960
