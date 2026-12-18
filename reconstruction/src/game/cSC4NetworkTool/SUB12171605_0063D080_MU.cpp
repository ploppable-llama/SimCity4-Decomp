#include <string>
struct __declspec(novtable) ZIS_0063D080_0063D080 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_0063D080_0063D080 : public ZIS_0063D080_0063D080, public std::string {
public:
    ZRS_0063D080_0063D080() : refCount(0) {}
    virtual ~ZRS_0063D080_0063D080() {}
    unsigned refCount;
};
char SplitString_0063D080_0063D080(const char*, int, char, ZRS_0063D080_0063D080*, unsigned int*);
int SpecAtoi_0063D080(const char*);
struct NKey_0063D080 { unsigned int x, y; };
struct NFlag_0063D080 { unsigned char b; };
struct NVal_0063D080 { unsigned int a; NFlag_0063D080 f; };
struct NMap_0063D080 { NVal_0063D080* Get(const NKey_0063D080*); };
__forceinline unsigned char MakeFlag_0063D080(unsigned char lo, bool hi) { return hi ? lo | 0x80 : lo; }
#pragma code_seg(".text$0063D080")
void AddMultiTypeIntersectionSolution_0063D080(int, ZRS_0063D080_0063D080* line, NMap_0063D080* map)
{
    ZRS_0063D080_0063D080 parts[5];
    unsigned int count = 5;
    SplitString_0063D080_0063D080(line->data(), line->size(), ',', parts, &count);
    if (count != 5)
        return;
    NKey_0063D080 key;
    key.x = SpecAtoi_0063D080(parts[0].c_str());
    key.y = SpecAtoi_0063D080(parts[1].c_str());
    NVal_0063D080 v;
    v.a = SpecAtoi_0063D080(parts[2].c_str());
    v.f.b = MakeFlag_0063D080((unsigned char)SpecAtoi_0063D080(parts[3].c_str()), SpecAtoi_0063D080(parts[4].c_str()) != 0);
    *map->Get(&key) = v;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
