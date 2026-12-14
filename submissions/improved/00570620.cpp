// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Watercraft_00a9da8c_VT {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Watercraft_00a9db14_VT {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 00570620
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct WTp { int x; int z; unsigned char flags; int dir; };
inline void *operator new(unsigned, WTp *p) { return p; }
struct WCell { short x; short z; int pad[2]; };
struct WVec {
  WTp* b; WTp* e; WTp* c;
  unsigned Insert(WTp* pos, const WTp* v, char* tag, int n, int atEnd);
  void Push(const WTp* v);
  unsigned size() const { return e - b; }
  void pop_back() { --e; }
};
struct WRoute { char GetNext(WCell* out); char pad[0x18]; };
struct WProps { V16 V4 V1 V1 virtual bool Has(int id); };
struct WGrid {
  V64 V16 V4 V4 V4 V1
  virtual int W();
  virtual int H();
  virtual void Find(int a, int b, int* x, int* z);
};
struct WFloat4 {
  int a, b, c; int d;
  __forceinline WFloat4(int z, float f) { d = f; a = z; b = z; c = z; }
};
struct WOcc { unsigned Test(void* who, WFloat4 v); };
struct WTerr { V4 V4 virtual char Check(int x, int z, int level, int zero); };
extern WGrid* DAT_00b43cec;
extern WTerr* DAT_00b43cf0;
extern WOcc* DAT_00b43d50;
WTp* FUN_007257c0(WTp* last, WTp* end, WTp* first, unsigned char* tag, int zero);
struct Wc {
  V4 V1
  virtual WProps* Props();
  V16 V16 V4 V4 V4 V1 V1
  virtual void Notify(int a, int b, float c, int d, int e, int f, int g);
  char pad4[0x3c];
  int a40; int pad44; int a48;
  char pad4c[0x278 - 0x4c];
  int n278;
  char b27c; char b27d;
  char pad27e[0x28c - 0x27e];
  WRoute route1;
  WVec vec;
  char pad2b0[0x328 - 0x2b0];
  WRoute route2;
  char b340;
  unsigned Calc();
  void PickNewDir(int i, int dir, int* out);
  void Step(int d, int* x, int* z);
  char PickLocation();
};
#pragma code_seg(".text$00570620")
char Wc::PickLocation()
{
    int pick;
    int attempt;
    WVec* v;
    char ok;
    int x;
    int z;
    int dir;
    int level;
    int nx;
    int nz;
    {
        int i;
        long j;
        int n;
        int d;
        unsigned char m;
        int k;
        WTp t1;
        WTp t2;
        WTp t3;
        WCell c2;
        WTp* e;
        int r;
        WOcc* g;
        unsigned sz;
        pick = -1;
        attempt = 0;
        v = &vec;
        {
            WCell c3;
            {
                WCell c1;
                do
                {
                    ++attempt;
                    ok = 1;
                    if ((unsigned)(v->e - v->b) < 1)
                    {
                        dir = Calc();
                        DAT_00b43cec->Find(a40, a48, &x, &z);
                    }
                    else
                    {
                        e = vec.e;
                        dir = e[-1].dir;
                        x = e[-1].x;
                        z = e[-1].z;
                    }
                    if (x < 0)
                    {
                        return 1;
                    }
                    else
                    {
                        if (x >= DAT_00b43cec->W() || z < 0)
                        {
                            return 1;
                        }
                    }
                    if (z >= DAT_00b43cec->H())
                    {
                        return 1;
                    }
                    j = 0;
                    n = 10 - (v->e - v->b);
                    if (n <= 0)
                    {
                        return 1;
                    }
                    do
                    {
                        if (b340)
                        {
                            if (route2.GetNext(&c1))
                            {
                                t1.x = c1.x;
                                e = v->e;
                                t1.z = c1.z;
                                t1.dir = -1;
                                t1.flags = 0;
                                if (v->c != e)
                                {
                                    new (e) WTp(t1);
                                    v->e++;
                                }
                                else
                                {
                                    v->Insert(e, &t1, &ok, 1, 1);
                                }
                            }
                            else
                            {
                                Notify(0x49, 0, -1.0f, 0, 0, 0, 0);
                            }
                        }
                        else
                        {
                            if (b27d)
                            {
                                if (!b27c)
                                {
                                    b27c = 1;
                                    for (k = 0; k < n278; k++)
                                    {
                                        route1.GetNext(&c3);
                                    }
                                }
                                if (route1.GetNext(&c2))
                                {
                                    t2.x = c2.x;
                                    t2.z = c2.z;
                                    t2.flags = 0;
                                    t2.dir = -1;
                                    e = v->e;
                                    if (e != v->c)
                                    {
                                        WTp c_40 = t2;
                                        new (e) WTp(c_40);
                                        v->e++;
                                        ++n278;
                                    }
                                    else
                                    {
                                        v->Insert(e, &t2, &ok, 1, 1);
                                        n278++;
                                    }
                                }
                                else
                                {
                                    if (v->size() == 0 && ok)
                                    {
                                        return 0;
                                    }
                                }
                            }
                            else
                            {
                                if (Props()->Has(0x4414))
                                {
                                    level = 3;
                                }
                                else
                                {
                                    level = Props()->Has(0x4413) ? 2 : 1;
                                }
                                i = 0;
                                do
                                {
                                    PickNewDir(i, dir, &pick);
                                    d = pick;
                                    next:
                                    if (dir != (d + 4) % 8)
                                    {
                                        WTp* c_1360 = v->e;
                                        if (!((v->b) == c_1360))
                                        {
                                            m = (unsigned char)(1 << (unsigned char)d) & vec.e[-1].flags;
                                            if (m > 0)
                                            {
                                                continue;
                                            }
                                        }
                                        g = DAT_00b43d50;
                                        nx = x;
                                        nz = z;
                                        Step(d, &nx, &nz);
                                        if (DAT_00b43cf0->Check(nx, nz, level, 0))
                                        {
                                            if (g->Test(this, WFloat4(0, (float)level)) == 0)
                                            {
                                                x = nx;
                                                t3.x = nx;
                                                z = nz;
                                                t3.z = nz;
                                                t3.dir = d;
                                                dir = d;
                                                t3.flags = 0;
                                                v->Push(&t3);
                                                goto cont;
                                            }
                                        }
                                        if (ok)
                                        {
                                            sz = v->e - (v->b);
                                            ok = 0;
                                            if (sz > 5)
                                            {
                                                v->pop_back();
                                                v->pop_back();
                                                v->pop_back();
                                                v->pop_back();
                                                v->pop_back();
                                            }
                                            else if (v->size() > 3)
                                            {
                                                v->pop_back();
                                                v->pop_back();
                                                v->pop_back();
                                            }
                                            else
                                            {
                                                v->e = FUN_007257c0(v->e, v->e, v->b, &m, 0);
                                            }
                                            if (!((v->b) == v->e))
                                            {
                                                e = vec.e;
                                                e[-1].flags |= (unsigned char)(1 << (unsigned char)e[-1].dir);
                                                x = v->b[v->size() - 1].x;
                                                z = v->b[v->size() - 1].z;
                                            }
                                            goto cont;
                                        }
                                    }
                                    ;
                                }
                                while (++i < 8);
                                if (ok)
                                {
                                    return 0;
                                }
                            }
                        }
                        cont:
                        ;
                    }
                    while (++j < n);
                    if (ok)
                    {
                        return 1;
                    }
                }
                while (attempt < 15);
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft: t3.flags=0 was dead code after the goto (orig sets it before Push), pick read before PickNewDir instead of after, d unsigned (orig signed %8), WCell.z unsigned short (orig movsx); volatile removed
// improves: 00570620
