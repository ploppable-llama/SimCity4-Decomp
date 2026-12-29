#include <hash_map>
#define D4_007ECCE0(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G202O_007ECCE0_007ECCE0 {
    virtual void a0_007ECCE0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3_007ECCE0();
    virtual void a4_007ECCE0();
    virtual void M14(unsigned v);
    virtual void a6_007ECCE0(); virtual void a7_007ECCE0(); virtual void a8(); virtual void a9_007ECCE0(); virtual void a10_007ECCE0();
    virtual void M2C(unsigned v);
    D4_007ECCE0(a)  
    virtual void M40(int v);
};
struct G202L_007ECCE0_007ECCE0 { virtual void a0_007ECCE0(); virtual void a1_007ECCE0(); virtual void a2(); virtual void M0C(G202O_007ECCE0_007ECCE0 *o); };
struct G202M_007ECCE0_007ECCE0 { G202O_007ECCE0_007ECCE0 *Ctor_009134D6(); };
void *__cdecl G202New_009133DA_007ECCE0(unsigned n);
extern G202L_007ECCE0_007ECCE0 *DAT_00b43ccc_007ECCE0;
extern G202L_007ECCE0_007ECCE0 *DAT_00b43ccc_007ECCE0;
typedef std::hash_map<unsigned long, unsigned long> HM_007ECCE0_007ECCE0;
struct G202V_007ECCE0_007ECCE0 {
    char pad_0xad[0x428];
    HM_007ECCE0_007ECCE0 map;
    void AssertGlobalEffectTrigger(unsigned long id);
};
#pragma code_seg(".text$007ECCE0")
void G202V_007ECCE0_007ECCE0::AssertGlobalEffectTrigger(unsigned long id)
{
    HM_007ECCE0_007ECCE0::iterator it = map.find(id);
    if (it == map.end()) {
        map[id] = 1;
        G202L_007ECCE0_007ECCE0 *svc = DAT_00b43ccc_007ECCE0;
        void *m = G202New_009133DA_007ECCE0(0x2c);
        G202O_007ECCE0_007ECCE0 *o = m ? ((G202M_007ECCE0_007ECCE0 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->M14(0xaa375fe8);
        o->M2C(id);
        o->M40(1);
        svc->M0C(o);
        o->Release();
    } else {
        (*it).second++;
    }
}
#pragma code_seg()
