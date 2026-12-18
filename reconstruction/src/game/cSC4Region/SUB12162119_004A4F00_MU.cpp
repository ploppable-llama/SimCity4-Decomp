#include <hash_map>
struct City845o_004A4F00 { virtual void v0_004A4F00(); virtual void AddRef(); virtual void v2_004A4F00(); virtual void v3(); virtual void v4(); virtual void GetPos(int *, int *); virtual void v6_004A4F00(); virtual void GetSize(int *, int *); };
struct AR845o_004A4F00 { City845o_004A4F00 *p; };
void *G20NewArray_004A4F00(unsigned);
struct G257K2_004A4F00 { unsigned a, b; bool operator==(const G257K2_004A4F00&o) const { return a==o.a && b==o.b; } };
struct G257H4A4_004A4F00 { unsigned operator()(const G257K2_004A4F00& k) const { return ((k.a & 0xf) << 4) | (k.b & 0xf); } };
typedef std::hash_map<G257K2_004A4F00, int, G257H4A4_004A4F00> CityMap845o_004A4F00;
struct Reg845o_004A4F00 { char pad_0x0[0x50]; CityMap845o_004A4F00 cities; void InsertCity(City845o_004A4F00 *c); };
#pragma code_seg(".text$004A4F00")
void Reg845o_004A4F00::InsertCity(City845o_004A4F00 *c)
{
    int px, pz;
    c->GetPos(&px, &pz);
    int w, h;
    c->GetSize(&w, &h);
    AR845o_004A4F00 *m = (AR845o_004A4F00 *)G20NewArray_004A4F00(4);
    AR845o_004A4F00 *ar;
    if (m) { m->p = c; c->AddRef(); ar = m; } else ar = 0;
    for (int i = 0; i < w; ++i)
        for (int j = 0; j < h; ++j)
        {
            G257K2_004A4F00 k; k.a = px + i; k.b = j + pz;
            cities[k] = (int)ar;
        }
}
#pragma code_seg()
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
