//@@block 00709200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define M(T,o) (*(T*)((char*)this+(o)))
extern "C" int atexit(void (*)(void));
void g_it_dtor();
struct RI {
    char a, b, c; int x0, y0, x1, y1, e, f, g, h, i, j, k;
    void Reset(int);
    char GetNext(int*, int*);
};
extern RI g_it;
extern unsigned g_guard;
struct Grid { V4 V4 V1 V1 V1 virtual int Shift(); };
struct Tile { virtual void t0(); V4 V4 V4 virtual Grid *GetGrid(); };
struct Type {
    V4 V1 V1 virtual int GetObj(int); virtual int K1(); virtual int K2();
};
struct Occ {
    V16 V16 V1 virtual int Stage(); V4 V1 V1 virtual int Age(); virtual int Var();
    V4 virtual int Bld(int); V1 V1 V1 virtual int Apply(int);
};
struct OG { V4 V1 V1 virtual Occ *Find(int,int,int); };
struct Bi { int k; };
struct DB { V16 V16 V4 V1 V1 V1 virtual Bi *Get(int); };
struct LM { V4 V4 virtual void Mark(Occ*,int); };
struct Arg { Type *t; int x; int y; };
struct Dev { int Decline(Arg *a); };
#pragma code_seg(".text$00709200")
int Dev::Decline(Arg *a) {
    char gv = *(char*)&g_guard;
    if (!(gv & 1)) {
        g_guard |= 1;
        g_it.a = 1; g_it.b = 1; g_it.c = 1;
        g_it.x0 = 0; g_it.y0 = 0; g_it.x1 = 0; g_it.y1 = 0;
        g_it.e = 0; g_it.f = 0; g_it.g = 0; g_it.h = 0; g_it.i = 0; g_it.j = 0;
        g_it.k = 1;
        atexit(g_it_dtor);
    }
    int r = 0;
    Type *ty = a->t;
    int sh = ((Tile*)ty)->GetGrid()->Shift();
    int y = a->y;
    int x = a->x;
    g_it.x0 = x << sh;
    g_it.y0 = y << sh;
    g_it.x1 = ((x + 1) << sh) - 1;
    g_it.y1 = ((y + 1) << sh) - 1;
    if (g_it.x1 < g_it.x0) g_it.x1 = g_it.x0;
    if (g_it.y1 < g_it.y0) g_it.y1 = g_it.y0;
    g_it.c = 1;
    g_it.Reset(1);
    {
    int px, py;
    while (g_it.GetNext(&px, &py)) {
        Occ *o = M(OG*,0x2c)->Find(px, py, 0);
        if (o != 0 && o->Stage() == 3 && (unsigned)o->Age() >= 0x3c) {
            int b = o->Bld(0);
            if (b != 0) {
                Bi *bi = M(DB*,0x1c)->Get(b);
                int v = o->Var();
                if (bi->k == ty->K1() && v == ty->K2()) {
                    unsigned short u = (unsigned short)o->Apply(ty->GetObj(0));
                    r += u;
                    M(LM*,0x28)->Mark(o, 6);
                }
            }
        }
    }
    }
    return r;
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 00709200
