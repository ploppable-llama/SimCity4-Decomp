#include <vector>
struct Q267_007C61A0 { int x, y; };
struct PV64 : public std::vector<Q267_007C61A0> { void Clear(); };
struct Wk64 { Wk64() : n(0), i(0), x(0), y(0), dx(0), dy(0) {} unsigned n, i; float x, y, dx, dy; void Walk(float, float, float, float);
  };
struct O64 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual char Get(void *, PV64 *);
};
struct E64 { O64 *obj; char p4[5]; char f9; char pa[2]; unsigned c; unsigned d; char rest[0x18]; };
extern float DAT_00b46760, DAT_00b4675c;
class Grid64 {
public:
    char pad[0xa0];
    float wa0; float pa4; float wa8;
    std::vector<E64> ents;
    char Build(int idx, PV64 *out);
};
__forceinline bool Less64(unsigned a, unsigned b) { if (a < b) return true; return false; }
#pragma code_seg(".text$0064BE50")
char Grid64::Build(int idx, PV64 *out)
{
    if (idx >= 0 && (unsigned)idx < ents.size()) {
        E64 *e = &ents[idx];
        if (!e->f9 && e->obj)
            return e->obj->Get(this, out);
        Wk64 w;
        out->Clear();
        w.Walk(wa0 / DAT_00b46760, wa8 / DAT_00b4675c, (float)e->c, (float)e->d);
        unsigned n = w.n;
        unsigned i = w.i;
        while (Less64(i, n)) {
            Q267_007C61A0 p;
            p.x = (int)w.x;
            p.y = (int)w.y;
            w.x = w.dx + w.x;
            w.y = w.dy + w.y;
            ++i;
            out->push_back(p);
        }
        return 1;
    }
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0064BE50
