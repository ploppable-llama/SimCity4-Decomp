#define D1(x) virtual void x();
#define D4(x) D1(x##a) D1(x##b) D1(x##c) D1(x##d)
#define D16(x) D4(x##a) D4(x##b) D4(x##c) D4(x##d)
#define D32(x) D16(x##a) D16(x##b)
struct Q_00580660 { virtual void M(unsigned, void *); };
struct P_00580660 { D4(a) D1(b) D1(c) D1(d) virtual Q_00580660 *Get(unsigned); };
struct G_00580660 { D32(a) D32(b) D4(c) D4(d) virtual P_00580660 *Get(); };
extern G_00580660 *DAT_00b43cec;
struct S68_00580660 { void F_008905c4(); };
struct cSC4ViewInputControlTorch_00580660 {
    char pad_u1[4]; char f4; char pad_u2[7]; unsigned fc, f10;
    char pad_0x14[0x18]; char f2c[0x34]; char f60; char pad_0x61[7]; S68_00580660 s68;
    void A_005fb1d0();
    void B_00580550(unsigned, unsigned, unsigned, unsigned);
    bool Init();
};
#pragma code_seg(".text$00580660")
bool cSC4ViewInputControlTorch_00580660::Init()
{
    if (!f4)
    {
        fc = 0xe9c24ac4;
        f10 = 0x4a08c57e;
        f60 = 0;
        Q_00580660 *q = DAT_00b43cec->Get()->Get(0x621cda33);
        if (q) q->M(0x49b43f57, f2c);
        A_005fb1d0();
        s68.F_008905c4();
        B_00580550(0x2a106113, 0, 0, 0);
    }
    return true;
}
#pragma code_seg()

