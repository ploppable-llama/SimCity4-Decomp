#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Ser_6c0_006C09E0 { V1 virtual void AddRef(); virtual void Release(); };
struct Strm_6c0_006C09E0 { V4 V1 V1 V1 virtual bool ReadU16(unsigned short&); V1 virtual bool ReadU32(unsigned int&); V1 V1 V1 V1 V4 virtual bool GetError(); };

struct Ref_6c0_006C09E0 {
    Ser_6c0_006C09E0* p;
    Ref_6c0_006C09E0(Ser_6c0_006C09E0* q) : p(q) { if (p) p->AddRef(); }
    Ref_6c0_006C09E0(const Ref_6c0_006C09E0& o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref_6c0_006C09E0() { if (p) p->Release(); }
};
char FUN_005d9730_006C09E0(Strm_6c0_006C09E0*, unsigned int, Ser_6c0_006C09E0**, int);
struct Lot_6c0_006C09E0 { char pad[0x18]; std::list<Ref_6c0_006C09E0> occ; bool Read(Strm_6c0_006C09E0* s); };
#pragma code_seg(".text$006C09E0")
bool Lot_6c0_006C09E0::Read(Strm_6c0_006C09E0* s)
{
    unsigned short ver;
    s->ReadU16(ver);
    if (ver != 1)
        return false;
    unsigned int count;
    s->ReadU32(count);
    for (unsigned int i = 0; i < count; i++)
    {
        Ser_6c0_006C09E0* obj = 0;
        FUN_005d9730_006C09E0(s, 0xe818fced, &obj, 0);
        occ.push_back(Ref_6c0_006C09E0(obj));
        obj->Release();
    }
    return s->GetError() ? false : true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
