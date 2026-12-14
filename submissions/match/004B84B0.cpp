//@@block 004B84B0
struct G167RC_4B84B0 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct G167Sim_4B84B0 { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4();virtual void x5();virtual void x6();virtual void x7();virtual void x8();virtual void x9();virtual void x10();virtual void x11();virtual void x12();virtual void x13();virtual void x14();virtual void x15();virtual void x16();virtual void x17();virtual void x18();virtual void x19();virtual void x20();virtual void x21();virtual void x22();virtual void x23();virtual void x24();virtual void x25();virtual void x26();virtual void x27();virtual void x28();virtual void x29();virtual void x30();virtual void x31();virtual void x32();virtual void x33();virtual void x34();virtual void x35();virtual void x36();virtual void x37();virtual void x38(); virtual G167RC_4B84B0 *B(); virtual void y0();virtual void y1();virtual void y2();virtual void y3();virtual void y4();virtual void y5();virtual void y6();virtual void y7();virtual void y8(); virtual G167RC_4B84B0 *A(); };
struct G167Ms_4B84B0 { virtual void z0();virtual void z1();virtual void z2();virtual void z3();virtual void z4(); virtual void Reg(void *p, unsigned id); };
extern G167Sim_4B84B0 *DAT_00b43cec;
extern G167Ms_4B84B0 *DAT_00b43ccc;
struct G167Ref_4B84B0 { G167RC_4B84B0 *p;
    G167Ref_4B84B0 &operator=(G167RC_4B84B0 *n) { G167RC_4B84B0 *o = p; if (n != o) { if (n) n->AddRef(); p = n; if (o) o->Release(); } return *this; } };
struct G167In_4B84B0 {
    char pad0[4]; char m4; char pad[0x28-5]; char m28[4]; G167Ref_4B84B0 m2c; G167Ref_4B84B0 m30;
    unsigned char Init();
    bool BaseInit();
};

#pragma code_seg(".text$004B84B0")
unsigned char G167In_4B84B0::Init()
{
    if (!m4)
    {
        BaseInit();
        G167Sim_4B84B0 *s = DAT_00b43cec;
        if (s)
        {
            m2c = s->A();
            m30 = s->B();
        }
        if (DAT_00b43ccc)
            DAT_00b43ccc->Reg(m28, 0xa6b79602);
    }
    return true;
}
#pragma code_seg()



// submitted: noratheexplora
