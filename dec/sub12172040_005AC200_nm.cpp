//@@block 005AC200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct V3_C200 { float x, y, z; };
struct VB_C200 { int fmt; short p4; unsigned short count; char* data; };
struct Nrm_C200 { V3_C200* b; V3_C200* e; V3_C200* c; };
struct Src_C200 { float x, y, z, u, v; };
struct Dst_C200 { float x, y, z; unsigned char col[4]; float u, v; };
struct FVec_C200 { float* b; float* e; float* c; };
struct Eff_C200 { int p[66]; FVec_C200 wig; float f114, f118, f11c, f120, f124, f128; FVec_C200 tab; };
struct Mgr_C200 { V4 virtual VB_C200** Get(unsigned i); };
int PackStandardVertexFormat_C200(int f);
void WigglePoint_C200(float t, FVec_C200* w, Dst_C200* p);
__forceinline int FloorI_C200(float v)
{
    float t = v - 0.5f + 12582912.0f;
    int i = *(int*)&t - 0x4B400000;
    int j = i + 1;
    if ((float)j == v) i = j;
    return i;
}
struct Proc_C200 {
    int p0;
    Mgr_C200* mgr;
    int p8;
    VB_C200** vbB; VB_C200** vbE;
    int p14[4];
    Nrm_C200* nB; Nrm_C200* nE;
    int p2c[5];
    Eff_C200* eff;
    bool CreateVertexNormals();
    void DeformModel(float t);
};
#pragma code_seg(".text$005AC200")
void Proc_C200::DeformModel(float t)
{
    if (nB == nE)
        CreateVertexNormals();
    Eff_C200* e = eff;
    float s = t * e->f114;
    float ox = s * e->f118;
    float oz = s * e->f11c;
    ox = ox - (float)(FloorI_C200(ox * 0.125f) << 3);
    oz = oz - (float)(FloorI_C200(0.125f * oz) * 8);
    for (unsigned i = 0; i < (unsigned)(vbE - vbB); i++)
    {
        if (vbB[i]->fmt != PackStandardVertexFormat_C200(2))
            continue;
        Src_C200* src = (Src_C200*)vbB[i]->data;
        Dst_C200* dst = (Dst_C200*)(*mgr->Get(i))->data;
        for (int j = 0; j < vbB[i]->count; j++)
        {
            dst[j].x = src[j].x;
            dst[j].y = src[j].y;
            dst[j].z = src[j].z;
            FVec_C200& wig = eff->wig;
            if (wig.b != wig.e)
                WigglePoint_C200(t, &wig, &dst[j]);
            float nu = ox + src[j].u;
            float nv = oz + src[j].v;
            dst[j].u = nu;
            dst[j].v = nv;
            if (eff->tab.b != eff->tab.e)
            {
                Eff_C200* f = eff;
                V3_C200* n = &nB[i].b[j];
                float* tab = f->tab.b;
                float val;
                unsigned n1 = (f->tab.e - tab) - 1;
                if (n1 == 0)
                {
                    val = tab[0];
                }
                else
                {
                    float pos = (float)(((n->z * f->f128 + n->y * f->f124 + n->x * f->f120) + 1.0f) * 0.5 * (float)n1);
                    unsigned k = FloorI_C200(pos);
                    float frac = pos - (float)k;
                    if (frac > 0.0f)
                        val = (tab[k + 1] - tab[k]) * frac + tab[k];
                    else
                        val = tab[k];
                }
                union { float f; unsigned i; } u;
                u.f = val + 49152.0f;
                unsigned b = u.i - 0x47400000;
                dst[j].col[3] = (unsigned char)((unsigned char)b - (unsigned char)(b >> 8));
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft uses continue inside a do-while, which skips i++ and loops forever on any buffer whose format does not match; rewritten as a for loop without volatile (u/v stored before the colour block as in the original)
// improves: 005AC200
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005AC200
