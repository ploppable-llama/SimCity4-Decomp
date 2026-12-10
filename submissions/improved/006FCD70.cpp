struct LN { LN *next; LN *prev; int pad; };
struct LH { LN *h; void F6fcbd0(); };
struct E5f { void ctor(void *src); };
void *__cdecl A90cf54(int n);
struct Nd { Nd *n; Nd *p; int a[2]; };
#pragma code_seg(".text$006FCD70")
void __stdcall F6fcd70(int a, int b, LN **pa, LH *pb, LH *pc)
{
    LN *last = *pa;
    LN *it = last->next;
    ((LH *)pb)->F6fcbd0();
    pc->F6fcbd0();
    for (; it != last; it = it->next)
    {
        Nd *h = (Nd *)pb->h;
        Nd *nn = (Nd *)A90cf54(0x18);
        if ((char *)nn + 8 != 0)
        {
            ((E5f *)((char *)nn + 8))->ctor((char *)it + 0xc);
        }
        Nd *pv = h->p;
        nn->n = h;
        nn->p = pv;
        pv->n = nn;
        h->p = nn;
        h = (Nd *)pc->h;
        nn = (Nd *)A90cf54(0x18);
        if ((char *)nn + 8 != 0)
        {
            ((E5f *)((char *)nn + 8))->ctor((char *)it + 0x24);
        }
        pv = h->p;
        nn->p = pv;
        nn->n = h;
        pv->n = nn;
        h->p = nn;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 006FCD70
