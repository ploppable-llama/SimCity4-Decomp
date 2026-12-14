//@@block 00585C20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

struct V3_5C20 {
    float x, y, z;
    __forceinline V3_5C20() {}
    __forceinline V3_5C20(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_5C20 operator*(float s) const { return V3_5C20(x * s, y * s, z * s); }
    __forceinline V3_5C20& operator+=(const V3_5C20& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct Box_5C20 { V3_5C20 mn, mx; };
struct cS3DMeshBuilder_5C20 {
    void Clear();
    void SetDirLight(const V3_5C20&);
    void SetColour(const void*);
    void SetNormal(const V3_5C20&);
};
void __cdecl MakeBoxCorners_5C20(const Box_5C20&, V3_5C20*);
void __cdecl AddBoxMesh_5C20(cS3DMeshBuilder_5C20&, const V3_5C20*);
extern char g_B0A23C_5C20[];
extern char g_B0A230_5C20[];
extern char g_B0A248_5C20[];
extern float g_B22C50_5C20;
struct HeightMap_5C20 { V4 V4 V4 V1 V1 virtual float Get(unsigned, unsigned); };

struct cSC4EffectMaps_5C20 {
    V4 V1 V1 V1
    virtual float vf7(int, unsigned, unsigned);
    virtual void vf8(V3_5C20*, int, float, float);
    void UpdateMapsMesh();
};

#pragma code_seg(".text$00585C20")
void cSC4EffectMaps_5C20::UpdateMapsMesh()
{
    if (M(float**,0x14) == M(float**,0x18))
        return;
    cS3DMeshBuilder_5C20& mb = M(cS3DMeshBuilder_5C20,0x4c);
    mb.Clear();
    V3_5C20 v;
    v.x = 0.25f; v.y = 0.5f; v.z = 1.0f;
    mb.SetDirLight(v);
    mb.SetColour(g_B0A23C_5C20);
    v.x = 0.0f; v.y = 1.0f; v.z = 0.0f;
    mb.SetNormal(v);
    float cell = (float)M(unsigned,0x30);
    for (unsigned y = 0; y < M(unsigned,0x2c); ++y) {
        for (unsigned x = 0; x < M(unsigned,0x28); ++x) {
            if (M(float**,0x14)[0][M(unsigned,0x28) * y + x] != 0.0f) {
                double dc = cell;
                float half = (float)(dc * 0.45);
                float h0 = M(HeightMap_5C20*,0xc)->Get(x, y);
                float h1 = vf7(0, x, y);
                const char* col;
                if (h1 < h0) {
                    col = g_B0A230_5C20;
                    h1 = (h0 - h1) + (h0 - h1) + h1;
                } else {
                    col = g_B0A23C_5C20;
                }
                mb.SetColour(col);
                float fx = (float)(int)x * cell;
                float fy = (float)(int)y * cell;
                Box_5C20 bx;
                bx.mn.x = fx - half; bx.mn.y = h0; bx.mn.z = fy - half;
                bx.mx.x = fx + half; bx.mx.y = h1; bx.mx.z = fy + half;
                V3_5C20 c[8];
#define G_5C20 g_B22C50_5C20

                c[0].x = G_5C20; c[0].y = G_5C20; c[0].z = G_5C20;
                c[1].x = G_5C20; c[1].y = G_5C20; c[1].z = G_5C20;
                c[2].x = G_5C20; c[2].y = G_5C20; c[2].z = G_5C20;
                c[3].x = G_5C20; c[3].y = G_5C20; c[3].z = G_5C20;
                c[4].x = G_5C20; c[4].y = G_5C20; c[4].z = G_5C20;
                c[5].x = G_5C20; c[5].y = G_5C20; c[5].z = G_5C20;
                c[6].x = G_5C20; c[6].y = G_5C20; c[6].z = G_5C20;
                c[7].x = G_5C20; c[7].y = G_5C20; c[7].z = G_5C20;
                MakeBoxCorners_5C20(bx, c);
                AddBoxMesh_5C20(mb, c);
                mb.SetColour(g_B0A248_5C20);
                V3_5C20 nv;
                vf8(&nv, 0, fx, fy);
                float s2 = (float)(dc * 0.1);
                Box_5C20 b2;
                b2.mn.x = fx - s2; b2.mn.y = h1; b2.mn.z = fy - s2;
                b2.mx.x = fx + s2; b2.mx.y = h1; b2.mx.z = fy + s2;
                MakeBoxCorners_5C20(b2, c);
                V3_5C20 off = nv * cell;
                c[2] += off;
                c[3] += off;
                c[6] += off;
                c[7] += off;
                AddBoxMesh_5C20(mb, c);
            }
        }
    }
}
#pragma code_seg()


// submitted: noratheexplora
// improves: 00585C20
