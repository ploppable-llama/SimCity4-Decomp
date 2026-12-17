// @place 00801D70 ??_G?$gm1249_T00801D70_00801D70@$0A@@@UAEPAXI@Z
//@@block 00801D70
struct gm1249_VB_00801D70_00801D70 { virtual void v0_00801D70(); virtual void v1_00801D70(); };
struct gm1249_R_00801D70_00801D70 { virtual void a0_00801D70(); virtual void a1_00801D70(); virtual void Release(); };
template <int I> struct gm1249_T00801D70_00801D70 : virtual gm1249_VB_00801D70_00801D70 {
    gm1249_R_00801D70_00801D70 *r;
    char pad[0x2c - 0xc];
    gm1249_T00801D70_00801D70() {}
    virtual ~gm1249_T00801D70_00801D70() { if (r) { r->Release(); r = 0; } }
    virtual void n1();
    virtual void n2_00801D70();
    virtual void v0_00801D70();
    static void operator delete(void *);
};
template struct gm1249_T00801D70_00801D70<0>;




// submitted: ploppable-llama; model claude-opus-5-5
