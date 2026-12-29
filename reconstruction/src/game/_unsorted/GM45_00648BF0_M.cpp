struct G45O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool V5(); };
struct G45P1 { char pad_0xad[4]; G45O sub; char pad_0x8[0x270 - 0x8]; int f270; bool Init(int a);
  void Init_648A90(); void Call_65C6B0(int a, unsigned id, void *p); };
extern bool DAT_00b46730;
extern char DAT_00b0bed0[];
#pragma code_seg(".text$00648BF0")
bool G45P1::Init(int a) {
    if (!DAT_00b46730) Init_648A90();
    if (!sub.V5()) {
        Call_65C6B0(a, 0x49c05b9f, DAT_00b0bed0);
        f270 = 0;
    }
    return true;
}
#pragma code_seg()
