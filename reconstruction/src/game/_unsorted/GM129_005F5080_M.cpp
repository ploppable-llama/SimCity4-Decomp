struct G129_V3_005F5080 { int a, b, c; };
struct G129_S_005F5080 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c(int a);
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c(void* p);
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual bool vfn_0x48();
};
void __cdecl G129_Wr_005DA580(G129_S_005F5080* s, G129_V3_005F5080* v);
struct G129_C_005F5080 {
    char pad_0xad[0x88];
    char f88[0x44];
    int fcc, fd0, fd4;
    bool Base_005ECE90(G129_S_005F5080* s);
    bool Write(G129_S_005F5080* s);
};
#pragma code_seg(".text$005F5080")
bool G129_C_005F5080::Write(G129_S_005F5080* s)
{
    s->vfn_0x1c(2);
    if (Base_005ECE90(s)) {
        s->vfn_0x3c(f88);
        G129_V3_005F5080 v;
        v.a = fcc; v.b = fd0; v.c = fd4;
        G129_Wr_005DA580(s, &v);
    }
    return !s->vfn_0x48();
}
#pragma code_seg()
