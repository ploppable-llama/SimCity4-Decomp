//@@block 004C2090
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
#include <vector>
struct Vec2 { float x, z; };
struct Item { char type; char pad_0x01[15]; Vec2 a; Vec2 b; char pad_0x20[0x34 - 0x20]; };
struct Items { Item* b; Item* e; };
struct Site { V4 V1 V1 V1 virtual void Pos(int*, int*); V4 V4 V4 V1 V1 V1 virtual Items* Cons(); };
struct Mgr { V4 V4 virtual Site* Find(int); };
struct Terrain { V1 virtual void AddRef(); virtual void Release(); V64 V16 V4 V4 V4 virtual void ToCell(float, float, int*, int*); };
struct Glyph { V1 virtual void AddRef(); virtual void Release(); virtual void Enable(int); virtual void Show(int); V4 V1 V1 V1 virtual void Set(int, void*, int); };
struct TexSvc { V4 V1 V1 V1 virtual void Get(const char*, Glyph**); };
struct GlyphRef {
    Glyph *p;
    GlyphRef() : p(0) {}
    GlyphRef(const GlyphRef &o) : p(o.p) { if (p) p->AddRef(); }
    ~GlyphRef() { if (p) p->Release(); }
    GlyphRef &operator=(const GlyphRef &o) {
        if (p != o.p) {
            if (p) p->Release();
            p = o.p;
            if (p) p->AddRef();
        }
        return *this;
    }
    Glyph **AsPPObj() { if (p) { Glyph *t = p; p = 0; t->Release(); } return &p; }
};
typedef std::vector<GlyphRef> GV;
extern Terrain* g_b43cec;
extern TexSvc* g_b43d1c;
void LotBounds(int, int, int, int*, int*);
struct PlaceLot
{
    char pad_0x00[0x30]; int id30; char pad_0x34[8]; int v3c; char pad_0x40[0xc]; Mgr* mgr; char pad_0x50[0xe8 - 0x50];
    GV blueV; GV redV;
    char GetLotCenter(int, int, int, int*, int*, int*);
    void SetConstraintFeedback(int* arg);
};
#define BLOCK(VEC, COUNT, NAME, FX_, R_, O_, F_) \
{ \
    FX_.x = it->a.x; \
    FX_.z = it->a.z; \
    t->ToCell(it->b.x + 8.0f, it->b.z + 8.0f, &R_[0], &R_[1]); \
    t->ToCell(FX_.x + 8.0f, FX_.z + 8.0f, &R_[2], &R_[3]); \
    R_[2]--; R_[3]--; \
    LotBounds(v3c, x, sizeZ, R_, O_); \
    O_[0] += cen[0]; \
    F_[0] = (float)O_[0]; \
    O_[1] += cen[1]; \
    F_[1] = (float)O_[1]; \
    O_[2] += cen[0]; \
    O_[3] += cen[1]; \
    F_[2] = (float)(O_[2] + 1); \
    F_[3] = (float)(O_[3] + 1); \
    if (COUNT >= VEC.size()) \
    { \
        do \
        { \
            VEC.resize(VEC.size() + 1); \
            TexSvc* ts = g_b43d1c; \
            ts->Get(NAME, VEC.back().AsPPObj()); \
        } while (COUNT >= VEC.size()); \
    } \
    if (VEC[COUNT].p) \
    { \
        VEC[COUNT].p->Set(0xc, F_, 4); \
        VEC[COUNT].p->Enable(0); \
    } \
    ++COUNT; \
}
#pragma code_seg(".text$004C2090")
void PlaceLot::SetConstraintFeedback(int* arg)
{
    Site* site = mgr->Find(id30);
    if (site)
    {
        Items* cons = site->Cons();
        int o0, o1;
        int cen[2];
        uint blue = 0, red = 0;
        int x = arg[0];
        int z = arg[2];
        if (GetLotCenter(v3c, x, z, &o0, &o1, cen))
        {
            int sizeZ;
            site->Pos(&x, &sizeZ);
            Terrain* t = g_b43cec;
            if (t) t->AddRef();
            Vec2 vB, vR;
            int rB[4], oB[4], rR[4], oR[4];
            float fB[4], fR[4];
            for (uint i = 0; i < (uint)(cons->e - cons->b); ++i)
            {
                Item* it = &cons->b[i];
                if (it->type == 5)
                    BLOCK(blueV, blue, "selection_blue", vB, rB, oB, fB)
                else if (it->type == 6)
                    BLOCK(redV, red, "selection_red", vR, rR, oR, fR)
            }
            if (t) t->Release();
        }
        for (uint a = blue; a < blueV.size(); ++a)
        {
            Glyph* g = blueV[a].p;
            if (g) g->Show(0);
        }
        for (uint c = red; c < redV.size(); ++c)
        {
            Glyph* g = redV[c].p;
            if (g) g->Show(0);
        }
    }
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004C2090
