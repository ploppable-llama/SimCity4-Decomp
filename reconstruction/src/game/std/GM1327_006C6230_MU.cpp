//@@block 006C6230
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct K16_006C6230 { float a, b, c; };
struct R16_006C6230 { V16 V4 V4 V4 virtual void s28(int); };
struct Mg16_006C6230 { V16 V4 V4 V1 V1 virtual R16_006C6230* s26(void*, K16_006C6230*, int); };
struct E16_006C6230 { char pad_u1[0x24]; int f24; char pad_0x28[0x34 - 0x28]; };
struct EV16_006C6230 { E16_006C6230* b; };
struct X16_006C6230 { V16 V4 V1 V1 V1 virtual EV16_006C6230* s23(); };
struct Lot16_006C6230 { V4 V4 V1 virtual X16_006C6230* s9(); };
extern float g16_b49aec_006C6230;
struct C16_006C6230 {
    V16 V16 V4 V1 V1 V1 virtual void s39_006C6230(Lot16_006C6230*, X16_006C6230*, E16_006C6230*, K16_006C6230*, int*);
    char pad_u2[0x2c]; Mg16_006C6230* f30;
    R16_006C6230* CreateLotProp(Lot16_006C6230* lot, int idx, void* t);
};
#pragma code_seg(".text$006C6230")
R16_006C6230* C16_006C6230::CreateLotProp(Lot16_006C6230* lot, int idx, void* t)
{
    if (!lot) return 0;
    X16_006C6230* x = lot->s9();
    if (!x) return 0;
    E16_006C6230* e = x->s23()->b + idx;
    K16_006C6230 k;
    k.a = g16_b49aec_006C6230; k.b = g16_b49aec_006C6230; k.c = g16_b49aec_006C6230;
    int out;
    s39_006C6230(lot, x, e, &k, &out);
    if (t)
    {
        R16_006C6230* r = f30->s26(t, &k, out);
        if (r)
        {
            r->s28(e->f24);
            return r;
        }
    }
    return 0;
}
#pragma code_seg()










