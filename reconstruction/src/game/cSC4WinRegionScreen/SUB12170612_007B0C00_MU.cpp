struct Timer2_007B0C00 { int d[6]; Timer2_007B0C00(int); };
struct Cmd_007B0C00 { int d[3]; Cmd_007B0C00(); char Set(void*, int); };
extern char DAT_00ab8b88_007B0C00[];
struct Win_7B_007B0C00 { char d[0xd4]; Win_7B_007B0C00(); virtual void w0_007B0C00(); void FUN_0099db6b_007B0C00(int, int); };
struct IA_7B_007B0C00 { virtual void a0_007B0C00(); };
struct IB_7B_007B0C00 { virtual void b0_007B0C00(); };
struct Ref_7B_007B0C00 { void* p; Ref_7B_007B0C00() : p(0) {} };
struct Vec_7B_007B0C00 { void* b; void* e; void* c; Vec_7B_007B0C00() : b(0), e(0), c(0) {} };
#pragma code_seg(".text$007B0C00")
struct Trio_007B0C00 { Ref_7B_007B0C00 r[3]; };
struct Trio2_007B0C00 { void* p[3]; Trio2_007B0C00() { for (int i = 0; i < 3; i++) p[i] = 0; } };
struct Trio3_007B0C00 { void* p[3]; Trio3_007B0C00() { void** q = p; for (int i = 3; i; --i) *q++ = 0; } };
struct RegionScr_007B0C00 : Win_7B_007B0C00, IA_7B_007B0C00, IB_7B_007B0C00 {
    Ref_7B_007B0C00 r38, r39, r3a; Trio3_007B0C00 a3b, a3e; Ref_7B_007B0C00 r41, r42; Cmd_007B0C00 f10c; Vec_7B_007B0C00 v;
    Ref_7B_007B0C00 a49[12];
    Ref_7B_007B0C00 r55, r56, r57, r58, r59, r5a, r5b, r5c, r5d;
    struct G190_007B0C00 {
        int f190_007B0C00, f194_007B0C00;
        int f198_007B0C00, f19c_007B0C00; char f1a0_007B0C00, f1a1_007B0C00, f1a2_007B0C00; int f1a4_007B0C00, f1a8_007B0C00, f1ac, f1b0_007B0C00, f1b4_007B0C00;
        Timer2_007B0C00 t;
        G190_007B0C00() : f190_007B0C00(0), f194_007B0C00(0), f198_007B0C00(0x96), f19c_007B0C00(0x96), f1a0_007B0C00(0), f1a1_007B0C00((char)0x80), f1a2_007B0C00(0x40), f1a4_007B0C00(0), f1a8_007B0C00(1), f1b0_007B0C00(0x808080), f1b4_007B0C00(0xffff00), t(4) {}
    };
    int f178, f17c_007B0C00, f180_007B0C00, f184_007B0C00, f188_007B0C00, f18c_007B0C00;
    G190_007B0C00 g190;
    Timer2_007B0C00 f1d0_007B0C00; int f1e8_007B0C00; float f1ec_007B0C00, f1f0_007B0C00; int f1f4_007B0C00, f1f8_007B0C00; char f1fc_007B0C00, f1fd_007B0C00;
    virtual void w0_007B0C00(); virtual void a0_007B0C00(); virtual void b0_007B0C00();
    RegionScr_007B0C00();
};
RegionScr_007B0C00::RegionScr_007B0C00() : 
  f178(0), f17c_007B0C00(0), f180_007B0C00(0), f184_007B0C00(0), f188_007B0C00(0), f18c_007B0C00(0),
  f1d0_007B0C00(4), f1e8_007B0C00(0), f1ec_007B0C00(5.0f), f1f0_007B0C00(1200.0f), f1f4_007B0C00(0), f1f8_007B0C00(0), f1fc_007B0C00(0), f1fd_007B0C00(0)
{
    FUN_0099db6b_007B0C00(0x200000, 1);
    FUN_0099db6b_007B0C00(0x10000, 0);
    *(int*)((char*)this + 0x10) = 0xea659793;
    f10c.Set(DAT_00ab8b88_007B0C00, 0x11);
}
#pragma code_seg()
// submitted: draft5-a; model claude-opus-5-5
// improves: 007B0C00


// submitted: ploppable-llama; model claude-opus-5-5
