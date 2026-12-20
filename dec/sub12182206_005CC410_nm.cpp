struct VB { int vb0; };
struct M4 { float m[16];
  __forceinline void Init(float sc) {
    m[0] = sc; m[5] = -sc; m[10] = sc;
    m[4] = 0.0f; m[8] = 0.0f; m[12] = 0.0f;
    m[1] = 0.0f; m[9] = 0.0f; m[13] = 0.0f;
    m[2] = 0.0f; m[6] = 0.0f; m[14] = 0.0f;
    m[3] = 0.0f; m[7] = 0.0f; m[11] = 0.0f;
    m[15] = 1.0f; }
  __forceinline void Scale(float sc) { m[0] = sc; m[5] = -sc; m[10] = sc; }
};
struct DCtx {
    char pad_0x0[0x14]; int m14; int m18;
    void ResetModelViewTransform();
    void SetRenderState(void *s);
    void SetModel(VB *vb, void *xf);
    void SetTexture(void *tex, unsigned stage);
    void SetBlend(int a, int b, int c);
    void EnableLighting(bool on);
    void SetDepth(int d);
    void SetTransform(float *m, int k);
    void Draw(int prim, int fmt, int flags, void *mesh);
    void SetStage(int s);
    void Enable(bool on, int stage);
    int Flush();
    void Finish();
};
struct Proj { void Proj3(float *p); };
struct Child { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void Draw(DCtx *dc, int k); };
struct Rot { void DoRotationChange(int r); };
struct TexVec { void ****first; void ****last; void ****cap; };
struct TexSet0 { TexVec v[6]; };
extern float DAT_00b22f8c;
extern float DAT_00b22f90;
extern int DAT_00aa2048[][4];
extern bool DAT_00aa2040[];
extern int DAT_00aa2030[];
extern Proj *DAT_00b43dd8;
struct A0 { char pad_0x0[0x40]; };
struct B40 : virtual VB { };
struct Full : A0, B40 { };
#pragma code_seg(".text$005CC410")
int __fastcall FUN_005cc410(char *o, int _edx, DCtx *r, char p3)
{
    float v[3];
    int *slot;
    M4 mm; float *m = mm.m;
    if (p3 != 0)
        return 1;
    if (*(char *)(o - 0x9c) != 0)
        ((Rot *)(o - 0x19c))->DoRotationChange(r->m18);
    r->ResetModelViewTransform();
    r->SetRenderState(o - 0xa4);
    r->SetModel((Full *)(o - 0x19c), o - 0x144);
    mm.Init(DAT_00b22f8c);
    int x = *(int *)(o - 0x5c);
    int i = 0;
    slot = DAT_00aa2048[r->m18];
    if (x == 0 || x == 1 || x == 2)
        p3 = 1;
    else
        p3 = 0;
    do {
        int idx = *slot;
        if (((void **)(o - 0xc0))[idx] != 0) {
            r->SetTexture(**(*(TexSet0 **)(o - 0x84))->v[i].first[r->m14], 0);
            r->SetBlend(3, 3, 0);
            r->EnableLighting(DAT_00aa2040[i]);
            r->SetDepth(DAT_00aa2030[i]);
            float *pf = ((float **)(o - 0xc0))[idx];
            v[0] = pf[0]; v[1] = pf[1]; v[2] = pf[2];
            DAT_00b43dd8->Proj3(v);
            m[12] = -(DAT_00b22f8c * v[0]);
            m[13] = DAT_00b22f8c * v[1];
            m[14] = -(DAT_00b22f8c * v[2]);
            r->SetTransform(m, 0);
            r->Draw(6, 2, 4, ((void **)(o - 0xc0))[idx]);
        }
        i++;
        ++slot;
    } while (i <= 3);
    if (*(int *)(o - 0xac) != 0) {
        mm.Scale(DAT_00b22f90);
        float *pf2 = *(float **)(o - 0xac);
        v[0] = pf2[0]; v[1] = pf2[1]; v[2] = pf2[2];
        DAT_00b43dd8->Proj3(v);
        m[12] = -(DAT_00b22f90 * v[0]);
        m[13] = DAT_00b22f90 * v[1];
        m[14] = -(DAT_00b22f90 * v[2]);
        r->SetTransform(m, 0);
        r->EnableLighting(1);
        r->SetDepth(-1);
        r->SetTexture(**(*(TexSet0 **)(o - 0x84))->v[5].first[r->m14], 0);
        r->Draw(6, 2, 4, *(void **)(o - 0xac));
    }
    r->SetStage(0);
    if (*(int *)(o - 0xb0) != 0) {
        r->EnableLighting(0);
        r->SetDepth(-1);
        r->SetTexture(**(*(TexSet0 **)(o - 0x84))->v[4].first[r->m14], 0);
        r->Draw(6, 2, 0x10, *(void **)(o - 0xb0));
    }
    if (*(int *)(o - 0xa8) != 0) {
        r->Enable(0, 0);
        r->Draw(6, 1, 0x50, *(void **)(o - 0xa8));
        r->Enable(1, 0);
    }
    if (*(int *)(o - 0x88) != 0 && p3) {
        r->Enable(0, 0);
        r->Draw(6, 1, 0x10, *(void **)(o - 0x88));
        r->Enable(1, 0);
    }
    r->Flush();
    r->Finish();
    r->SetDepth(0);
    if (*(Child **)(o - 0x98) && p3)
        (*(Child **)(o - 0x98))->Draw(r, 0);
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005CC410
// cleaner: real virtual-base conversion (null-check polarity), matrix init helper, real texture vectors
