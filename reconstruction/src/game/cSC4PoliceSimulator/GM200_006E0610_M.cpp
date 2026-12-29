struct G200O_006E0610 {
    virtual void u0();
    virtual void AddRef();
    virtual void Release();
    virtual void u3();
    virtual void u4();
    virtual void M14(unsigned v);
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void M30(void *o);
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void M84(void *o);
};
struct G200M_006E0610 { G200O_006E0610 *Ctor_009134D6(); };
void *__cdecl G200New_009133DA(unsigned n);
struct G200H_006E0610 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void M30(unsigned id, int v); };
struct G200L_006E0610 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void M10(G200O_006E0610 *o, int x); };
struct G200P_006E0610 { virtual void vfn_0x0(int a, void **out); };
extern G200H_006E0610 *DAT_00b43dc0;
struct G200_006E0610 {
    char pad_0xad[0x68]; G200L_006E0610 *l68; char pad_0x6c[0x90 - 0x6c]; float f90; float f94;
    void ProtectionEndOfCycle();
};
#pragma code_seg(".text$006E0610")
void G200_006E0610::ProtectionEndOfCycle()
{
    G200O_006E0610 *loc = 0;
    ((G200P_006E0610 *)((char *)this - 8))->vfn_0x0(1, (void **)&loc);
    G200H_006E0610 *h = DAT_00b43dc0;
    h->M30(0x4a11d354, (int)(f94 * 100.0f));
    h->M30(0x4a11d355, (int)f90);
    void *m = G200New_009133DA(0x2c);
    G200O_006E0610 *o = m ? ((G200M_006E0610 *)m)->Ctor_009134D6() : 0;
    if (o) o->AddRef();
    o->M14(0xa8daf510);
    o->M30(loc);
    o->M84(loc);
    l68->M10(o, 0);
    o->Release();
    if (loc) loc->Release();
}
#pragma code_seg()
