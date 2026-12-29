struct G126Sub_00556F80 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual bool M14_00556F80(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual bool M58_00556F80(int v); };
struct cSC4TrainCar { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void M78_00556F80(int m, int on); G126Sub_00556F80 sub; char pad_0x8[0x2b8-8]; char flag; bool Init(); bool F_0055b9b0(); };
#pragma code_seg(".text$00556F80")
bool cSC4TrainCar::Init()
{
    bool r = true;
    if (!sub.M14_00556F80()) {
        r = F_0055b9b0();
        M78_00556F80(0x10000, 1);
        M78_00556F80(0x4000, 1);
        M78_00556F80(0x10000000, 1);
        if (sub.M58_00556F80(0x4217) || sub.M58_00556F80(0x4208)) flag = 1;
        else flag = 0;
    }
    return r;
}
#pragma code_seg()
