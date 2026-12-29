struct G110O_005EE790 { virtual void v0(); virtual void v1(); virtual void S8(); virtual void v3(); virtual void S10(int a); };
struct G110Y_005EE790 { char pad_0xad[8]; char a[0x10]; char b[1]; };
void __cdecl G110_del_5E5620(G110Y_005EE790 *y);
struct G110A_005EE790 { void D_009128BF(); };
struct G110_005EE790 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual bool S14();
    char pad_0x4[0x60 - 4];
    G110O_005EE790 *f60;
    bool Shutdown();
    void B_005E8980();
};
#pragma code_seg(".text$005EE790")
bool G110_005EE790::Shutdown()
{
    if (S14()) {
        if (f60) {
            f60->S10(0);
            G110O_005EE790 *t = f60;
            if (t) { f60 = 0; t->S8(); }
        }
        G110Y_005EE790 *y = *(G110Y_005EE790 **)((char *)this + 0x4c);
        if (y) {
            ((G110A_005EE790 *)(y->b))->D_009128BF();
            ((G110A_005EE790 *)(y->a))->D_009128BF();
            G110_del_5E5620(y);
            *(G110Y_005EE790 **)((char *)this + 0x4c) = 0;
        }
        B_005E8980();
    }
    return true;
}
#pragma code_seg()
