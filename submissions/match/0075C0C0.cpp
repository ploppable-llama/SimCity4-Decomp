//@@block 0075C0C0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void* __cdecl FUN_0090cf54(uint);
extern "C" void __cdecl FUN_0090cf63(void*);
extern "C" void* __cdecl FUN_005e55e0(uint);
extern "C" void FUN_00758bc0();
extern "C" unsigned FUN_00758990();
struct Key { uint a, b, c; };
// two unused local buffers (8-byte RZSTLAlloc, freed on every exit); one struct keeps the original frame order
struct Bufs {
  char* p2; char* pe2; char* pc2; int y1; int y2;
  char* p1; char* pe1; char* pc1; int x1;
  __forceinline Bufs() { p1 = (char*)FUN_0090cf54(8); *p1 = 0; p2 = (char*)FUN_0090cf54(8); *p2 = 0; }
  __forceinline ~Bufs() { FUN_0090cf63(p2); FUN_0090cf63(p1); } };
struct Key2 { uint a, b, c; int d; };
struct IApp { V16 V16 V16 V16 V4 V1 virtual void f69(void(*)(), int); };
extern IApp* DAT_00b43c94;
struct IGZ { V1 V1 V1 virtual char f3(uint, uint, void*); };
extern "C" IGZ* FUN_0090ddf1();
struct IFac {
  V1 virtual void AddRef(); V1 V1 V1 virtual void f5(uint, void*); virtual void f6(Key*, void*);
};
struct IDir { V4 V1 virtual void f5(uint, uint, void*); };
extern "C" IDir* FUN_008793ec();
struct SvcPtr75C0 {
  IFac* p;
  __forceinline SvcPtr75C0() { p = 0; IDir* d = FUN_008793ec(); if (d != 0) d->f5(0x1ac0e11a, 0xfac0e219, this); }
  ~SvcPtr75C0();
};
struct IX { V1 virtual void AddRef(); };
struct IRes { V4 V4 V1 V1 virtual int f10(); };
struct ILdr { V4 V4 V4 virtual void f12(Key2*, int, void*, int); };
struct IMk { V1 V1 V1 virtual IX* f3(); };
extern IMk* DAT_00b43ca0;
extern IX* DAT_00b4c73c;
extern ILdr* DAT_00b4c738;
extern IFac* DAT_00b4c704;
extern uint DAT_00b4bc44;
extern uint* DAT_00b4c670[];
extern uint* DAT_00b4c684[];
extern uint* DAT_00b4c698[];
extern char DAT_00b4c740;
extern IRes* DAT_00b4c7a0;
extern IRes* DAT_00b4c7a8;
extern int DAT_00b4c7a4;
extern int DAT_00b4c7ac;
extern char DAT_00b4c7b4;
struct TmpList { void** head; void clear(); };
struct Tag {};
extern "C" TmpList* __cdecl FUN_0075af30(TmpList*, TmpList*, TmpList*, Tag*, int);
extern "C" void __cdecl FUN_0075ae90(TmpList*, TmpList*, Tag*);
struct LV { TmpList* b; TmpList* e; void grow(TmpList*, int, const TmpList&);
 __forceinline TmpList* erase(TmpList* first, TmpList* last) { Tag tag; TmpList* ne = FUN_0075af30(last, e, first, &tag, 0); FUN_0075ae90(ne, e, &tag); e = ne; return first; }
 __forceinline void erase2(TmpList* first, TmpList* last) { Tag tag; TmpList* ne = FUN_0075af30(last, e, first, &tag, 0); FUN_0075ae90(ne, e, &tag); e = ne; }
};
extern LV DAT_00b4c7e0;
struct BV { void resize(uint, int); };
extern BV DAT_00b4c7ec;
__forceinline IRes* LoadRes(uint c)
{
    IRes* out = 0;
    Key2 k; k.a = 0x7ab50e44; k.b = 0x891b0e1a; k.c = c;
    if (DAT_00b4c738 == 0) return 0;
    DAT_00b4c738->f12(&k, 1, &out, 8);
    return out;
}
struct cSTETerrainView3D { static char StaticInit(); };

#pragma code_seg(".text$0075C0C0")
char cSTETerrainView3D::StaticInit()
{
    Bufs s;
    if (DAT_00b4c740)
    {
        return 0;
    }
    DAT_00b43c94->f69(FUN_00758bc0, 0);
    if (!FUN_0090ddf1()->f3(0xa2ffb5d3, 0x2ffbb60, &DAT_00b4c738))
    {
        return 0;
    }
    FUN_00758990();
    SvcPtr75C0 svc;
    DAT_00b4c704 = svc.p;
    svc.p->AddRef();
    uint** pp = DAT_00b4c670;
    do
    {
        *pp = (uint*)FUN_005e55e0(DAT_00b4bc44 * 4);
        for (uint i = 0; i < DAT_00b4bc44; ++i)
        {
            (*pp)[i] = 0;
        }
        ++pp;
    }
    while ((int)pp < (int)DAT_00b4c684);
    if (DAT_00b43ca0 == 0)
    {
        return 0;
    }
    DAT_00b4c73c = DAT_00b43ca0->f3();
    if (DAT_00b4c73c == 0)
    {
        return 0;
    }
    DAT_00b4c73c->AddRef();
    Key key;
    key.a = 0x7ab50e44;
    key.b = 0x891b0e1a;
    for (int i = 0; i < 5; ++i)
    {
        key.c = 0x9187300 + i;
        DAT_00b4c704->f6(&key, &DAT_00b4c698[i]);
        key.c = 0x9187400 + i;
        DAT_00b4c704->f6(&key, &DAT_00b4c684[i]);
    }
    DAT_00b4c7a0 = LoadRes(0xc9efb727);
    DAT_00b4c7a8 = LoadRes(0x69efb6f8);
    if (DAT_00b4c7a0 != 0)
    {
        DAT_00b4c7a4 = DAT_00b4c7a0->f10() - 1;
    }
    if (DAT_00b4c7ac != 0)
    {
        DAT_00b4c7ac = DAT_00b4c7a8->f10() - 1;
    }
    DAT_00b4c704->f5(0x912220f, &DAT_00b4c7b4);
    {
        void** nd = (void**)FUN_0090cf54(0x10);
        nd[0] = nd; nd[1] = nd;
        TmpList l;
        l.head = nd;
        TmpList* e = DAT_00b4c7e0.e;
        uint n = e - DAT_00b4c7e0.b;
        if (n > 0x100)
        {
            DAT_00b4c7e0.erase(DAT_00b4c7e0.b + 0x100, DAT_00b4c7e0.e);
        }
        else
        {
            DAT_00b4c7e0.grow(e, 0x100 - n, l);
        }
        l.clear();
        FUN_0090cf63(nd);
    }
    DAT_00b4c7ec.resize(0x100, 0);
    DAT_00b4c740 = 1;
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora
