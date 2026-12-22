//@@block 006597E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void *__cdecl FNew(unsigned);
struct IHeight { V4 V4 V4 virtual float Get(unsigned); };
struct IB2 { V16 V1 virtual void Rel(int, int); };
struct ISub { V16 V4 V4 V4 V1 V1 V1 virtual void Set31(int); };
struct IOcc { V16 V16 V16 virtual ISub *Get48(); V16 V16 V4 V4 V1 V1 virtual void Set91(int); };
struct IPlacer { V16 V4 virtual char Place(void *, int); };
struct IRelC { V1 V1 virtual void Release(); };
struct CellP { int x, y; char p8[8]; bool f10; char p11[0x43]; char f54; char p55[0x53]; unsigned fa8[4]; };
struct CellInfo { char p[0xc]; IRelC *f0c; char q[0x48]; float h[4]; char r[0x54]; CellInfo(CellP *); };
struct LNodeO { LNodeO *next, *prev; IOcc *val; };
bool __cdecl FindOcc(int, int, IOcc **, int);
struct UTool {
    V64 V16 V1 virtual int Get81();
    char p4[0x40]; IHeight *f44; IPlacer *f48; char p4c[0x208 - 0x4c]; int f208;
    char p20c[0x36c - 0x20c]; float f36c; char p370[0x384 - 0x370]; LNodeO *f384, *f388;
    bool Create(CellInfo *, int, IOcc **, bool *);
    void AddCellPreview(CellP *, int);
};
#pragma code_seg(".text$006597E0")
void UTool::AddCellPreview(CellP *cell, int a2)
{
    struct Preview { IOcc *object; bool created; } result;
    if (cell->f10)
    {
        CellInfo ci(cell);
        float hs[4];
        for (int i = 0; i < 4; i++)
        {
            float h = f44->Get(cell->fa8[i]);
            hs[i] = h;
            ci.h[i] = h - f36c;
        }
        LNodeO *list;
        if (!FindOcc(cell->x, cell->y, &result.object, Get81()))
        {
            if (!Create(&ci, a2, &result.object, &result.created))
                goto rel;
            result.object->Get48()->Set31(1);
            result.object->Set91(1);
            if (!result.created && f48)
                cell->f54 = f48->Place(result.object ? (char *)result.object + 4 : 0, f208);
            list = f384;
        }
        else
            list = f388;
        {
            LNodeO *n = (LNodeO *)FNew(0xc);
            if (&n->val)
                n->val = result.object;
            LNodeO *prev = list->prev;
            n->prev = prev;
            n->next = list;
            prev->next = n;
            list->prev = n;
        }
    rel:
        if (result.object)
            ((IB2 *)((char *)result.object + 4))->Rel(1, 0);
        if (ci.f0c)
            ci.f0c->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 006597E0
