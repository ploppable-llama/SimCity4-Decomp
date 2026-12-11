#include <math.h>
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct cCell { int x; int z; int x1; int z1; };
struct cIOccInfo {
    V4(a) V4(b) virtual void c0(); virtual void c1(); virtual void c2();
    virtual void GetCell(cCell* out);   // +0x2c
};
struct cIOcc {
    V16(a) V16(b) V16(c) virtual cIOccInfo* GetInfo();   // +0xc0
};
struct cHeightSource {
    V4(a) V4(b) V4(c) virtual unsigned short* GetHeights(int x, int z, int kind, bool flip);   // +0x30
};
struct TS_0054DDB0 {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(f) virtual void g0(); virtual void g1(); virtual void g2();
    virtual float GetScale(cIOcc* occ, unsigned type);   // +0x15c
    virtual void GetMatrixOther(cIOcc* occ, unsigned a, float b, float* out);   // +0x160
    char pad[0xa88 - 4];
    cHeightSource* heights;   // +0xa88
    int pad2;
    int defaultKind;          // +0xa90
    void BuildMatrix(cIOcc* occ, unsigned a, unsigned type, float b, float* out);
};
// @place 0054DDB0 ?BuildMatrix@TS_0054DDB0@@QAEXPAUcIOcc@@IIMPAM@Z
void TS_0054DDB0::BuildMatrix(cIOcc* occ, unsigned a, unsigned type, float b, float* out)
{
    int kind;
    switch (type) {
    case 1: kind = defaultKind; break;
    case 2: kind = 2; break;
    case 3: kind = 4; break;
    case 4: kind = 3; break;
    case 5: kind = 5; break;
    case 6: kind = 6; break;
    case 7:
    case 8:
        GetMatrixOther(occ, a, b, out);
        return;
    case 9: kind = 7; break;
    case 10: kind = 8; break;
    default:
        for (int k = 0; k < 16; k++)
            out[k] = 0;
        return;
    }
    float scale = GetScale(occ, type);
    cCell cell;
    occ->GetInfo()->GetCell(&cell);
    bool flip = b < 0.0f ? true : false;
    b = (float)fabs(b);
    unsigned short* h = heights->GetHeights(cell.x, cell.z, kind, flip);
    for (int i = 4; i; i--)
        for (int j = 4; j; j--) {
            *out = (float)*h * scale * b;
            h++;
            out++;
        }
}
// submitted: noratheexplora; model claude-opus-5-5
