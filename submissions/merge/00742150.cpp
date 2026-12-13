//@@block 007409B0
struct G151_R_007409B0_007409B0 { int x0, y0, x1, y1; };
struct G151_C_007409B0_007409B0 { char pad[0x22]; unsigned short flags; };
struct G151_I1_007409B0_007409B0 { virtual ~G151_I1_007409B0_007409B0(); };
struct G151_I2_007409B0_007409B0 { virtual ~G151_I2_007409B0_007409B0(); };
struct G151_B_007409B0_007409B0 : public G151_I1_007409B0_007409B0, public G151_I2_007409B0_007409B0 {
    typedef char (G151_B_007409B0_007409B0::*CellPredicate)(unsigned);
    char pad[0x28 - 8]; int width; int height; char pad30[8]; int w; char pad2[0x6c-0x3c]; G151_C_007409B0_007409B0 *cells;
    G151_C_007409B0_007409B0 &At(int x, int y) { return cells[y * w + x]; }
    void Clear(const G151_R_007409B0_007409B0 &r, int m);
    char Test(unsigned i);
    void SetFlagsWhere(CellPredicate fn, unsigned short mask);
    void Run();
    void SaveObliterated();
};
#pragma code_seg(".text$007409B0")
void G151_B_007409B0_007409B0::Clear(const G151_R_007409B0_007409B0 &r, int m)
{
    m = ~m;
    for (int y = r.y0; y <= r.y1; y++) {
        int i = y * w + r.x0;
        for (int x = r.x0; x <= r.x1; x++, i++)
            cells[i].flags &= m;
    }
}
#pragma code_seg()


#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G60VT_00742150 { V16 V16 V16 V16 V16 V16 V1 virtual void Slot97(); };
#pragma code_seg(".text$00742150")
void G151_B_007409B0_007409B0::SaveObliterated()
{
    Clear(*(G151_R_007409B0_007409B0 *)((char *)this + 0x40), 0xffe7);
    ((G60VT_00742150 *)this)->Slot97();
}
#pragma code_seg()
// submitted: noratheexplora
// merge-into: src/game/std/GM1522_007409B0_MU.cpp
// merge-vas: 00742150
