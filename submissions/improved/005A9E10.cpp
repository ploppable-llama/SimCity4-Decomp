extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
void __cdecl RZSTLFree_005A9E10(void* p);

struct RandomTag_005A9E10 {};
struct E15_005A9E10 { int a, b, c, d; };
E15_005A9E10* __cdecl CopyE15_005A9E10(E15_005A9E10* first, E15_005A9E10* last, E15_005A9E10* result, const RandomTag_005A9E10&, int*); // 0x5a6480

struct E15Vec_005A9E10
{
    E15_005A9E10 *s, *f, *e;
    E15_005A9E10* begin() { return s; }
    E15_005A9E10* end() { return f; }
    void erase(E15_005A9E10* first, E15_005A9E10* last)
    {
        RandomTag_005A9E10 tag;
        E15_005A9E10* i = CopyE15_005A9E10(last, f, first, tag, (int*)0);
        f = i;
    }
    void clear() { erase(begin(), end()); }
};
struct Pos_005A9E10 { float x, y, z; };
struct PosVec_005A9E10 // vector<Pos>(n), constructor at 0x490b80
{
    Pos_005A9E10 *s, *f, *e;
    PosVec_005A9E10(unsigned n);
    ~PosVec_005A9E10() { if (s) RZSTLFree_005A9E10(s); }
    unsigned size() const { return f - s; }
};
struct Pair_005A9E10 { int a, b; };
struct PairVec_005A9E10 // vector<Pair>(n), constructor at 0x490c10
{
    Pair_005A9E10 *s, *f, *e;
    PairVec_005A9E10(unsigned n);
    ~PairVec_005A9E10() { if (s) RZSTLFree_005A9E10(s); }
};
struct Strip_005A9E10 { int a, b, c; };
struct StripVec_005A9E10 { Strip_005A9E10* s; Strip_005A9E10* f; Strip_005A9E10* e; unsigned size() const { return f - s; } };
struct StripList_005A9E10 { int pad0; StripVec_005A9E10 strips; };
struct Geom_005A9E10 { int stride; unsigned short pad4; unsigned short count; int data; };
struct Mesh_005A9E10 { Geom_005A9E10* geom; int pad4; StripList_005A9E10* strips; };
struct Info_005A9E10 { char pad[0xb]; unsigned char nStrips; };
struct MeshSet_005A9E10
{
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
    virtual unsigned GetCount();
    virtual Mesh_005A9E10* GetMesh(unsigned i);
    virtual void vfn_0x14();
    virtual Info_005A9E10* GetInfo(unsigned i);
};
void __cdecl Transform_005A9E10(unsigned n, int data, void* dst, int stride, int kind, int flags); // 0x8d0520
struct Scale_005A9E10 { char pad[0x1d8]; float f; };

struct Builder_005A9E10
{
    char pad0[0x24];
    Scale_005A9E10* scale;
    char pad28[0x1c4 - 0x28];
    float area;
    char pad1c8[0x1e8 - 0x1c8];
    float* density;
    char pad1ec[0x220 - 0x1ec];
    E15Vec_005A9E10 tris;
    char pad22c[0x254 - 0x22c];
    MeshSet_005A9E10* meshes;
    void AddQuad(Pos_005A9E10* pos, Pair_005A9E10* uv, int size, unsigned mesh); // 0x5a9150
    void BuildQuads();
};

#pragma code_seg(".text$005A9E10")
void Builder_005A9E10::BuildQuads()
{
    tris.clear();
    unsigned count = meshes->GetCount();
    for (unsigned i = 0; i < count; i++)
    {
        if (meshes->GetInfo(i)->nStrips > 0)
        {
            Mesh_005A9E10* mesh = meshes->GetMesh(i);
            for (unsigned j = 0; j < mesh->strips->strips.size(); j++)
            {
                Geom_005A9E10* g = mesh->geom;
                unsigned n = g->count;
                if ((n & 3) == 0)
                {
                    PosVec_005A9E10 pos(n);
                    PairVec_005A9E10 uv(n);
                    Pos_005A9E10* p = pos.s;
                    Transform_005A9E10(n, g->data, p, g->stride, 0, 0);
                    Transform_005A9E10(n, g->data, uv.s, g->stride, 7, 0);
                    float f = (float)sqrt(*density * area) * scale->f;
                    Pair_005A9E10* q = uv.s;
                    for (unsigned k = 0; k < pos.size(); k += 4, p += 4, q += 4)
                        AddQuad(p, q, (int)f, i);
                }
            }
        }
    }
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005A9E10
