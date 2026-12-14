//@@block 0072D440
extern "C" void* FUN_0090cf54(unsigned int);
extern "C" void FUN_0090cf63(void*);
extern const long DAT_00ab36c4;
extern const long DAT_00ab36c8;
extern const long DAT_00ab36cc;
extern const long DAT_00ab36d0;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct LotNode { LotNode* next; LotNode* prev; W_prmw<long> val; };
struct LongList {
    LotNode* node;
    void push_back(const long& v);
    void destroy();
};
struct RelObj { virtual void v0(); virtual void v1(); virtual void Release(); };
struct CellRegion { bool IncludesCell(int x, int z); };
struct cSC4ZoneDeveloper {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool CellV8(int x, int z, int t);
    virtual bool CellV9(int x, int z);
    char pad4[0x22];
    long sizeX;
    int sizeZ;
    char pad30[0x69];
    bool flag99;
    char pad9a[6];
    int zoneType;
    CellRegion* region;
    char CreateLotToFaceRoad(int x, int z, int w, int h, LongList* l, RelObj** o);
    bool F72a040(int x, int z);
    bool CanCreateLotOnCell(int x, int z);
    char CreateLotRemnants(int x, int z, int w, int h, int facing);
};
#define LOT_BLOCKED(a,b) ((a) < 0 || (a) >= sizeX || (b) < 0 || (b) >= sizeZ \
    || (region && !region->IncludesCell(a,b)) || CellV9(a,b) \
    || (flag99 && !F72a040(a,b)) || CellV8(a,b,0x1f4f) || CanCreateLotOnCell(a,b))
