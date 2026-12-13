//@@block 004CB140
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Node745 { Node745 *next; Node745 *prev; struct Nb745 *val; };
struct Nb745 { V4 V4 V1 V1 virtual int f10(); V16 V4 V4 V1 V1 V1 virtual char f38(int); };
struct List745 { Node745 *n; void FUN_00421760(); };
struct Alloc745 { V1 V1 V1 virtual Node745 *f3(int); };
extern Alloc745 *DAT_00b20d58;
struct Sp745 { Alloc745 *p; void FUN_00411870(); };
struct Svc745 { V4 V1 virtual void f5(unsigned, unsigned, Sp745 *); };
Svc745 *FUN_008793ec();
struct Mgr745 {
    V4 V4 V1 V1 V1 virtual int f11(void *, void *, void *);
    virtual int f12(void *, void *);
    V16 virtual void f29(int, int, List745 *);
};
extern Mgr745 *DAT_00b43d8c;
char FUN_006ce7a0(void *, void *, int);
void *FUN_004c40b0(void *);
char FUN_004c4100(void *, int *, int *);
char FUN_004c6bf0(void *, void *, int);
void FUN_0090cf63(void *);
extern char DAT_00a80bf0;
extern char DAT_00a80810;
struct Str745 { void *vt; char *b; char *e; char *c; int r; Str745 *FUN_00408480(const char *); };
struct X745 { V4 virtual void f4(Str745 *); };
struct X2745 { V1 V1 virtual void f2(); };
struct Root745 { V16 V16 V4 V1 virtual char f37(void *, unsigned, X745 **); };
#pragma code_seg(".text$004CB140")
char FUN_004cb140(Root745 *a1, void *a2, char a3, void *a4, void *a5, void *a6, float a7)
{
    char r;
    if (a3) {
        Mgr745 *m = DAT_00b43d8c;
        List745 list;
        Nb745 *nb;
        if (FUN_006ce7a0(a4, a5, 0) && m->f11(a6, a4, a5)) {
            int id = m->f12(a4, a5);
            if (id) {
                m = DAT_00b43d8c;
                int l4, l8;
                if (FUN_004c4100(FUN_004c40b0(a6), &l4, &l8)) {
                    list.n = 0;
                    if (!DAT_00b20d58) {
                        Sp745 sp;
                        sp.p = 0;
                        Svc745 *s = FUN_008793ec();
                        if (s) s->f5(0x3ae4bea3, 0x3ae4beab, &sp);
                        DAT_00b20d58 = sp.p;
                        sp.FUN_00411870();
                    }
                    Node745 *h = DAT_00b20d58->f3(0xc);
                    int k4 = l4;
                    h->next = h;
                    h->prev = h;
                    list.n = h;
                    m->f29(k4, id, &list);
                    if (list.n->next == list.n)
                        m->f29(l8, id, &list);
                    Node745 *end = list.n;
                    Node745 *it = end->next;
                    if (it != end) {
                        do {
                            nb = it->val;
                            if (nb->f38(2)) goto found;
                            it = it->next;
                        } while (it != end);
                    }
                    list.FUN_00421760();
                }
            }
        }
        {
            Str745 st;
            Str745 *ps = st.FUN_00408480(&DAT_00a80bf0);
            r = 0;
            X745 *&x = *(X745 **)&list.n;
            if (a1 && a1->f37(a2, 0x212cdc1f, &x)) {
                x->f4(ps);
                ((X2745 *)x)->f2();
                r = 1;
            }
            char *b = st.b;
            st.vt = &DAT_00a80810;
            if (b) FUN_0090cf63(b);
        }
        return r;
    found:
        r = FUN_004c6bf0(a1, a2, (int)((float)nb->f10() * a7));
        list.FUN_00421760();
        return r;
    }
    return 1;
}
#pragma code_seg()



// submitted: noratheexplora
// improves: 004CB140
