#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_0090cf63_00496AC0(void *);
struct Props_00496AC0 { V1 V1 V1 virtual char Has(unsigned); };
struct UObj_00496AC0 { V1 V1 virtual void Release(); };
struct Occ_00496AC0 {
    virtual char QI(unsigned, UObj_00496AC0 **); V4 V1 virtual Props_00496AC0 *GetProps(); virtual unsigned Kind();
};
struct VecU_00496AC0 {
    unsigned *b, *e, *c;
    __forceinline VecU_00496AC0() { b = 0; e = 0; c = 0; }
    __forceinline ~VecU_00496AC0() { if (b) FUN_0090cf63_00496AC0(b); }
};
struct Ref_00496AC0 {
    UObj_00496AC0 *p;
    __forceinline Ref_00496AC0() { p = 0; }
    __forceinline ~Ref_00496AC0() { if (p) p->Release(); }
};
extern "C" char FUN_005ff510_00496AC0(Props_00496AC0 *, unsigned, VecU_00496AC0 *);
#pragma code_seg(".text$00496AC0")
extern "C" bool FUN_00496ac0_00496AC0(Occ_00496AC0 *o, unsigned *arr, unsigned n) {
    VecU_00496AC0 v;
    if (FUN_005ff510_00496AC0(o->GetProps(), 0xea123cef, &v)) {
        if (o->Kind() == 0xa823821e && !o->GetProps()->Has(0x4a70d491)) {
            Ref_00496AC0 r;
            if (o->QI(0x2977aa47, &r.p)) {
                int cnt = v.e - v.b;
                if (cnt == 1) {
                    for (unsigned i = 0; i < n; i++)
                        if (arr[i] == v.b[0]) return true;
                }
                if (!(cnt & 1)) {
                    for (int j = 0; j < cnt; j += 2)
                        for (unsigned i = 0; i < n; i++)
                            if (arr[i] == v.b[j + 1]) return true;
                }
            }
        } else {
            if (v.b != v.e) {
                for (unsigned i = 0; i < n; i++)
                    if (arr[i] == v.b[0]) return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