#pragma code_seg(".text$0072D440")
char cSC4ZoneDeveloper::CreateLotRemnants(int x, int z, int w, int h, int facing)
{
    int xEnd = x + w - 1;
    int zEnd = z + h - 1;
    int run;
    run = 0;
    char result = 0;
    RelObj* obj = 0;
    if ((((zoneType >= 7))))
    {
        if ((((zoneType <= 9))))
        {
            if (h > 0)
            {
                int zz = z;
                int oc = h;
                do
                {
                    int xx = x;
                    if (w > 0)
                    {
                        int c = w;
                        do
                        {
                            RelObj* o = 0;
                            LotNode* n = (LotNode*)FUN_0090cf54(0xc);
                            LotNode* *ps_next = &n->next;
                            n->next = n;
                            LotNode* *ps_prev = &n->prev;
                            n->prev = n;
                            {
                                LongList l;
                                l.node = n;
                                CreateLotToFaceRoad(xx, zz, 1, 1, &l, &o);
                            }
                            if (o)
                            {
                                o->Release();
                            }
                            LotNode* p = n->next;
                            if (p != n)
                            {
                                do
                                {
                                    LotNode* c_37 = p;
                                    LotNode* q = c_37;
                                    p = p->next;
                                    FUN_0090cf63(q);
                                }
                                while (p != n);
                            }
                            *ps_next = n;
                            *ps_prev = n;
                            FUN_0090cf63(n);
                            xx++;
                        }
                        while (--c);
                    }
                    zz++;
                }
                while (--oc);
            }
            return 1;
        }
    }
    switch (facing)
    {
        case 3:
        {
            LotNode* n = (LotNode*)FUN_0090cf54(0xc);
            LotNode* c_104 = n->next;
            LotNode* c_14 = c_104;
            n->next = n;
            n->prev = n;
            {
                LongList l;
                l.node = n;
                l.push_back(DAT_00ab36d0);
                if (0 < h)
                {
                    int oc = h;
                    do
                    {
                        int xx = x;
                        int start = x;
                        if (w > 0)
                        {
                            facing = (int)(w);
                            do
                            {
                                if (LOT_BLOCKED(xx, z))
                                {
                                    if (run <= 0)
                                    {
                                        start++;
                                    }
                                    else
                                    {
                                        RelObj** a_143 = &obj;
                                        result = CreateLotToFaceRoad(start, z, run, 1, &l, a_143);
                                        if (obj)
                                        {
                                            obj->Release();
                                            obj = 0;
                                        }
                                        start = xx + 1;
                                        run = 0;
                                    }
                                }
                                else
                                {
                                    run++;
                                }
                                xx++;
                            }
                            while (--facing);
                        }
                        if (run > 0)
                        {
                            LongList* a_129 = &l;
                            result = CreateLotToFaceRoad(start, z, run, 1, a_129, &obj);
                            run = 0;
                            if (obj)
                            {
                                obj->Release();
                                obj = 0;
                            }
                        }
                        z++;
                    }
                    while (--oc != 0);
                }
                l.destroy();
            }
            return result;
        }
        case 1:
        {
            {
                LotNode* n = (LotNode*)FUN_0090cf54(0xc);
                n->next = n;
                n->prev = n;
                {
                    LongList l;
                    l.node = n;
                    l.push_back(DAT_00ab36c8);
                    int zz = z;
                    if (h > 0)
                    {
                        unsigned oc = h;
                        do
                        {
                            int start = xEnd;
                            int xx = xEnd;
                            if (w > 0)
                            {
                                int facing = w;
                                do
                                {
                                    if (LOT_BLOCKED(xx, zz))
                                    {
                                        if (run <= 0)
                                        {
                                            start--;
                                        }
                                        else
                                        {
                                            result = CreateLotToFaceRoad(start - run + 1, zz, run, 1, &l, &obj);
                                            if (obj != 0)
                                            {
                                                obj->Release();
                                                obj = 0;
                                            }
                                            run = 0;
                                            start = xx - 1;
                                        }
                                    }
                                    else
                                    {
                                        ++run;
                                    }
                                    xx--;
                                }
                                while (--facing);
                            }
                            if (run > 0)
                            {
                                result = CreateLotToFaceRoad(start - run + 1, zz, run, 1, &l, &obj);
                                if (obj)
                                {
                                    obj->Release();
                                    obj = 0;
                                }
                                run = 0;
                            }
                            zz++;
                        }
                        while (--oc);
                    }
                    l.destroy();
                }
            }
            break;
        }
        case 0:
        {
            LotNode* n = (LotNode*)FUN_0090cf54(0xc);
            n->next = n;
            n->prev = n;
            {
                LongList l;
                l.node = n;
                l.push_back(DAT_00ab36c4);
                int xx = x;
                if (w > 0)
                {
                    int oc = w;
                    do
                    {
                        int zz = z;
                        int start = z;
                        if (h > 0)
                        {
                            int facing = h;
                            do
                            {
                                if (LOT_BLOCKED(xx, zz))
                                {
                                    if (run <= 0)
                                    {
                                        start++;
                                    }
                                    else
                                    {
                                        result = CreateLotToFaceRoad(xx, start, 1, run, &l, &obj);
                                        if (obj)
                                        {
                                            obj->Release();
                                            obj = 0;
                                        }
                                        start = zz + 1;
                                        run = 0;
                                    }
                                }
                                else
                                {
                                    ++run;
                                }
                                zz++;
                            }
                            while (--facing);
                        }
                        if (run > 0)
                        {
                            result = CreateLotToFaceRoad(xx, start, 1, run, &l, &obj);
                            run = 0;
                            if (obj != 0)
                            {
                                obj->Release();
                                obj = 0;
                            }
                        }
                        xx++;
                    }
                    while (!(!--oc));
                }
                l.destroy();
            }
            break;
        }
        case 2:
        {
            LotNode* n = (LotNode*)FUN_0090cf54(0xc);
            {
                LotNode* c_28 = n;
                c_28->next = c_28;
                c_28->prev = c_28;
                {
                    LongList l;
                    l.node = c_28;
                    l.push_back(DAT_00ab36cc);
                    int xx = x;
                    if (w > 0)
                    {
                        int oc = w;
                        do
                        {
                            long start = zEnd;
                            if (h > 0)
                            {
                                int zz = zEnd;
                                int facing = h;
                                do
                                {
                                    if (!(LOT_BLOCKED(xx, zz)))
                                    {
                                        ++run;
                                    }
                                    else
                                    {
                                        if (run <= 0)
                                        {
                                            --start;
                                        }
                                        else
                                        {
                                            LongList* a_111 = &l;
                                            LongList* c_73 = a_111;
                                            result = CreateLotToFaceRoad(xx, start - run + 1, 1, run, c_73, &obj);
                                            if (obj)
                                            {
                                                obj->Release();
                                                obj = 0;
                                            }
                                            run = 0;
                                            start = zz - 1;
                                        }
                                    }
                                    zz--;
                                }
                                while (--facing);
                            }
                            if (run > 0)
                            {
                                result = CreateLotToFaceRoad(xx, start - run + 1, 1, run, &l, &obj);
                                if (obj)
                                {
                                    obj->Release();
                                    obj = 0;
                                }
                                run = 0;
                            }
                            ++xx;
                        }
                        while (--oc);
                    }
                    l.destroy();
                }
            }
            break;
        }
        case 4:
        break;
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: facing-1 case: best draft sets run = 0 before the trailing CreateLotToFaceRoad call, so it passes run 0 and start+1 instead of (start - run + 1, zz, run, 1) (orig pushes ebp=run and computes sub edi,ebp; inc edi); run = 0 moved after the Release as in the original; two dead obj copies removed
// improves: 0072D440
