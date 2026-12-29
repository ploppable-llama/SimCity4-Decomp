#include <vector>
//@@block 005EC190
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct L { V1 virtual void AddRef(); virtual void Rel(); V1 V4 V4 V4 virtual void Set(unsigned p, bool b); };
struct F_005EC190 { V16 V1 V1 virtual L *S18(unsigned char a); };
F_005EC190 *__fastcall Fn_00602160_005EC190();
struct cSC43DPlaceableObject_005EC190 {
    V4 V4 V1 V1 virtual bool Q_005EC190();
    char pad_0x4[0x10-4]; std::vector<unsigned> v; L *l;
    char pad_0x20[0x2c-0x20]; unsigned char flags;
    bool AddOverlay(unsigned p);
};
#pragma code_seg(".text$005EC190")
bool cSC43DPlaceableObject_005EC190::AddOverlay(unsigned p)
{
    v.push_back(p);
    if (!l) {
        L *n = Fn_00602160_005EC190()->S18(0);
        L *o = l;
        if (n != o) {
            if (n) n->AddRef();
            l = n;
            if (o) o->Rel();
        }
    }
    l->Set(p, (flags & 1) && Q_005EC190());
    return true;
}
#pragma code_seg()
