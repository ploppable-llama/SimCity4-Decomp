struct cSTETerrain_00747800 {
    char pad_0xad[0x68];
    char f68;
    bool A(int);
    bool B(int);
    bool C(int);
    bool Load(int x);
};
#pragma code_seg(".text$00747800")
bool cSTETerrain_00747800::Load(int x)
{
    bool r = A(x);
    if (r) {
        r = B(x);
        if (r) r = C(x);
    }
    f68 = r;
    return true;
}
#pragma code_seg()
