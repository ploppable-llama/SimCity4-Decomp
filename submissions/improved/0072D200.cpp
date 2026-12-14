//@@block 0072D200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* __cdecl FUN_0090cf54(unsigned int);
struct LN_0072D200 { LN_0072D200* next; LN_0072D200* prev; int val; };
struct LL_0072D200 { LN_0072D200* head; };
struct Rnd_0072D200 { unsigned int RandomUint32Uniform(unsigned int); };
extern Rnd_0072D200 g_rnd_00b4b398;
struct B0_0072D200 { V4 V4 virtual bool IsType(int, int, int); };
struct B4_0072D200 { V16 V4 V1 V1 virtual void Create(int, int, int, int, int, int, int, int, int); };
struct ZD_0072D200 : B0_0072D200, B4_0072D200 {
    char pad[0x20]; int m28; int m2c;
    void CreateLotToFaceRoad(int x, int z, int w, int h, LL_0072D200* list, int a6);
};
__forceinline void PushBack_0072D200(LL_0072D200* l, const int& v)
{
    LN_0072D200* h = l->head;
    LN_0072D200* n = (LN_0072D200*)FUN_0090cf54(sizeof(LN_0072D200));
    int* p = &n->val;
    if (p) *p = v;
    LN_0072D200* pv = h->prev;
    n->next = h;
    n->prev = pv;
    pv->next = n;
    h->prev = n;
}
#pragma code_seg(".text$0072D200")
void ZD_0072D200::CreateLotToFaceRoad(int x, int z, int w, int h, LL_0072D200* list, int a6)
{
    if (list->head->next == list->head)
    {
        int r = g_rnd_00b4b398.RandomUint32Uniform(4);
        for (int i = 4; i; --i)
        {
            PushBack_0072D200(list, r);
            if (++r > 3)
                r = 0;
        }
    }
    int zEnd = z + h - 1;
    for (LN_0072D200* it = list->head->next; it != list->head; it = it->next)
    {
        switch (it->val)
        {
        case 0:
            if (z > 0)
                for (int i = x; i <= x + w - 1; ++i)
                    if (IsType(i, z - 1, 0xc49))
                    {
                        Create(x, z, w, h, 0, a6, 0, 0, 0);
                        return;
                    }
            break;
        case 2:
            if (zEnd < m2c - 1)
                for (int i = x; i <= x + w - 1; ++i)
                    if (IsType(i, zEnd + 1, 0xc49))
                    {
                        Create(x, z, w, h, 2, a6, 0, 0, 0);
                        return;
                    }
            break;
        case 3:
            if (x > 0)
                for (int i = z; i <= zEnd; ++i)
                    if (IsType(x - 1, i, 0xc49))
                    {
                        Create(x, z, w, h, 3, a6, 0, 0, 0);
                        return;
                    }
            break;
        case 1:
            if (x + w - 1 < m28 - 1)
                for (int i = z; i <= zEnd; ++i)
                    if (IsType(x + w - 1 + 1, i, 0xc49))
                    {
                        Create(x, z, w, h, 1, a6, 0, 0, 0);
                        return;
                    }
            break;
        }
    }
    Create(x, z, w, h, list->head->next->val, a6, 0, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft folds case 3 into case 2 (the x-1 column scan is dead code after break), so direction 3 never tests the west edge; also relies on volatile. Clean rewrite with all four cases
// improves: 0072D200
