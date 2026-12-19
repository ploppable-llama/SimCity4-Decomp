//@@block 004F6C80
#include <math.h>
#pragma intrinsic(sqrt)
struct Nd4F { Nd4F *next; Nd4F *prev; void *item; };
struct Ent4F { float x, y, z; float sum[3]; int sampleCount; int itemCount; float rad; Nd4F *lst; int pad2[2]; int cnt2; Ent4F *FUN_004f5cd0(); void FUN_004f5520(float *); };
struct Grp4F { char pad[0x1c]; Nd4F *lst; int cnt; unsigned flags; int pad2; float rad; bool F2() const { return (flags >> 2) & 1; } };
struct Pool4F { int a, b; int *freel; int cnt; };
struct PoolMgr4F { int a; Pool4F *p; int *FUN_0090cf9a(); };
extern PoolMgr4F DAT_00b098a8;
extern Pool4F *DAT_00b098ac;
void *FUN_0090cf54(unsigned);
struct Self4F { void FUN_004f6ab0(Grp4F *, int, Ent4F *); };
#pragma code_seg(".text$004F6C80")
char __fastcall FUN_004f6c80(Self4F *t, int _edx, Grp4F *g, int a2, void* a3, float *pos, int a5, char flag)
{
    if (g != 0)
    {
        Nd4F *h = g->lst;
        float best = 3.4028235e+38f;
        Ent4F *b = 0;
        for (Nd4F *n = h->next; n != h; n = n->next)
        {
            Ent4F *e = (Ent4F *)n->item;
            float dx = pos[0] - e->x; float dy = pos[1] - e->y; float dz = pos[2] - e->z;
            float d = (float)sqrt(dx * dx + dy * dy + dz * dz);
            if (!(d > e->rad) && d < best)
            {
                b = e;
                best = d;
            }
        }
        if (flag != 0)
        {
            if (b == 0)
            {
                int *p = DAT_00b098ac->freel;
                if (p == 0)
                {
                    p = DAT_00b098a8.FUN_0090cf9a();
                }
                DAT_00b098ac->freel = (int *)*p;
                DAT_00b098ac->cnt++;
                b = ((Ent4F *)p)->FUN_004f5cd0();
                b->rad = g->rad;
                b->x = pos[0];
                b->y = pos[1];
                b->z = pos[2];
                Nd4F *hh = g->lst;
                Nd4F *nd = (Nd4F *)FUN_0090cf54(0xc);
                if (&nd->item)
                {
                    nd->item = b;
                }
                Nd4F *pv = hh->prev;
                nd->next = hh;
                nd->prev = pv;
                pv->next = nd;
                hh->prev = nd;
                g->cnt++;
            }
            if ((~(g->flags >> 2) & 1) != 0)
            {
                Nd4F *hh = b->lst;
                Nd4F *nd = (Nd4F *)FUN_0090cf54(0xc);
                if (&nd->item)
                {
                    nd->item = (void *)a3;
                }
                Nd4F *pv = hh->prev;
                nd->next = hh;
                nd->prev = pv;
                pv->next = nd;
                hh->prev = nd;
                b->cnt2++;
            }
            b->FUN_004f5520(pos);
            b->itemCount++;
            t->FUN_004f6ab0(g, a2, b);
            return 1;
        }
    }
    return 0;
}




#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 004F6C80
