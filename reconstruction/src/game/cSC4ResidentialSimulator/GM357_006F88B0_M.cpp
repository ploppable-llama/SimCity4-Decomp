template <int N> struct Idx_006F88B0 {};
template <int N> struct Fill_006F88B0 : Fill_006F88B0<N - 1> { virtual void f(Idx_006F88B0<N>) = 0; };
template <> struct Fill_006F88B0<0> {};
struct Rec_006F88B0 { virtual void s0(); virtual void s1(); virtual void Release(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void *Val(); };
struct Svc_006F88B0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool Get(void *id, unsigned k, Rec_006F88B0 **out, int x, int y); };
extern Svc_006F88B0 *DAT_00b43ca8;
void FUN_005fd3c0(void *, unsigned, unsigned char *);
#pragma code_seg(".text$006F88B0")
unsigned char __stdcall GetAverageNewAgeByWealth_006F88B0(char w)
{
    unsigned char a[3];
    unsigned id[3];
    Rec_006F88B0 *r;
    a[0] = 0x19; a[1] = 0x1e; a[2] = 0x19;
    id[0] = 0x6534284a; id[1] = 0xe7e2c2db; id[2] = 0x69189c84;
    unsigned char i = w - 1;
    if (DAT_00b43ca8->Get(id, 0xa52160f5, &r, 0, 0)) {
        void *v = r->Val();
        FUN_005fd3c0(v, 0xc929c652, &a[0]);
        FUN_005fd3c0(v, 0x929cc30, &a[1]);
        FUN_005fd3c0(v, 0x929cc36, &a[2]);
        r->Release();
    }
    return a[i];
}
#pragma code_seg()

