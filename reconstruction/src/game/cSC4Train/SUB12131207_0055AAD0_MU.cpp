#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct S { V4 V1 V1 V1 virtual void r16(unsigned short*); V1 virtual void r32(unsigned*); };
struct Rel_55AAD0_0055AAD0 { V1 V1 virtual void Release(); };
char FUN_005d9730_55AAD0_0055AAD0(S*, unsigned, void*, int);
void FUN_005da550_55AAD0_0055AAD0(S*, void*);
struct Veh_55AAD0_0055AAD0 { bool Read(S* s); };
struct Trl_55AAD0_0055AAD0 : Veh_55AAD0_0055AAD0 { char pad_0xad[0x2c0 - sizeof(Veh_55AAD0_0055AAD0)]; unsigned m2c0; int pad2c4; std::vector<unsigned long> v2c8; char m2d4[0xc]; Rel_55AAD0_0055AAD0* m2e0; unsigned m2e4; bool Read_0055AAD0(S* s); };
__forceinline unsigned short RdV_0055AAD0(S* s) { unsigned short v; s->r16(&v); return v; }
#pragma code_seg(".text$0055AAD0")
bool Trl_55AAD0_0055AAD0::Read_0055AAD0(S* s)
{
    unsigned short ver;
    s->r16(&ver);
    if (2 != ver)
        return false;
    {
    bool ok;
    if (2 != RdV_0055AAD0(s)) ok = false;
    else {
    ok = Veh_55AAD0_0055AAD0::Read(s);
    if (ok) {
        unsigned n;
        s->r32(&n);
        for (unsigned i = 0; i < n; i++)
        {
            unsigned long v = 0;
            FUN_005d9730_55AAD0_0055AAD0(s, 0x4a416254, &v, 0);
            if (v)
                v2c8.push_back(v);
        }
        s->r32(&m2c0);
        FUN_005da550_55AAD0_0055AAD0(s, m2d4);
        Rel_55AAD0_0055AAD0** pp = &m2e0;
        if (*pp)
        {
            Rel_55AAD0_0055AAD0* p = *pp;
            *pp = 0;
            p->Release();
        }
        FUN_005d9730_55AAD0_0055AAD0(s, 0xa821ef94, pp, 0);
        s->r32(&m2e4);
    }
    }
    return ok;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
