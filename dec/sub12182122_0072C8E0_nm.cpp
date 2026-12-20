#include <hash_map>
//@@block 0072C8E0
struct Rel_72C8E0 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct Auto_72C8E0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6();
    virtual void GetSize(int *w, int *h);
};
typedef std::hash_map<unsigned, Auto_72C8E0 *> AutoMap_72C8E0;
struct Src_72C8E0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
    virtual void a18(); virtual void a19();
    virtual AutoMap_72C8E0 *GetMap();
};
extern Src_72C8E0 *g_src_72C8E0;
struct Placer_72C8E0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6();
    virtual void Place(Rel_72C8E0 *r, Auto_72C8E0 *a, int p, int q);
};
struct Mgr_72C8E0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
    virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29();
    virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35();
    virtual Placer_72C8E0 *GetPlacer();
};
struct Occ_72C8E0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
    virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21();
    virtual bool CanPlace(int x, int y, int w, int h, int a, Rel_72C8E0 **out, int b, int c, Auto_72C8E0 *o);
};
void Yield_5F9140(int ms, int b);
struct Rect_72C8E0 { int x0, y0, x1, y1; };
struct Walker_72C8E0 {
    unsigned char state;
    int x, y;
    int pad_0xc;
    Rect_72C8E0 rc;
    __forceinline Walker_72C8E0(const Rect_72C8E0 &r) : state(0), x(r.x0), y(r.y0), rc(r) {
        if (rc.x1 < rc.x0) rc.x1 = rc.x0;
        if (rc.y1 < rc.y0) rc.y1 = rc.y0;
    }
    __forceinline bool Next() {
        if (state == 2) return false;
        if (state == 0) state = 1;
        else if (++x > rc.x1) { x = rc.x0; if (++y > rc.y1) { state = 2; return false; } }
        return true;
    }
};
struct Sys_72C8E0 {
    void *vt;
    Occ_72C8E0 occ;
    char pad[0x20 - 8];
    Mgr_72C8E0 *mgr;
    int pad24;
    int width;
    int height;
    void Run();
};
#pragma code_seg(".text$0072C8E0")
void Sys_72C8E0::Run()
{
    AutoMap_72C8E0 *m = g_src_72C8E0->GetMap();
    Rect_72C8E0 rc = { 0, 0, width - 1, height - 1 };
    Walker_72C8E0 wk(rc);
    int count = 0;
    for (AutoMap_72C8E0::iterator it = m->begin(); it != m->end(); ++it) {
        Auto_72C8E0 *a = (*it).second;
        int w, h;
        a->GetSize(&w, &h);
        if (!wk.Next())
            return;
        Rel_72C8E0 *r;
        bool ok;
        do {
            r = 0;
            ok = occ.CanPlace(wk.x, wk.y, w, h, 0, &r, 1, 0, a);
            if (ok)
                break;
        } while (wk.Next());
        if (!ok)
            return;
        mgr->GetPlacer()->Place(r, a, 0, 0);
        r->Release();
        for (int n = w + 1; n != 0; --n)
            wk.Next();
        if (++count % 16 == 0)
            Yield_5F9140(1000, 1);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0072C8E0
