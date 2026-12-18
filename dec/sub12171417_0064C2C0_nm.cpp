#include <vector>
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
    std::vector<sVF_64C2C0> pts;
    char padf4[0x10c - 0xf4];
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
    v.y = base;
    v.v = (pts[i0].y - base) * 0.0625f;
    v.u = 0;
    v.r = v.g = v.b = 0xff;
    out->PushBack(v);
    v = pts[i1];
    v.y = base;
    v.u = 1.0f;
    v.v = (pts[i1].y - base) * 0.0625f;
    v.r = v.g = v.b = 0xff;
    out->PushBack(v);
    v = pts[i1];
    v.u = 1.0f;
    v.v = 0;
    v.r = v.g = v.b = 0xff;
    out->PushBack(v);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0064C2C0
