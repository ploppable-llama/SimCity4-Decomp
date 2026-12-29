struct G225O_007C2610 {
    virtual void vfn_0x0();
    virtual void AddRef();
    virtual void Release();
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual int GetA();
    virtual int GetB();
};
extern int DAT_00b4e1ec;
void __cdecl FUN_00604690(int a, int b);
char __cdecl FUN_006046d0(G225O_007C2610* o, int a, int* out, int, int, int, int);
struct G225_007C2610 {
    char pad_0xad[0x50];
    G225O_007C2610* o50;
    int f54, f58, f5c;
    char f60;
    bool SetBackgroundPicture(G225O_007C2610* p, char flag);
};
#pragma code_seg(".text$007C2610")
bool G225_007C2610::SetBackgroundPicture(G225O_007C2610* p, char flag)
{
    bool r = true;
    G225O_007C2610* old = o50;
    f60 = flag;
    if (p != old) {
        if (old) { old->Release(); o50 = 0; }
        if (p) p->AddRef();
        if (f54) {
            if (DAT_00b4e1ec) FUN_00604690(DAT_00b4e1ec, f54);
            f54 = 0;
        }
        if (p) {
            if (DAT_00b4e1ec && FUN_006046d0(p, DAT_00b4e1ec, &f54, 0, 0, 0, 0)) {
                o50 = p;
                f58 = p->GetA();
                f5c = p->GetB();
            } else r = false;
        }
    }
    return r;
}
#pragma code_seg()
