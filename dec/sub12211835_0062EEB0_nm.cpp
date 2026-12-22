//@@block 0062EEB0
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3 { float x, y, z; };
struct O2 { V1 virtual void AddRef(); V4 V1 V1 virtual void s8(V3*); };
struct O {
    V1 V1 virtual int Release();
    V4 V1 V1 V1
    virtual void s10(uint);
    virtual void s11(uint);
    virtual uint s12();
    V4 V1
    virtual void s18(int);
    V4 V4 V1 V1 V1
    virtual void s30(int, int);
    virtual void s31(V3*, float*, int*, int);
    V16
    virtual O2* s48();
    V16 V1 V1 V1
    virtual void s68(float);
};
struct Hdr { V4 V4 V1 virtual int s9(uint); };
struct Ex { V1 V1 virtual void Release(); V4 virtual Hdr* s7(); };
struct Seg { float x0, y0, z0, x1, y1, z1, r; int h; };
struct Piece { int kind; int x4; int x8; int xc; uchar x10; char p11[0x13]; float x24; float x28; char p2c[0x14]; char x40; Seg* b; Seg* e; };
struct Cell { char p0[0x54]; char x54; char p55[3]; char x58[0x10]; char x68[0x40]; uint xa8[4]; };
struct Rules { char p0[0x80]; float* x80; char p84[8]; float* x8c; char p90[0x40]; float xd0; };
struct LN { LN* next; LN* prev; O* v; };
struct List { LN* head; };
struct Terr { V1 V1 V1 V4 V1 V4 virtual float s12(uint); V16 V1 virtual float s30(float, float); };
struct Chk { V16 V4 virtual char s20(O2*, int); };
void* FUN_0090cf54(uint);
float* FUN_0062db90(void*, void*);
void FUN_00643b70(O*, V3*, V3*, int);
__forceinline const float& Min(const float& a, float b) { return (b < a) ? b : a; }
struct TS_0062EEB0 {
    V16 V16 V16 V4 V1 V1
    virtual void s54(Cell*, O**, void*, uint);
    char p04[0x40];
    Terr* f44;
    Chk* f48;
    int f4c;
    char f50;
    char p51[0x1b7];
    int f208;
    char p20c[0x158];
    int f364;
    void FUN_0062eeb0(Piece* piece, Cell* cell, Rules* rules, List* list);
    void FUN_00624860(O*, int, V3*, int, int);
    Ex* FUN_006244b0(int, int);
    void FUN_0062df30(O*, Piece*, Cell*, Rules*);
    void FUN_006272f0(int, int, int);
};
#pragma code_seg(".text$0062EEB0")
void TS_0062EEB0::FUN_0062eeb0(Piece* piece, Cell* cell, Rules* rules, List* list)
{
    V3 Q[4];
    O* occ = 0;
    {
        int key[16];
        s54(cell, &occ, key, 0x49cc1bcd);
    }
    V3 pos;
    occ->s48()->s8(&pos);
    {
        V3 off;
        off.y = piece->x24 - pos.y;
        off.x = 0.0f;
        off.z = 0.0;
        FUN_00624860(occ, piece->xc, &off, piece->x10, 0);
    }
    occ->s30(piece->xc, piece->x10);
    occ->s11(0x2000000);
    occ->s11(0x4000000);
    occ->s10(0x8000000);
    if (occ->s12() & 0x10000000)
    {
        O* c_701 = occ;
        c_701->s11(0x4000);
    }
    else
    {
        occ->s10(0x4000);
    }
    Ex* ex = FUN_006244b0(piece->xc, 0);
    if (ex)
    {
        Ex* c_226 = ex;
        if (c_226->s7()->s9(0xabe1b5a3) == 0)
        {
            occ->s68(*FUN_0062db90(cell->x58, cell->x68) - rules->xd0);
        }
        ex->Release();
    }
    if (piece->x28 >= 0.0f)
    {
        V3 R[4];
        V3 a;
        occ->s48()->s8(&a);
        int rot8;
        rot8 = piece->x10;
        float top;
        top = a.y - piece->x28;
        float mn = 3.4028235e38f;
        rot8 <<= 3;
        uint* cp = cell->xa8;
        int n = 4;
        do
        {
            int a_55 = *cp;
            float h = f44->s12(a_55);
            if (h < mn)
            {
                mn = h;
            }
            ++cp;
        }
        while (--n != 0);
        if (top >= mn)
        {
            V3 P[4];
            int kind = piece->kind;
            float* c;
            float x0, z0;
            if (kind == 1)
            {
                c = rules->x8c + rot8;
                float* c_462 = c;
                x0 = a.x + c_462[0];
                P[0].x = x0;
                z0 = a.z + c[1];
            }
            else
            {
                float* c2 = rules->x80 + rot8;
                x0 = a.x + c2[0];
                P[0].x = x0;
                z0 = a.z + c2[1];
            }
            P[0].z = z0;
            P[0].y = top;
            Q[0].x = x0;
            Q[0].y = mn;
            Q[0].z = z0;
            float* c_320 = rules->x8c;
            float* c_831 = rules->x80;
            x0 = a.x + *(c = (kind == 1 ? c_320 : c_831) + rot8 + 2);
            P[1].x = x0;
            z0 = a.z + c[1];
            P[1].y = top;
            P[1].z = z0;
            Q[1].x = x0;
            Q[1].z = z0;
            x0 = a.x + *(c = (kind == 1 ? c_320 : c_831) + rot8 + 4);
            Q[1].y = mn;
            P[2].x = x0;
            z0 = a.z + c[1];
            P[2].y = top;
            P[2].z = z0;
            Q[2].y = mn;
            Q[2].x = x0;
            Q[2].z = z0;
            c = (kind == 1 ? c_320 : c_831) + rot8 + 6;
            float* c_1234 = c;
            x0 = a.x + c_1234[0];
            P[3].x = x0;
            z0 = a.z + c_1234[1];
            P[3].y = top;
            P[3].z = z0;
            Q[3].y = mn;
            Q[3].x = x0;
            Q[3].z = z0;
            float g = f44->s30(a.x, a.z);
            {
                V3* tp;
                if ((Q[3].y + Q[2].y + Q[1].y + Q[0].y) * 0.25f < g)
                {
                    double gm = g - 0.01;
                    R[0].x = Q[0].x;
                    R[0].z = Q[0].z;
                    R[1].x = Q[1].x;
                    R[1].z = Q[1].z;
                    R[2].x = Q[2].x;
                    R[2].z = Q[2].z;
                    R[3].x = Q[3].x;
                    R[3].z = Q[3].z;
                    float t;
                    R[0].y = Min(P[0].y, t = (float)gm);
                    R[1].y = Min(P[1].y, t = (float)gm);
                    R[2].y = Min(P[2].y, t = (float)gm);
                    const float a_544 = t = (float)gm;
                    R[3].y = Min(P[3].y, a_544);
                    if ((P[3].y + P[2].y + P[1].y + P[0].y) * 0.25f > g)
                    {
                        FUN_00643b70(occ, P, R, 0);
                    }
                    tp = R;
                    FUN_00643b70(occ, tp, Q, 0);
                }
                else
                {
                    tp = P;
                    FUN_00643b70(occ, tp, Q, 0);
                }
            }
        }
    }
    if (piece->x40 != 0)
    {
        FUN_0062df30(occ, piece, cell, rules);
    }
    if (piece->b != piece->e)
    {
        Seg* end = piece->e;
        for (Seg* s = piece->b; s != end; ++s)
        {
            V3 T[4];
            float uv[8];
            int tri[4][3];
            T[0].x = s->x0;
            T[0].y = s->r + s->y0;
            T[0].z = s->z0;
            T[1].x = s->x0;
            T[1].y = s->y0 - s->r;
            T[1].z = s->z0;
            T[2].x = s->x1;
            T[2].y = s->y1 - s->r;
            T[2].z = s->z1;
            T[3].x = s->x1;
            T[3].y = s->r + s->y1;
            T[3].z = s->z1;
            uv[0] = 0.0f;
            uv[1] = 1.0f;
            uv[2] = 0.0f;
            uv[3] = 0.0f;
            uv[4] = 1.0f;
            uv[5] = 0.0f;
            uv[6] = 1.0f;
            uv[7] = 1.0f;
            tri[0][0] = 0;
            tri[0][1] = 1;
            tri[0][2] = 2;
            tri[1][0] = 0;
            tri[1][1] = 2;
            tri[1][2] = 3;
            tri[2][0] = 0;
            tri[2][1] = 2;
            tri[2][2] = 1;
            tri[3][0] = 0;
            tri[3][1] = 3;
            tri[3][2] = 2;
            occ->s31(T, uv, tri[0], s->h);
            occ->s31(T, uv, tri[1], s->h);
            occ->s31(T, uv, tri[2], s->h);
            occ->s31(T, uv, tri[3], s->h);
        }
    }
    if (f50)
    {
        FUN_006272f0(piece->x4, piece->x8, f364);
    }
    O* c_1552 = occ;
    occ->s18(1);
    Chk *& pm_f48 = f48;
    if (pm_f48)
    {
        {
            cell->x54 = pm_f48->s20((occ->s48()), f208);
        }
    }
    if (list)
    {
        occ->s48()->AddRef();
        O* o = occ;
        LN* h = list->head;
        LN* nn = (LN*)FUN_0090cf54(12);
        O** slot = &nn->v;
        if (slot)
        {
            *slot = o;
        }
        LN* c_34 = h->prev;
        LN* t = c_34;
        nn->next = h;
        nn->prev = t;
        t->next = nn;
        h->prev = nn;
    }
    if (occ)
    {
        occ->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: terrain s30 called through vtable slot 32 (+0x80) instead of slot 30 (+0x78); Cell fields from 0x58 on shifted by 2 (p55[5] instead of [3], so cell+0x5a/0x6a/0xac read); segment loop relied on volatile
// improves: 0062EEB0
