#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
typedef unsigned char uchar;
typedef unsigned short ushort;
extern float g457_zero;      // 00B229AC
extern float g457_railLift;  // 00B0A134
struct G457Vec { float x, y, z; };
// a vector that starts out as the global zero (cS3DVector3 default)
struct G457ZVec { float x, y, z; __forceinline G457ZVec() : x(g457_zero), y(g457_zero), z(g457_zero) {} };
struct G457Mat3 { G457ZVec r0, r1, r2; __forceinline G457Mat3() {} };
struct G457Xf {
    uchar a; uchar b; float m[3][3]; float t[3]; float w; int pad[6];
};
// transform constructed as identity
struct G457IdXf : G457Xf {
    __forceinline G457IdXf() {
        m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
        m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
        m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
        w = 1.0f; t[0] = 0.0f; t[1] = 0.0f; t[2] = 0.0f;
        b = 0; a = 0;
    }
    __forceinline void SetRotation(const G457Mat3& rm) {
        m[0][0] = rm.r0.x; m[0][1] = rm.r0.y; m[0][2] = rm.r0.z;
        m[1][0] = rm.r1.x; m[1][1] = rm.r1.y; m[1][2] = rm.r1.z;
        m[2][0] = rm.r2.x; m[2][1] = rm.r2.y; m[2][2] = rm.r2.z;
        b |= 4; a++;
    }
    __forceinline void SetTranslation(const G457Vec& p) { t[0] = p.x; t[1] = p.y; t[2] = p.z; b |= 1; a++; }
};
void __cdecl G457EulerToMatrix(const G457Vec* euler, G457Mat3* out);   // 0080B830
extern G457Vec g457_junctionAngles[];  // 00B229B8, [lo + hi*4]
struct G457Key { char c; };
struct G457Rnd {
    unsigned ResetModelViewTransform();
    void ResetTransparency();
    void SetRenderState(void*);
    void SetTransparency(float);
    void SetTexture(int, int);
    void DrawPrims(int, int, int, void*);
};
struct G457Occ;
struct G457OccMgr { V1 V1 V1 virtual int GetOccupant(uint, int); V16 V1 V1 virtual void GetPosition(int, G457Vec*); };
struct G457Owner { V16 V16 V16 V1 virtual G457OccMgr* GetOccMgr(); };
struct G457VB { V1 virtual void Begin(); virtual void End(); V4 V1 V1 V1 virtual void SetTransform(void*); V1 virtual void Draw(void*, int); };
struct G457T { V16 V1 V1 virtual void SetAlpha(int, float); };
struct G457X : G457T, virtual G457VB { };
struct G457A {
    char p0[0x10]; char x10[8]; float x18; int x1c, x20, x24, x28; char p2c[0x18]; G457X* x44; G457X* x48;
    int** FUN_00564a60(G457Key, uint, G457OccMgr*, int, int);
    void FUN_005637e0(void*, void*, G457Key, uint, G457OccMgr*, int, uint);
};
#pragma code_seg(".text$00564BE0")
void __fastcall FUN_00564be0(G457A* self, int, G457Rnd* r, int a, int b, G457Owner* o, uint n, uint** v, ushort idx)
{
    char flag;
    G457OccMgr* m = o->GetOccMgr();
    float f1, f2;
    G457Vec vec;
    uint id;
    G457Vec loc;
    {
        G457Xf out;
        vec.x = g457_zero;
        vec.y = g457_zero;
        vec.z = g457_zero;
        flag = 0;
        if (a == self->x24 && b == self->x28)
        {
            f1 = 0.7f;
            f2 = 0.8f;
            flag = 1;
        }
        else if (a == self->x1c && b == self->x20)
        {
            f1 = 0.7f;
            f2 = 0.8f;
        }
        else
        {
            f1 = 0.4f;
            f2 = 0.5f;
        }
        id = **v;
        int e = m->GetOccupant(id, 0);
        m->GetPosition(e, &vec);
        G457Vec* lp = &g457_junctionAngles[(uchar)id + (uchar)(id >> 8) * 4];
        loc = *lp;
        r->ResetModelViewTransform();
        r->ResetTransparency();
        r->SetRenderState(self->x10);
        r->SetTransparency(f1);
        G457Key k;
        int** p;
        for (uint i = 0; i < n; i++)
        {
            if (i != idx)
            {
                id = (*v)[i];
                e = m->GetOccupant(id, 0);
                if (e != 0)
                {
                    k.c = (char)(id >> 8);
                    p = self->FUN_00564a60(k, id, m, e, 0);
                    if (p != 0)
                    {
                        self->FUN_005637e0(&out, &vec, k, id, m, e, id);
                        self->x18 = self->x18 + 0.01f;
                        r->SetTexture(**p, 0);
                        r->DrawPrims(6, 2, 4, &out);
                    }
                }
            }
        }
        r->SetTransparency(f2);
        id = (*v)[idx];
        e = m->GetOccupant(id, 0);
        if (e != 0)
        {
            k.c = (char)(id >> 8);
            p = self->FUN_00564a60(k, id, m, e, 1);
            if (p)
            {
                self->FUN_005637e0(&out, &vec, k, id, m, e, id);
                self->x18 = self->x18 + 0.01f;
                r->SetTexture(**p, 0);
                r->DrawPrims(6, 2, 4, &out);
            }
        }
    }
    {
        G457X** pp = flag ? &self->x48 : &self->x44;
        G457X* t = *pp;
        if (t != 0)
        {
            t->Begin();
            G457Vec pos;
            pos.y = vec.y + self->x18 + 0.2f;
            pos.x = vec.x;
            pos.z = vec.z;
            if ((id & 0xf000000) == 0x7000000)
            {
                pos.y = pos.y + g457_railLift;
            }
            G457IdXf xf;
            G457Mat3 rm;
            G457EulerToMatrix(&loc, &rm);
            xf.SetRotation(rm);
            xf.SetTranslation(pos);
            t->SetTransform(&xf);
            t->SetAlpha(1, f2);
            t->Draw(r, 0);
            t->End();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
