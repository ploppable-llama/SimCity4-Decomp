//@@block 00582F00
struct V2_10_00582F00 {
    float x, y;
    V2_10_00582F00() {}
    __forceinline V2_10_00582F00(float a, float b) : x(a), y(b) {}
    __forceinline V2_10_00582F00 operator+(const V2_10_00582F00& o) const { return V2_10_00582F00(o.x + x, o.y + y); }
    __forceinline void Set(const V2_10_00582F00& o) { x = o.x; y = o.y; }
    __forceinline V2_10_00582F00 operator*(float s) const { return V2_10_00582F00(x * s, y * s); }
};
struct C10_00582F00 {
    int pad[3]; unsigned b0 : 3; unsigned b3 : 1; unsigned brest : 28; char p[0xe4 - 0x10]; V2_10_00582F00 pos; float w; int f0; char p2[0x100 - 0xf4];
    float f100, f104, f108, f10c; char f110;
    __forceinline bool B3_00582F00() const { return b3; }
    char SetFloatParams(int msg, float* d, int);
};
#pragma code_seg(".text$00582F00")
char C10_00582F00::SetFloatParams(int msg, float* d, int)
{
    switch (msg)
    {
        case 3:
        f108 = d[0];
        return 1;
        case 0xc:
        {
            V2_10_00582F00 c = V2_10_00582F00(d[0] + d[2], d[1] + d[3]) * 8.0f;
            pos.Set(c);
            float ww = d[2] - d[0];
            float h = d[3] - d[1];
            f0 = 0;
            w = ww * 16.0f;
            f104 = h / ww;
            if (B3_00582F00())
            {
                f100 = ww;
            }
            f110 = true;
            return 1;
        }
        case 0x102:
        f10c = d[1];
        return 1;
    }
    return 0;
}
#pragma code_seg()


// submitted: noratheexplora
