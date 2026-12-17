// 00420270: destructor of D : X, Y releasing two interface refs and three refs to classes with a virtual base
struct U_420270_00420270 { virtual void u0_00420270(); virtual void u1_00420270(); virtual void Release(); };
struct VB_420270_00420270 : virtual U_420270_00420270 { virtual void own(); };
struct R1_420270_00420270 { U_420270_00420270 *p; ~R1_420270_00420270() { if (p) p->Release(); } };
struct R2_420270_00420270 { VB_420270_00420270 *p; ~R2_420270_00420270() { if (p) p->Release(); } };
struct X_420270_00420270 { virtual void x0(); };
struct Y_420270_00420270 { virtual void y0_00420270(); int y4[4]; };
struct D_420270_00420270 : X_420270_00420270, Y_420270_00420270 {
    R2_420270_00420270 r18; int m1c; R2_420270_00420270 r20, r24; R1_420270_00420270 r28; int m2c[5]; R1_420270_00420270 r40;
    ~D_420270_00420270();
};
#pragma code_seg(".text$00420270")
D_420270_00420270::~D_420270_00420270() {}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
