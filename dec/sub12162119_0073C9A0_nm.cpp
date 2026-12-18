//@@block 0073C9A0
struct G994_TexB { int Release(); };
struct G994_TexMgr { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void Get(int id, G994_TexB** out); };
struct G994_Rect { int x, y, w, h; };
struct G994_Kind { int v; };
struct G994_OvMgr {
    char pad[0x5c]; int w; int h; char pad2[0x2c]; G994_TexMgr* tm;
    int AddOverlayForRect(G994_TexB*, G994_Rect*, float*, G994_Kind);
    int AddHeightMap(int id);
};
#pragma code_seg(".text$0073C9A0")
int G994_OvMgr::AddHeightMap(int id)
{
    G994_Kind kind = {0x12};
    G994_Rect r;
    float m[16];
    G994_TexB* tex;
    r.w = w;
    r.h = h;
    tex = 0;
    m[1] = 0; m[9] = 0; m[13] = 0;
    m[2] = 0; m[6] = 0; m[10] = 1.0f; m[14] = 0;
    m[3] = 0; m[7] = 0; m[11] = 0; m[15] = 1.0f;
    m[0] = 0; m[4] = 0; m[8] = 0; m[12] = 0;
    m[5] = 2.0f / (float)w;
    r.x = 0;
    r.y = 0;
    tm->Get(id, &tex);
    int res = AddOverlayForRect(tex, &r, m, kind);
    if (tex)
        tex->Release();
    return res;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0073C9A0
