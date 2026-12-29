struct G21W { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void Sel(int x); };
struct G21Ob { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14();virtual void a15();virtual void a16();virtual void a17();virtual void a18();virtual void a19();virtual void a20();virtual void a21();virtual void a22();virtual void a23();virtual void a24();virtual void a25();virtual void a26();virtual void a27();virtual void a28();virtual void a29();virtual void a30();virtual void a31();virtual void a32();virtual void a33();virtual void a34();virtual void a35();virtual void a36();virtual void a37();virtual void a38();virtual void a39();virtual void a40();virtual void a41();virtual void a42();virtual void a43();virtual void a44();virtual void a45();virtual void a46(); virtual int Get(); };
struct G21T { int pad[5]; G21Ob *o; void EnterUI(); };
G21W *__cdecl F00602180();
#pragma code_seg(".text$00645310")
void G21T::EnterUI()
{
    int r = o->Get();
    if (r != 0)
        F00602180()->Sel(r);
}
#pragma code_seg()
