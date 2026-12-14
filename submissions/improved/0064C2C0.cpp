//@@block 0064C2C0
#include <vector>
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct sVF_64C2C0 {
    float x, y, z;
    unsigned char r, g, b, a;
    float u, v;
};
struct Pts_64C2C0 : std::vector<sVF_64C2C0> {
    void PushBack(const sVF_64C2C0 &e);
};
struct Wall_64C2C0 {
    void BuildQuad(int i0, int i1, Pts_64C2C0 *out);
    char pad0[0xe8];
    sVF_64C2C0 *pts;
    char padec[0x10c - 0xec];
    float base;
};
#pragma code_seg(".text$0064C2C0")
void Wall_64C2C0::BuildQuad(int i0, int i1, Pts_64C2C0 *out)
{
    out->clear();
    sVF_64C2C0 v = pts[i0];
    v.u = 0;
    v.v = 0;
    v.r = v.g = v.b = 0xff;
    out->PushBack(v);
    float y0 = pts[i0].y;
    v.y = base;
    v.u = 0;
    v.v = (y0 - base) * 0.0625f;
    v.r = v.g = v.b = 0xff;
    out->PushBack(v);
    v = pts[i1];
    float y1 = v.y;
    v.y = base;
    v.u = 1.0f;
    v.v = (y1 - base) * 0.0625f;
    v.r = v.g = v.b = 0xff;
    out->PushBack(v);
    v = pts[i1];
    v.u = 1.0f;
    v.v = 0;
    v.r = v.g = v.b = 0xff;
    out->PushBack(v);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads the float at +0x10c as unsigned (fild + 2^32 fixup); the original does fsub dword and copies it into v.y as a float
// improves: 0064C2C0
