//@@block 00627080
extern unsigned DAT_00aa835c[];
struct gm1290_Cell_627 { char pad[0x18]; int a[4]; };
struct gm1290_Tool_627 { gm1290_Cell_627 *GetCellInfo(int key); };
struct __declspec(novtable) gm1290_B_627 {
    virtual void v0() = 0;
    int f4, f8, fc, f10;
    int f14, f18;
    gm1290_Tool_627 *f1c;
    gm1290_B_627(gm1290_Tool_627 *t) : f4(0), f8(0), fc(0), f10(0), f1c(t) {}
};
struct gm1290_NT_627 : gm1290_B_627 {
    int f20;
    unsigned f24;
    void v0();
    gm1290_NT_627(int x, int z, gm1290_Tool_627 *t, int idx, bool flag);
};

#pragma code_seg(".text$00627080")
gm1290_NT_627::gm1290_NT_627(int x, int z, gm1290_Tool_627 *t, int idx, bool flag)
    : gm1290_B_627(t)
{
    f14 = x;
    f18 = z;
    f20 = idx;
    if (flag) f24 = 0; else f24 = DAT_00aa835c[idx] ^ 0x1fff;
    f4 = 0;
    gm1290_Cell_627 *c = f1c->GetCellInfo((z << 16) + x);
    if (c != 0)
    {
        f4 = c->a[f20];
    }
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: best draft calls f1c->GetCellInfo through the uninitialised f1c and only then stores t; original stores f1c = t in the base part (before the vptr store) and calls through it
// improves: 00627080
