#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern void *g_vt_a86364;
void *__cdecl G20New(unsigned n);
inline void *operator new(unsigned, void *p) { return p; }
struct Rect { int x0, y0, x1, y1; };
struct cBitGrid
{
    void *vt;
    unsigned w, h, words;
    unsigned **rows;
    cBitGrid *Init(unsigned w_, unsigned h_, const bool *fill);
    void Free();
    cBitGrid(unsigned w_, unsigned h_, const bool *fill) { Init(w_, h_, fill); }
    ~cBitGrid() { vt = &g_vt_a86364; Free(); }
};
struct cIFilterA { V1 virtual void Begin(); virtual void End(); };
struct cIFilterB { V1 };
struct cFilterBase : cIFilterA, cIFilterB { int m8; cFilterBase(); };
struct cFilter : cFilterBase { cFilter() {} virtual void Begin(); virtual void End(); virtual void VP(vslot,__COUNTER__)(); };
struct Occ { V4 V1 V1 virtual void Update(int, Rect *, int, unsigned __int64 v, int, int, int, int, int, int); };
struct LC { V4 V4 V4 V1 V1 virtual char s14(); char p[0x1c]; unsigned char b20; unsigned char b21; };
struct Grid { V4 V1 V1 V1 virtual void s7(int, int, int, int, int, void *, int, int); };
struct View { V1 V1 virtual void Release(); V16 V16 V1 virtual void s36(int); };
struct Ren { V16 V4 V1 V1 virtual char s22(int, int, int, int, int, View **, int, char, LC *); V1 V1 virtual void Invalidate(int, int, int, int); };
struct Pl { V4 V1 V1 V1 virtual void s7(View *, LC *, int, int); };
struct Mod { V16 V16 V4 virtual Pl *s36(); };
extern Occ *g_b43d00;
extern Ren *g_b43d08;
extern Mod *g_b43d68;
struct LotEd {
    char p[0x190]; LC *m190; int m194; Grid *m198; char p19c[0x40]; unsigned char m1dc; char p1dd[3]; int m1e0; int m1e4;
    void Refresh3DView();
};
#pragma code_seg(".text$0047BE20")
void LotEd::Refresh3DView()
{
    Ren *ren = g_b43d08;
    Occ *occ = g_b43d00;
    if (m190) {
        bool fill = true;
        Rect r;
        r.x0 = 0;
        r.y0 = 0;
        r.x1 = 26;
        r.y1 = 26;
        cBitGrid grid(27, 27, &fill);
        cIFilterA *f = new (G20New(sizeof(cFilter))) cFilter;
        f->Begin();
        occ->Update(1, &r, 0, 0x2000, 0, 0, 0, 0, 0, 0);
        f->End();
        ren->Invalidate(0, 0, 26, 26);
        Mod *mod = g_b43d68;
        View *view = 0;
        char c = m190->s14();
        if (m1e0 == 0) {
            m198->s7(0, 0, m190->b20 + 1, 0, 9, m198, 1, -1);
            m198->s7(0, 0, 0, m190->b21 + 1, 9, m198, 1, -1);
            m198->s7(0, m190->b21 + 1, m190->b20 + 1, m190->b21 + 1, 9, m198, 1, -1);
            m198->s7(m190->b20 + 1, 0, m190->b20 + 1, m190->b21 + 1, 9, m198, 1, -1);
        }
        if (ren->s22(1, 1, m190->b20, m190->b21, 2, &view, 1, c, m190)) {
            mod->s36()->s7(view, m190, m1e4, 0);
            view->s36(m1dc);
            view->Release();
        }
        return;
    }
    bool fill = true;
    Rect r;
    r.x0 = 0;
    r.y0 = 0;
    r.x1 = 26;
    r.y1 = 26;
    cBitGrid grid(27, 27, &fill);
    occ->Update(1, &r, 0, 0x2000, 0, 0, 0, 0, 0, 0);
    ren->Invalidate(0, 0, 26, 26);
}
#pragma code_seg()

// submitted: wave15-a; model claude-opus-5-5
// improves: 0047BE20
// submitted: noratheexplora
// improves: 0047BE20
