//@@block 007B5EF0
typedef unsigned int uint32_t;
struct IUnk {
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
struct PixFmt { int format; int bits; PixFmt(int f); };
__forceinline int BitsForFormat(int f)
{
    switch (f) {
    case 2: return 8;
    case 3: case 4: case 5: case 6: case 7: return 16;
    case 8: case 9: return 32;
    default: return 0;
    }
}
__forceinline PixFmt::PixFmt(int f) : format(f), bits(BitsForFormat(f)) {}
struct ISurface : IUnk {
    virtual bool Init(int w, int h, PixFmt fmt);
};
struct DisplayMode { int a; uint32_t depth; };
struct IDisplay {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual DisplayMode* GetMode(DisplayMode* tmp);
};
struct IRenderer {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual bool CreateSurface(ISurface** out);
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual IDisplay* GetDisplay();
};
extern IRenderer* g_renderer;
struct Tile { ISurface* surf; int b; };
struct TileVec {
    Tile* first; Tile* last; Tile* cap;
    void resize(uint32_t n);
};
struct cSC4TiledScrollingCanvas {
    char p0[0xc];
    TileVec tiles;     // 0x0c
    int m18, m1c, m20, m24;
    int tileW;         // 0x28
    int tileH;         // 0x2c
    int cols;          // 0x30
    int rows;          // 0x34
    int width;         // 0x38
    int height;        // 0x3c
    IUnk* source;      // 0x40
    bool Clear();
    bool Init(int w, int h, int tw, int th, IUnk* src);
};
#pragma code_seg(".text$007B5EF0")
bool cSC4TiledScrollingCanvas::Init(int w, int h, int tw, int th, IUnk* src)
{
    tileW = tw;
    tileH = th;
    width = w;
    height = h;
    cols = (w - 1) / tw + 2;
    rows = (h - 1) / th + 2;
    if (source != src) {
        IUnk* old = source;
        if (src)
            src->AddRef();
        source = src;
        if (old)
            old->Release();
    }
    IRenderer* r = g_renderer;
    DisplayMode tmp;
    int format = r->GetDisplay()->GetMode(&tmp)->depth > 16 ? 9 : 4;
    tiles.resize(cols * rows);
    Tile* e = tiles.last;
    for (Tile* t = tiles.first; t != e; ++t) {
        if (t->surf) {
            ISurface* s = t->surf;
            t->surf = 0;
            s->Release();
        }
        if (!r->CreateSurface(&t->surf)) {
            Clear();
            return false;
        }
        ISurface* s = t->surf;
        if (!s->Init(tileW, tileH, PixFmt(format))) {
            Clear();
            return false;
        }
    }
    m18 = 0;
    m1c = 0;
    m20 = 0;
    m24 = 0;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: cSC4TiledScrollingCanvas::Init rewritten: best draft returns false right after resize (the whole tile loop is dead code after return), never calls the renderer's CreateSurface slot 3 and mangles the format->bits switch; now resize cols*rows tiles, (re)create each surface and Init it with {format, bits}, Clear() on failure
// improves: 007B5EF0
