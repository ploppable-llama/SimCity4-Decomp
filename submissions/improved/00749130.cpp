#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Key3_M { unsigned t, g, i; };
struct Pt_M { float x, y; };
struct Info_M { char pad[0x2c]; unsigned lim; unsigned inst; float rmax; };
struct Req_M { char pad[0x14]; char on; char p15[3]; int m18; char p1c[4]; Info_M* info; };
struct Sink_M { V4 V1 virtual void Emit(Key3_M* k, Pt_M* p, int a, float r); };
struct Rng_M { double RandomDoubleRangeUniform(double lo, double hi); };
extern Rng_M DAT_00b4bc78;
typedef std::map<unsigned int, int> MapUI;
struct Lot_M {
    char pad[0x28]; unsigned w, h; char pad30[8]; unsigned stride; char pad3c[0x14]; float xmax, ymax; char pad58[0xa0];
    Sink_M* sink; char padfc[0xd8]; MapUI map;
    char F(unsigned cell, Req_M* r);
};
__forceinline int& GetCount(MapUI& m, unsigned k)
{
    MapUI::iterator it = m.find(k);
    if (it == m.end())
        return (*m.insert(MapUI::value_type(k, 0)).first).second;
    return (*it).second;
}
#pragma code_seg(".text$00749130")
char Lot_M::F(unsigned cell, Req_M* r)
{
    if (sink && r->info && r->on)
    {
        unsigned x = cell % stride;
        unsigned y = cell / stride;
        if (x < w && y < h)
        {
            int& c = GetCount(map, stride * y + x);
            if ((unsigned)c <= r->info->lim)
            {
                ++c;
                Info_M* inf = r->info;
                Key3_M k;
                k.i = inf->inst;
                k.t = 0x7ab50e44;
                k.g = 0x891b0e1a;
                Pt_M pt;
                pt.x = 0;
                pt.y = 0;
                float rr;
                if (inf->rmax > 0.0f)
                    rr = (float)DAT_00b4bc78.RandomDoubleRangeUniform(0.0, inf->rmax);
                else
                    rr = 0.0f;
                float x0 = (float)(int)x * 16.0f;
                float y0 = (float)(int)y * 16.0f;
                float x1 = 16.0f + x0;
                float y1 = y0 + 16.0f;
                if (x1 > xmax) x1 = xmax;
                if (y1 > ymax) y1 = ymax;
                pt.x = (float)DAT_00b4bc78.RandomDoubleRangeUniform(x0, x1);
                pt.y = (float)DAT_00b4bc78.RandomDoubleRangeUniform(y0, y1);
                sink->Emit(&k, &pt, r->m18, rr);
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00749130
