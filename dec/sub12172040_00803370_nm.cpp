//@@block 00803370
#include <vector>
#pragma intrinsic(sqrt)
extern "C" double __cdecl sqrt(double);

extern float DAT_00b4e714;
void RZSTLFree(void *);   // the default vector component (zero)

struct V3_3370 {
    float x, y, z;
    V3_3370() : x(DAT_00b4e714), y(DAT_00b4e714), z(DAT_00b4e714) {}
    V3_3370(const V3_3370 &o) : x(o.x), y(o.y), z(o.z) {}
    V3_3370 &operator=(const V3_3370 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct VB_3370 { int fmt; unsigned short stride; unsigned short count; char *data; };

struct Prim_3370 { int a, b, c; };
struct Prims_3370 { int pad_0x0; std::vector<Prim_3370> prims; };
struct MeshBuf_3370 { int pad_0x0, pad_0x4; Prims_3370 *prims; };

struct Mgr_3370 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual MeshBuf_3370 *Get(unsigned i);
};

// nS3D triangle walker: Init 0x80B320 on its +4 part, Next 0x80B420
struct TriSrc_3370 {
    void Init(MeshBuf_3370 *mb, unsigned prim);
    int pad[9];
};
struct TriIter_3370 {
    int pad_0x0;
    TriSrc_3370 src;
    int pad_0x28;
    TriIter_3370();
    ~TriIter_3370();
    bool Next(int *tri);
};

void ComputeTriNormal_3370(V3_3370 *a, V3_3370 *b, V3_3370 *c, V3_3370 *n);  // 0x80B490

struct Proc_3370 {
    int pad_0x0;
    Mgr_3370 *mgr;
    int pad_0x8;
    VB_3370 **vbB, **vbE;
    int pad_0x14[4];
    std::vector<std::vector<V3_3370> > normals;   // 24
    void CreateVertexNormals();
};

#pragma code_seg(".text$00803370")
void Proc_3370::CreateVertexNormals()
{
    TriIter_3370 iter;
    V3_3370 a, b, c;
    normals.clear();
    std::vector<float> weights;
    normals.resize(vbE - vbB, std::vector<V3_3370>());
    for (unsigned i = 0; i < normals.size(); i++)
    {
        unsigned count = vbB[i]->count;
        normals[i].resize(count, V3_3370());
        weights.resize(count, 0.0f);
        for (float *w = weights.begin(); w != weights.end(); ++w)
            *w = 0.0f;
        VB_3370 *vb = vbB[i];
        unsigned stride = vb->stride;
        char *data = vb->data;
        for (unsigned j = 0; j < mgr->Get(i)->prims->prims.size(); j++)
        {
            int tri[3];
            iter.src.Init(mgr->Get(i), j);
            while (iter.Next(tri))
            {
                a = *(V3_3370 *)(data + tri[0] * stride);
                b = *(V3_3370 *)(data + tri[1] * stride);
                c = *(V3_3370 *)(data + tri[2] * stride);
                V3_3370 n;
                ComputeTriNormal_3370(&a, &b, &c, &n);
                V3_3370 &n0 = normals[i][tri[0]];
                n0.x += n.x; n0.y += n.y; n0.z += n.z;
                V3_3370 &n1 = normals[i][tri[1]];
                n1.x += n.x; n1.y += n.y; n1.z += n.z;
                V3_3370 &n2 = normals[i][tri[2]];
                n2.x += n.x; n2.y += n.y; n2.z += n.z;
                float len = (float)sqrt(n.z * n.z + n.y * n.y + n.x * n.x);
                weights[tri[0]] += len;
                weights[tri[1]] += len;
                weights[tri[2]] += len;
            }
        }
        int nw = weights.size();
        for (int k = 0; k < nw; k++)
        {
            if (weights[k] > 0.0f)
            {
                float inv = 1.0f / weights[k];
                V3_3370 &v = normals[i][k];
                v.x *= inv;
                v.y *= inv;
                v.z *= inv;
            }
        }
    }

}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00803370
// cleaner: full rewrite from the asm with real types (std::vector normals/weights, triangle iterator, V3) replacing the Ghidra-preamble draft with volatile
