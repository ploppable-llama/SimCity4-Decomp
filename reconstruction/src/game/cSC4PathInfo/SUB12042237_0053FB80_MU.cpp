#include <hash_map>
#include <vector>
typedef unsigned int uint;
typedef unsigned char uchar;
struct Val_0053FB80 { int p0, p1, p2; uint x0c; };
typedef std::hash_map<unsigned long, Val_0053FB80> ValMap_0053FB80;
struct ValMapB_0053FB80 : ValMap_0053FB80 { iterator begin(); };
struct RNG_0053FB80 { uint Rand(uint n); };
struct cSC4PathInfo_0053FB80 { char pad_u1[0x1c]; ValMapB_0053FB80 t; Val_0053FB80* GetRandomPathWildcard(int a, uchar b, uchar c, RNG_0053FB80* rng, uint* outKey, uint* outVal); };
#pragma code_seg(".text$0053FB80")
Val_0053FB80* cSC4PathInfo_0053FB80::GetRandomPathWildcard(int a, uchar b, uchar c, RNG_0053FB80* rng, uint* outKey, uint* outVal)
{
    Val_0053FB80* result = 0;
    std::vector<unsigned long> vals;
    std::vector<unsigned long> keys;
    uint count = 0;
    uint mask = 0xff00ffff;
    if (a == 0)
        mask = 0xf000ffff;
    if (b == 0xff)
        mask &= 0xffff00ff;
    if (c == 0xff)
        mask &= 0xffffff00;
    uint key = (((uint)a << 16 | b) << 8 | c) & mask;
    ValMap_0053FB80::iterator it;
    ValMap_0053FB80::iterator t0 = t.begin();
    for (it = t0; it != t.end(); ++it) {
        if (((*it).first & mask) == key) {
            ++count;
            vals.push_back((unsigned long)&(*it).second);
            if (outKey)
                keys.push_back((*it).first);
        }
    }
    if (count > 0) {
        uint idx = rng->Rand(count);
        result = (Val_0053FB80*)vals[idx];
        if (outVal)
            *outVal = result->x0c;
        if (outKey)
            *outKey = keys[idx];
    }
    return result;
}
#pragma code_seg()
// submitted: draft8-a; model claude-opus-5-5
