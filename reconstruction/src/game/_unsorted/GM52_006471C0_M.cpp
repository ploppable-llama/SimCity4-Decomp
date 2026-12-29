struct G52_P_006471C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void Notify(int f); };
struct G52_006471C0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual bool Chk();
    bool F0061db00();
    bool Init();
};
#pragma code_seg(".text$006471C0")
bool G52_006471C0::Init()
{
    if (!Chk()) {
        bool r = F0061db00();
        ((G52_P_006471C0*)((char*)this - 4))->Notify(0x4000);
        return r;
    }
    return true;
}
#pragma code_seg()
