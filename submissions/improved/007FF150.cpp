struct V2_007FF150 { float x, y; V2_007FF150() {} V2_007FF150(float a, float b) : x(a), y(b) {} };
struct Cam_007FF150 {
    char p0[8]; V2_007FF150 vp; char p10[4]; bool dirty; char p15[3]; float a, b; V2_007FF150 sz;
    char p28[0x17c - 0x28]; int gen;
    void SetViewport(float w, float h);
};
#pragma code_seg(".text$007FF150")
void Cam_007FF150::SetViewport(float x, float y)
{
    vp.x = x; vp.y = y;
    a = 0; b = 0; dirty = false;
    sz.x = x; sz.y = y;
    gen += 2;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft returns before storing +0x20, +0xc and the +0x14 flag (dead code after return); float params/fields match the shared xor zero store
// improves: 007FF150
