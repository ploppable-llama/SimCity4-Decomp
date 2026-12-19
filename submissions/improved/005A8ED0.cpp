// TODO(layout): class name unknown; fields named from their initial values
extern void *PTR_FUN_00aa0b88[], *PTR_FUN_00aa0b40[];
// codegen-only: float -> struct { float v; } wrapper, because a plain float global/members/ctor param give x87 fld/fst copies (0.18-0.29, earlier notes); the original copies the value through ecx/edx
struct Scalar_005A8ED0 { float v; };
extern Scalar_005A8ED0 DAT_00b22d40;
struct Base_005A8ED0
{
    void *vt0;
    void *vt4;
    char pad_0x8[0x220 - 8];
    void Init_005b2b50();
    __forceinline Base_005A8ED0() { Init_005b2b50(); vt0 = PTR_FUN_00aa0b88; vt4 = PTR_FUN_00aa0b40; }
};
struct Range_005A8ED0 { unsigned a, b, c; bool valid; Range_005A8ED0() : a(0), b(0), c(0), valid(true) {} };
struct Block_005A8ED0 { unsigned m[10]; char c; Block_005A8ED0() { m[0] = 0; m[1] = 0; m[2] = 0; m[3] = 0; m[4] = 0; m[5] = 0; m[6] = 0; m[7] = 0; m[8] = 0; m[9] = 0; c = 0; } };
struct Vec3_005A8ED0 { Scalar_005A8ED0 x, y, z; Vec3_005A8ED0(Scalar_005A8ED0 s) : x(s), y(s), z(s) {} };
struct G1278C_005A8ED0 : Base_005A8ED0
{
    Range_005A8ED0 range;      // +0x220
    Block_005A8ED0 block;      // +0x230
    Vec3_005A8ED0 scale;       // +0x25c
    float m268; int m26c, m270, m274; int m278;
    G1278C_005A8ED0();
};
#pragma code_seg(".text$005A8ED0")
G1278C_005A8ED0::G1278C_005A8ED0() : scale(DAT_00b22d40)
{
    m278 = 0;
    m268 = 10.0f;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005A8ED0
