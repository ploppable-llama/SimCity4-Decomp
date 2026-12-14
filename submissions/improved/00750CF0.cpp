#include <hash_map>
//@@block 00750CF0
struct Color_750CF0 { float r, g, b, a; Color_750CF0 &operator=(const Color_750CF0 &o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; } };
struct TexKey_750CF0 { unsigned long type, group, instance; };
struct Tile_750CF0 {
    TexKey_750CF0 tex;
    unsigned char p0c[2];
    unsigned char alpha;
    unsigned char p0f;
    Color_750CF0 color;
    int combiner;
};
struct TexRef_750CF0 { void **tex; int Release(); };
struct TexMgr_750CF0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual bool GetTexture(const Tile_750CF0 *t, TexRef_750CF0 **out);
};
#define VS10_750CF0(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();
struct Terrain_750CF0 {
    VS10_750CF0(a) VS10_750CF0(b) VS10_750CF0(c) VS10_750CF0(d) VS10_750CF0(e) VS10_750CF0(f) VS10_750CF0(g)
    virtual bool IsLit(unsigned long x, unsigned long z);
};
struct Combiner_750CF0 { unsigned char mode; };
extern Combiner_750CF0 g_comb_750CF0;
extern char g_rsNormal_750CF0[];
extern char g_rsSecond_750CF0[];
extern char g_idxLit_750CF0[];
extern char g_idxDark_750CF0[];
struct DC_750CF0 {
    char p0[0x78];
    bool useColor;
    void ResetModelViewTransform();
    void SetRenderState(void *rs);
    void SetTransparency(float a);
    void SetTexture(void *t, int stage);
    void SetTexWrap(int u, int v, int stage);
    void SetTexFilter(int a, int b, int stage);
    void SetTexColor(const Color_750CF0 *c);
    void SetCombiner(Combiner_750CF0 *c, int stage);
    void SetVertexBuffer(int fmt, int n, void *v);
    void DrawIndexed(int first, int n, void *idx);
    void ResetTransparency();
};
void SetTileVerts_7504F0(void *verts, const Tile_750CF0 *t);
bool ColorDiffers_7507A0(const Color_750CF0 *a, const Color_750CF0 *b);
typedef std::hash_map<unsigned long, Tile_750CF0> TileMap_750CF0;
struct Area_750CF0 {
    char p0[0x3c];
    char verts[0x50];
    TileMap_750CF0 tiles;
    char pa0[0xb4 - 0xa0];
    Terrain_750CF0 *terrain;
    char pb8[0xc0 - 0xb8];
    unsigned long width;
    TexMgr_750CF0 *texMgr;
    void BuildQuad(void *verts, unsigned long id);
    bool Draw(DC_750CF0 *dc);
};
#pragma code_seg(".text$00750CF0")
bool Area_750CF0::Draw(DC_750CF0 *dc)
{
    if (!tiles.empty()) {
        Color_750CF0 color;
        color.r = -1.0f;
        color.g = -1.0f;
        color.b = -1.0f;
        color.a = -1.0f;
        int lastComb = -1;
        dc->ResetModelViewTransform();
        for (int pass = 0; pass < 1; pass++) {
            if (pass == 0)
                dc->SetRenderState(g_rsNormal_750CF0);
            else
                dc->SetRenderState(g_rsSecond_750CF0);
            TexRef_750CF0 *tex = 0;
            TexKey_750CF0 key;
            key.type = 0;
            key.group = 0;
            key.instance = 0;
            for (TileMap_750CF0::iterator it = tiles.begin(); it != tiles.end(); ++it) {
                Tile_750CF0 *t = &(*it).second;
                BuildQuad(verts, (*it).first);
                SetTileVerts_7504F0(verts, t);
                float alpha = (float)t->alpha * 0.003921569f;
                if (pass == 1)
                    alpha *= 0.67f;
                dc->SetTransparency(alpha);
                const TexKey_750CF0 &tk = t->tex;
                unsigned long ty = tk.type;
                if (key.type != ty || key.group != tk.group || key.instance != tk.instance) {
                    key.type = ty; key.group = tk.group; key.instance = tk.instance;
                    if (tex) {
                        TexRef_750CF0 *old = tex;
                        tex = 0;
                        old->Release();
                    }
                    if (!texMgr->GetTexture(t, &tex))
                        continue;
                }
                if (tex) {
                    dc->SetTexture(*tex->tex, 0);
                    dc->SetTexWrap(2, 2, 0);
                    dc->SetTexFilter(1, 1, 0);
                    if (dc->useColor) {
                        if (ColorDiffers_7507A0(&color, &t->color)) {
                            color = t->color;
                            dc->SetTexColor(&t->color);
                        }
                        int comb = t->combiner;
                        if (lastComb != comb) {
                            g_comb_750CF0.mode = (unsigned char)comb;
                            lastComb = comb;
                            dc->SetCombiner(&g_comb_750CF0, 0);
                        }
                    }
                    unsigned long z = (*it).first / width;
                    unsigned long x = (*it).first % width;
                    dc->SetVertexBuffer(2, 4, verts);
                    if (terrain->IsLit(x, z))
                        dc->DrawIndexed(0, 6, g_idxLit_750CF0);
                    else
                        dc->DrawIndexed(0, 6, g_idxDark_750CF0);
                }
            }
            if (tex)
                tex->Release();
        }
        dc->ResetTransparency();
    }
    return true;
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
// improves: 00750CF0
// submitted: noratheexplora
// improves: 00750CF0
