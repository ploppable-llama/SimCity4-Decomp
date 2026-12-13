#include <string>
void *__cdecl G20NewArray(unsigned);
struct cIGZUnknown { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
struct LotConfig : cIGZUnknown {
    int m4; int id; int mC; std::string name; int p1c; bool f20; bool f21; char p22[0xe]; float f30; float f34; float f38; char p3c[6]; bool f42; char p43[0xc0-0x43];
    LotConfig();
};
struct Rect { int x0, y0, x1, y1; };
struct LotEd {
    char p0[0x12c]; bool m12c; char p12d[0x164 - 0x12d];
    Rect m164; int m174; std::string m178; int p184;
    cIGZUnknown *m188; cIGZUnknown *m18c; LotConfig *cfg;
    void SetTitle();
    bool NewLot();
};
struct Box { int hdr; std::string s; int post; Box(const char *c) : s(c) {} };
struct Box2 { std::string s; int post; Box2(const char *c) : s(c) {} };
#pragma code_seg(".text$00483B20")
bool LotEd::NewLot()
{
    m164.x0 = 0;
    m164.y0 = 0;
    m164.x1 = 0;
    m164.y1 = 0;
    m178.erase(0, std::string::npos);
    if (m188) {
        m188->Release();
        m188 = 0;
    }
    if (m18c) {
        m18c->Release();
        m18c = 0;
    }
    void *mem = G20NewArray(sizeof(LotConfig));
    LotConfig *lc = mem ? new (mem) LotConfig : 0;
    LotConfig *old = cfg;
    if (lc != old) {
        if (lc) lc->AddRef();
        cfg = lc;
        if (old) old->Release();
    }
    cfg->id = 0;
    cfg->name = Box("New Lot").s;
    cfg->f20 = true;
    cfg->f21 = true;
    cfg->f38 = 5.0f;
    cfg->f30 = 90.0f;
    cfg->f34 = 0.0f;
    cfg->f42 = false;
    m12c = false;
    SetTitle();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00483B20
