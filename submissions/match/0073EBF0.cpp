//@@block 0073EBF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RectI { int x0, y0, x1, y1; RectI(int a, int b, int c, int d) : x0(a), y0(b), x1(c), y1(d) {} };
struct Iter {
    int a[4]; int x0, y0, x1, y1; char f; char pad[11]; int x2c;
    void FUN_0043fe10(int, int);
    __forceinline void SetRect(const RectI &rc) { *(RectI *)&x0 = rc; if (x1 < x0) x1 = x0; if (y1 < y0) y1 = y0; }
    char FUN_00440850(int*, int*);
};
struct Terr { V64 V16 V16 V1 virtual void s97(int, int, float*, float*); V1 virtual char s99(int, int); };
struct Sim { V16 V4 V4 V4 V1 virtual float s29(); };
struct Occ {
    virtual char QI(unsigned, void*); V1 virtual void Release();
    V4 V1 virtual char s8(unsigned);
    V16 V16 V16 V4 V4 V1 V1 virtual char s67(float*);
};
struct Q { V1 V1 virtual void Release(); V4 V1 virtual void s8(int*, int*); };
struct Node { Node* next; Node* prev; Occ* val; };
struct List { Node* head; void FUN_00413fe0(); };
struct Alloc { V1 V1 V1 virtual Node* s3(int); };
struct AP { Alloc* p; void FUN_00411870(); };
struct Fw { V4 V1 virtual char s5(unsigned, unsigned, void*); };
struct S8 { V4 V4 virtual Occ* s8(int, int, int, int); };
struct S5 { V4 V1 virtual int s5(float*); };
struct S41 { V16 V16 V4 V4 V1 virtual char s41(List*, int*, int*, unsigned, int); };
struct E36 { float v; char pad[32]; };
struct Y { V4 V4 V1 virtual int s9(int, int); char pad[0x68]; E36* x6c; };
struct Self {
    V4 V4 V4 V1 virtual char s13(int, int);
    char pad[0x10];
    Y* x14; E36* x18;
    char FUN_0073ebf0(int a1, int a2, int a3, int a4);
};
extern "C" Terr* DAT_00b43cec;
extern "C" Sim* DAT_00b43cf4;
extern "C" S5* DAT_00b43d08;
extern "C" S41* DAT_00b43d0c;
extern "C" S8* DAT_00b43d54;
extern "C" Alloc* DAT_00b207e4;
Fw* FUN_008793ec();
#pragma code_seg(".text$0073EBF0")
char Self::FUN_0073ebf0(int a1, int a2, int a3, int a4)
{
    Iter it;
    int x, z;
    it.x0 = 0x80000000;
    it.y0 = 0x80000000;
    it.x1 = 0x7fffffff;
    it.y1 = 0x7fffffff;
    it.f = 1;
    it.x2c = 0;
    it.FUN_0043fe10(0, 0);
    it.FUN_0043fe10(a1, a2);
    it.SetRect(RectI(a1 - a3, a2 - a3, a1 + a3, a2 + a3));
    Occ* o;
    int cx, cz;
    if (it.FUN_00440850(&x, &z))
    {
        do
        {
            cz = z;
            Terr *t = DAT_00b43cec;
            cx = x;
            if (!t->s99(cx, cz))
            {
                goto fail;
            }
            if (!s13(cx, cz))
            {
                goto fail;
            }
            if (a4)
            {
                float v[3];
                v[1] = DAT_00b43cf4->s29();
                v[0] = 0;
                v[2] = 0;
                DAT_00b43cec->s97(cx, cz, &v[0], &v[2]);
                int r = DAT_00b43d08->s5(v);
                if (r && r != a4)
                {
                    goto fail;
                }
            }
            o = DAT_00b43d54->s8(cx, cz, 0x1f4f, 1);
            if (o && o->s8(0x40000))
            {
                goto found;
            }
            {
                List list;
                Alloc* al = DAT_00b207e4;
                list.head = 0;
                if (!al)
                {
                    AP ap;
                    ap.p = 0;
                    Fw* fw = FUN_008793ec();
                    if (fw)
                    {
                        fw->s5(0x3ae4bea3, 0x3ae4beab, &ap);
                    }
                    DAT_00b207e4 = ap.p;
                    ap.FUN_00411870();
                    al = DAT_00b207e4;
                }
                Node* h = al->s3(0xc);
                h->next = h;
                h->prev = h;
                list.head = h;
                int cell[2];
                cell[0] = cx;
                cell[1] = cz;
                if (DAT_00b43d0c->s41(&list, cell, cell, 0x2890d4de, -1))
                {
                    char hit = 0;
                    Node* hd = list.head;
                    Node* n = hd->next;
                    if (n != hd)
                    {
                        do
                        {
                            Occ* e = n->val;
                            Q* q = 0;
                            if (e->QI(0xa8c86142, &q))
                            {
                                int qx, qz;
                                q->s8(&qx, &qz);
                                if (qx == cx && qz == cz)
                                {
                                    hit = 1;
                                }
                            }
                            e->Release();
                            if (q)
                            {
                                q->Release();
                            }
                            n = n->next;
                        }
                        while (n != hd);
                        if (hit != 0)
                        {
                            list.FUN_00413fe0();
                            goto fail;
                        }
                    }
                }
                list.FUN_00413fe0();
            }
        }
        while (it.FUN_00440850(&x, &z));
    }
    return 1;
    found:
    {
        float f;
        if (!o->s67(&f))
        {
            goto fail;
        }
        int idx = x14->s9(cx, cz);
        int o = idx * sizeof(E36); return f - (((E36*)((char*)x14->x6c + o))->v + ((E36*)((char*)x18 + o))->v) >= 20.0f ? 1 : 0;
    }
    fail:
    return 0;
}
#pragma code_seg()






// submitted: noratheexplora
