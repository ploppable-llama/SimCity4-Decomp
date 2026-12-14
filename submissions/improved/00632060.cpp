//@@block 00632060
typedef unsigned char uchar;
struct Rec689 {
    int x0, x4, x8, xc; char x10; char _p[2]; float x14[4]; float x24; int x28;
    float x2c, x30, x34, x38; int x3c; char x40; char _q[3]; int x44, x48, x4c;
    int FUN_006267d0(Rec689*);
};
struct RecVec689 { Rec689* b; Rec689* e; Rec689* c; int FUN_006310f0(Rec689*, Rec689*, char*, int, int); };
struct A689 { int x0, x4, x8, xc; float x10; int x14, x18; RecVec689 v; };
struct S689 { float x0; int x4; char x8; char _p[3]; int xc; int x10; };
struct P689 { S689* x0; int x4, x8; float* xc; };
struct E689 { char _a[0xc]; unsigned xc; char _b[0x9c - 0x10]; int x9c, xa0, xa4; char _c[0xd4 - 0xa8]; float xd4; };
struct G689 { char _a[0x30]; int x30; };
struct Pair689 { int a, b; };
extern int DAT_00aa8970[];
void FUN_0062e690(Rec689*, int, int, int, int);
struct C689 {
    char _a[0x54]; char* x54; char _b[8]; Pair689* x60; char _c[0x18]; int x7c; char _d[0x358 - 0x80]; G689* x358;
    void f(A689* a, P689* p2);
};
#pragma code_seg(".text$00632060")
void C689::f(A689* a, P689* p2)
{
    int base = x358->x30;
    int rr = x7c / 2 + 3;
    E689* elem = (E689*)(a->xc * 0x178 + base);
    rr = rr % 4;
    {
        char rot = (char)rr;
        char fwd;
        if (rot == 0 || rot == 1)
            fwd = 1;
        else
            fwd = 0;
        int v48 = elem->x9c;
        int v34 = elem->xa0;
        int idx = 0, cnt = 0, prev = -1, saved;
        int i = a->x4;
        if (i <= a->x8)
        {
            int off = i * 12;
            do
            {
                int mode = 0, start, last, step;
                if (fwd)
                {
                    int* row = (int*)(x54 + off);
                    start = row[0];
                    last = row[1];
                    step = 1;
                }
                else
                {
                    int* row = (int*)(x54 + off);
                    start = row[1];
                    last = row[0];
                    step = -1;
                }
                int end = last + step;
                if (start != end)
                {
                    int cntOff = cnt * 20;
                    long j = start, m;
                    do
                    {
                        {
                            Rec689 rec;
                            rec.x44 = 0;
                            rec.x48 = 0;
                            rec.x4c = 0;
                            RecVec689* v = &a->v;
                            Rec689* e = v->e;
                            Rec689* c_563 = *(Rec689* *)&v->c;
                            if (e != c_563)
                            {
                                Rec689* c_17 = e;
                                if (c_17 != 0)
                                {
                                    e->FUN_006267d0(&rec);
                                }
                                v->e++;
                            }
                            else
                            {
                                char* a_18 = &fwd;
                                Rec689* a_466 = &rec;
                                v->FUN_006310f0(e, a_466, a_18, 1, 1);
                            }
                        }
                        Rec689* r = a->v.e - 1;
                        S689* s = (S689*)((char*)p2->x0 + cntOff);
                        r->x28 = s->xc;
                        r->x4 = x60[j].a;
                        r->x8 = x60[j].b;
                        r->x0 = 0;
                        r->xc = s->x4;
                        r->x10 = (s->x8 + rot) & 3;
                        r->x24 = a->x10 + s->x0 + elem->xd4;
                        r->x40 = 0;
                        float* hts = p2->xc;
                        int k = DAT_00aa8970[(uchar)rot];
                        float* c_244 = hts;
                        float h0 = c_244[idx] + a->x10;
                        float h1 = c_244[idx + 1] + a->x10;
                        r->x14[k] = h0;
                        r->x14[(k + 1) & 3] = h0;
                        r->x14[(k - 2) & 3] = h1;
                        r->x14[(k - 1) & 3] = h1;
                        if (s->x10 != 0 || prev >= 0)
                        {
                            r->x2c = 1.0f;
                            r->x30 = 1.0f;
                            r->x38 = 1.0;
                            r->x3c = elem->xa4;
                            int f;
                            r->x34 = 1.0;
                            if (rot == 1 || rot == 3)
                            {
                                f = 2;
                            }
                            else
                            {
                                f = 1;
                            }
                            r->x40 = (char)f;
                            if (s->x10 == 1)
                            {
                                f |= 4;
                                r->x40 = (char)f;
                            }
                            if (elem->xc > 1)
                            {
                                int c = 1;
                                if (rot != 0 && rot != 3)
                                {
                                    c = 0;
                                }
                                if ((j == start) == c)
                                {
                                    r->x40 |= 8;
                                }
                                else
                                {
                                    r->x40 |= 0x10;
                                }
                            }
                            m = s->x10;
                            if (m)
                            {
                                mode = m;
                                goto adv;
                            }
                        }
                        m = mode;
                        adv:
                        j += step;
                        cnt++;
                        cntOff += 20;
                    }
                    while (end != j);
                    if (m)
                    {
                        if (prev >= 0)
                        {
                            int c = elem->xc;
                            int n = idx - prev + 1;
                            Rec689* ptr = a->v.b + c * prev;
                            if (saved == 1)
                            {
                                if (m == 2)
                                {
                                    FUN_0062e690(ptr, n, c, v34, m);
                                    goto L2384;
                                }
                                Rec689* c_313 = ptr;
                                FUN_0062e690(c_313, n, c, v48, 1);
                            }
                            else
                            {
                                if (m == 2)
                                {
                                    goto L2384;
                                }
                                FUN_0062e690(ptr, n, c, v34, 0);
                            }
                        }
                        prev = idx;
                        if (m == 2)
                        {
                            L2384:
                            if (prev >= 0)
                            {
                                prev = -1;
                                goto next;
                            }
                        }
                        saved = m;
                    }
                }
                next:
                off += 12;
                i++;
                idx++;
            }
            while (i <= a->x8);
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00632060
// cleaner: volatile removed (automatic)


// submitted: noratheexplora
// fixes-bug: best draft leaves fwd and v48 uninitialised when rot is 2 or 3 (goto skips them); original sets fwd = (rot==0||rot==1) and always loads both elem->x9c and elem->xa0
// improves: 00632060
