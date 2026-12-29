struct Pr_0043D170 { void F00429040(); };
struct C_0043D170 {
    char pad_u1[0x15c]; int f;
    bool F0042ccf0(int a);
    bool Init(int a);
};
#pragma code_seg(".text$0043D170")
bool C_0043D170::Init(int a)
{
    if (F0042ccf0(a)) {
        if (f == 0) ((Pr_0043D170 *)((char *)this - 8))->F00429040();
        return true;
    }
    return false;
}
#pragma code_seg()
