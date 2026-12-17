extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
void* __cdecl RZSTLAlloc_005AA3A0(unsigned n);
void __cdecl RZSTLFree_005AA3A0(void* p);
extern const float DAT_00a8d45c_005AA3A0; // 16.0f

struct RandomTag_005AA3A0 {};
struct E15_005AA3A0 { int a, b, c, d; };
E15_005AA3A0* __cdecl CopyE15_005AA3A0(E15_005AA3A0* first, E15_005AA3A0* last, E15_005AA3A0* result, const RandomTag_005AA3A0&, int*); // 0x5a6480

struct E15Vec_005AA3A0
{
    E15_005AA3A0 *s, *f, *e;
    E15_005AA3A0* begin() { return s; }
    E15_005AA3A0* end() { return f; }
    void erase(E15_005AA3A0* first, E15_005AA3A0* last)
    {
        RandomTag_005AA3A0 tag;
        E15_005AA3A0* i = CopyE15_005AA3A0(last, f, first, tag, (int*)0);
        f = i;
    }
    void clear() { erase(begin(), end()); }
};
struct Pos_005AA3A0 { float x, y, z; };
struct PosVec_005AA3A0 // vector<Pos_005AA3A0>(n), constructor at 0x490b80
{
    Pos_005AA3A0 *s, *f, *e;
    PosVec_005AA3A0(unsigned n);
    ~PosVec_005AA3A0() { if (s) RZSTLFree_005AA3A0(s); }
};
struct Pair { int a, b; };
struct PairVec_005AA3A0
{
    Pair *s, *f, *e;
    PairVec_005AA3A0(unsigned n) : s(0), f(0), e(0)
    {
        s = n ? (Pair*)RZSTLAlloc_005AA3A0(n * sizeof(Pair)) : 0;
        f = s;
        e = s + n;
        Pair v;
        v.a = 0;
        v.b = 0;
        Pair* p = s;
        for (; n > 0; --n, ++p)
            if (p) { p->a = v.a; p->b = v.b; }
        f = p;
    }
    ~PairVec_005AA3A0() { if (s) RZSTLFree_005AA3A0(s); }
};

struct Tri_005AA3A0 { int a, b, c; };
struct Strip { int a, b, c; };
struct StripVec_005AA3A0 { Strip* s; Strip* f; Strip* e; unsigned size() const { return f - s; } };
struct StripList_005AA3A0 { int pad0; StripVec_005AA3A0 strips; };
struct Geom_005AA3A0 { int stride; unsigned short pad4; unsigned short count; int data; };
struct Mesh_005AA3A0 { Geom_005AA3A0* geom; int pad4; StripList_005AA3A0* strips; };
struct Info { char pad[0xb]; unsigned char nStrips; };
struct MeshSet_005AA3A0
{
    virtual void vfn_0x0_005AA3A0(); virtual void vfn_0x4_005AA3A0(); virtual void vfn_0x8_005AA3A0();
    virtual unsigned GetCount();
    virtual Mesh_005AA3A0* GetMesh(unsigned i);
    virtual void vfn_0x14_005AA3A0();
    virtual Info* GetInfo(unsigned i);
};
struct TriIter_005AA3A0 // 0x80ae60 ctor, 0x80ae70 dtor
{
    char data[0x2c];
    TriIter_005AA3A0();
    ~TriIter_005AA3A0();
    void Init(Mesh_005AA3A0* m, unsigned strip); // 0x80b320
    bool Next(Tri_005AA3A0* t);                 // 0x80b420
};
void __cdecl Transform(unsigned n, int data, void* dst, int stride, int kind, int flags); // 0x8d0520
struct Scale_005AA3A0 { char pad[0x1d8]; float f; };

struct Builder
{
    char pad0[0x24];
    Scale_005AA3A0* scale;
    char pad28[0x1c4 - 0x28];
    float area;
    char pad1c8[0x1e8 - 0x1c8];
    float* density;
    char pad1ec[0x220 - 0x1ec];
    E15Vec_005AA3A0 tris;
    char pad22c[0x254 - 0x22c];
    MeshSet_005AA3A0* meshes;
    void AddTri_005AA3A0(PosVec_005AA3A0* pos, PairVec_005AA3A0* uv_005AA3A0, Tri_005AA3A0* t, float f, unsigned mesh); // 0x5a9ff0
    void Build();
};

#pragma code_seg(".text$005AA3A0")
void Builder::Build()
{
    tris.clear();
    unsigned count = meshes->GetCount();
    for (unsigned i = 0; i < count; i++)
    {
        if (meshes->GetInfo(i)->nStrips > 0)
        {
            Mesh_005AA3A0* mesh = meshes->GetMesh(i);
            TriIter_005AA3A0 it;
            for (unsigned j = 0; j < mesh->strips->strips.size(); j++)
            {
                Geom_005AA3A0* g = mesh->geom;
                unsigned n = g->count;
                it.Init(mesh, j);
                PosVec_005AA3A0 pos(n);
                PairVec_005AA3A0 uv_005AA3A0(n);
                Transform(n, g->data, pos.s, g->stride, 0, 0);
                Transform(n, g->data, uv_005AA3A0.s, g->stride, 7, 0);
                float f = DAT_00a8d45c_005AA3A0 / ((float)sqrt(*density * area) * scale->f);
                Tri_005AA3A0 t;
                while (it.Next(&t))
                    AddTri_005AA3A0(&pos, &uv_005AA3A0, &t, f, i);
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
