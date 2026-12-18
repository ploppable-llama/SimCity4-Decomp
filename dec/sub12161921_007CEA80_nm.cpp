#include <vector>
struct cRZString { void *vt; int a, b, c, d; };
bool __cdecl RZWildcardMatchStrings(const cRZString &, const cRZString &, bool);
struct Pair_s007CEA80 { int i; int v; };
struct Ent_s007CEA80 { unsigned i; cRZString s; };
typedef std::vector<Pair_s007CEA80> PV;
typedef std::vector<Ent_s007CEA80> EV;
struct Rec_s007CEA80 {
    char p0[0x14]; unsigned m14; unsigned m18; EV v1c; EV v28; PV v34; PV v40;
};
struct Tgt_s007CEA80 { char p[0x24]; unsigned m24; std::vector<cRZString> a28; std::vector<float> f34; bool Run(Rec_s007CEA80 *o); };
#pragma code_seg(".text$007CEA80")
bool Tgt_s007CEA80::Run(Rec_s007CEA80 *o)
{
    unsigned i;
    if ((o->m14 ^ o->m18) != (m24 & o->m18))
        return true;
    for (i = 0; i < o->v34.size(); i++) {
        if ((float)o->v34[i].v <= f34[o->v34[i].i])
            return true;
    }
    for (i = 0; i < o->v40.size(); i++) {
        if ((float)o->v40[i].v >= f34[o->v40[i].i])
            return true;
    }
    for (i = 0; i < o->v1c.size(); i++) {
        if (RZWildcardMatchStrings(a28[o->v1c[i].i], o->v1c[i].s, false))
            return true;
    }
    for (i = 0; i < o->v28.size(); i++) {
        if (!RZWildcardMatchStrings(a28[o->v28[i].i], o->v28[i].s, false))
            return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007CEA80
