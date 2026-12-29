//@@block 006CF780
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct Y_6CF7_006CF780 { V4 V1 virtual void F5(int*, int*); };
struct G_6CF7_006CF780 { V16 V16 V4 virtual Y_6CF7_006CF780* F36(); };
extern G_6CF7_006CF780* DAT_00b43c94_006CF780;
struct D_6CF7_006CF780 {
    V1 virtual void AddRef(); virtual void Release(); virtual void F3(int, int); V1 virtual void F5(int, int);
    V1 V1 V1 virtual void F9(int); V1 virtual void F11(int);
    char pad_0xad[0x7c];
    D_6CF7_006CF780();
};
struct X_6CF7_006CF780 { V4 V4 virtual void F8(int*, int*); };
struct T_6CF7_006CF780 { V16 V4 V1 V1 V1 virtual X_6CF7_006CF780* F23_006CF780(int, int); char ProposeDeal(int a, int b, D_6CF7_006CF780** out); };
#pragma code_seg(".text$006CF780")
char T_6CF7_006CF780::ProposeDeal(int a, int b, D_6CF7_006CF780** out)
{
    D_6CF7_006CF780* d = new D_6CF7_006CF780;
    if (d) d->AddRef();
    X_6CF7_006CF780* x = F23_006CF780(a, b);
    if (x) {
        int u, v;
        x->F8(&u, &v);
        d->F5(u, v);
        DAT_00b43c94_006CF780->F36()->F5(&u, &v);
        d->F3(u, v);
        d->F9(a);
        d->F11(0);
        *out = d;
        d->AddRef();
        d->Release();
        return 1;
    }
    if (d) d->Release();
    return 0;
}
#pragma code_seg()










