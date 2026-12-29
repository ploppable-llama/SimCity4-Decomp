struct G167Q_566C60_00566C60 { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14();virtual void a15();virtual void a16();virtual void a17();virtual void a18();virtual void a19();virtual void a20();virtual void a21();virtual void a22();virtual void a23();virtual void a24();virtual void a25();virtual void a26();virtual void a27();virtual void a28();virtual void a29();virtual void a30();virtual void a31(); virtual bool Chk(); };
struct G167S_566C60_00566C60 { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14();virtual void a15();virtual void a16();virtual void a17();virtual void a18();virtual void a19();virtual void a20();virtual void a21();virtual void a22();virtual void a23();virtual void a24();virtual void a25();virtual void a26();virtual void a27();virtual void a28();virtual void a29();virtual void a30();virtual void a31();virtual void a32();virtual void a33();virtual void a34();virtual void a35();virtual void a36();virtual void a37();virtual void a38();virtual void a39();virtual void a40();virtual void a41();virtual void a42();virtual void a43();virtual void a44();virtual void a45();virtual void a46();virtual void a47();virtual void a48(); virtual G167Q_566C60_00566C60 *Q(); };
struct G167K_566C60_00566C60 { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13(); virtual int Map(int k); };
extern G167S_566C60_00566C60 *DAT_00b43cec;
struct G167D_566C60_00566C60 {
    virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14();virtual void a15();virtual void a16();virtual void a17();virtual void a18();virtual void a19();virtual void a20();virtual void a21();virtual void a22();virtual void a23();virtual void a24();virtual void a25();virtual void a26(); virtual void Esc();
    char pad_0x4[0xb0-4];
    G167K_566C60_00566C60 *mb0;
    bool A(int a, int b); void B(int a);
    bool OnKeyDown(int key, unsigned fl);
};
#pragma code_seg(".text$00566C60")
bool G167D_566C60_00566C60::OnKeyDown(int key, unsigned fl)
{
    if (fl & 0x40000000) return true;
    if (key == 0x1b) { Esc(); return true; }
    if (DAT_00b43cec->Q()->Chk()) return true;
    G167K_566C60_00566C60 *p = mb0;
    if (p) { int k = p->Map(key); if (k != 0xd) { if (!A(k, 1)) B(k); return true; } }
    return false;
}
#pragma code_seg()
