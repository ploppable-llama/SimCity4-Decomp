//@@block 007F6DF0
extern float DAT_00b4e658;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct SC4VU_V3 { float x, y, z; __forceinline SC4VU_V3() { x = DAT_00b4e658; y = DAT_00b4e658; z = DAT_00b4e658; } };
#define Z2(a, o) a[(o)] = 0; a[(o) + 1] = 0;
#define Z4(a, o) Z2(a, o) Z2(a, (o) + 2)
#define Z8(a, o) Z4(a, o) Z4(a, (o) + 4)
#define Z16(a, o) Z8(a, o) Z8(a, (o) + 8)
#define Z32(a, o) Z16(a, o) Z16(a, (o) + 16)
#define F2(a, o) a[(o)] = 0.0f; a[(o) + 1] = 0.0f;
#define F4(a, o) F2(a, o) F2(a, (o) + 2)
#define F8(a, o) F4(a, o) F4(a, (o) + 4)
#define F16(a, o) F8(a, o) F8(a, (o) + 8)
#define F32(a, o) F16(a, o) F16(a, (o) + 16)
#define ZV(v) v.x = 0; v.y = 0; v.z = 0;
#define ZVI(v) *(int*)&v.x = 0; *(int*)&v.y = 0; *(int*)&v.z = 0;
struct SC4VU_Head { char b0; int a4[41]; __forceinline SC4VU_Head() { b0 = 0; Z32(a4, 0) Z8(a4, 32) a4[40] = 0; } };
struct SC4VU_Mid {
    int i150[4];
    float f160[42];
    int m208[8];
    W_prmw<char> b228;
    int i22c[4];
    int i23c[12];
    __forceinline SC4VU_Mid() { Z4(i150, 0) b228 = 0; Z8(i23c, 0) Z4(i23c, 8) }
};
struct SC4VU_Tail {
    int i3e8[3];
    float one[2];
    int i3fc[5];
    W_prmw<float> f410;
    int m414[12];
    char b444, b445;
    int i448[4];
    int m458[6];
    __forceinline SC4VU_Tail() { Z2(i3e8, 0) i3e8[2] = 0; one[0] = 1.0f; one[1] = 1.0f; f410 = 0.3f; b444 = 0; b445 = 0; Z4(i448, 0) }
};
struct SC4ViewUtilities {
    SC4VU_Head h;
    SC4VU_V3 v1[8];
    int pad108[6];
    SC4VU_V3 v2[4];
    SC4VU_Mid m;
    SC4VU_V3 v3[8];
    int pad2cc[6];
    SC4VU_V3 v4[4];
    float f314[42];
    int m3bc[8];
    SC4VU_V3 v5;
    SC4VU_Tail t;
    SC4ViewUtilities();
};
#pragma code_seg(".text$007F6DF0")
SC4ViewUtilities::SC4ViewUtilities()
{
    ZVI(v1[0]) ZVI(v1[1]) ZVI(v1[2]) ZVI(v1[3]) ZVI(v1[4]) ZVI(v1[5]) ZVI(v1[6]) ZVI(v1[7])
    Z4(pad108, 0) Z2(pad108, 4)
    ZV(v2[0]) ZV(v2[1]) ZV(v2[2]) ZV(v2[3])
    F32(m.f160, 0) F8(m.f160, 32) F2(m.f160, 40)
    m.m208[0] = 0;
    m.m208[4] = 0;
    m.m208[2] = 0;
    m.m208[3] = 0;
    m.m208[1] = 0;
    m.m208[6] = 0;
    m.m208[5] = 0;
    m.m208[7] = 0;
    Z4(m.i22c, 0)
    ZVI(v3[0]) ZVI(v3[1]) ZVI(v3[2]) ZVI(v3[3]) ZVI(v3[4]) ZVI(v3[5]) ZVI(v3[6]) ZVI(v3[7])
    Z4(pad2cc, 0) Z2(pad2cc, 4)
    ZV(v4[0]) ZV(v4[1]) ZV(v4[2]) ZV(v4[3])
    F32(f314, 0) F8(f314, 32) F2(f314, 40)
    m3bc[0] = 0;
    m3bc[2] = 0;
    m3bc[4] = 0;
    m3bc[6] = 0;
    m3bc[1] = 0;
    m3bc[3] = 0;
    m3bc[5] = 0;
    m3bc[7] = 0;
    ZVI(v5)
    Z4(t.i3fc, 0) t.i3fc[4] = 0;
    t.m414[0] = 0;
    t.m414[3] = 0;
    t.m414[6] = 0;
    t.m414[9] = 0;
    t.m414[1] = 0;
    t.m414[4] = 0;
    t.m414[7] = 0;
    t.m414[10] = 0;
    t.m414[2] = 0;
    t.m414[5] = 0;
    t.m414[8] = 0;
    t.m414[11] = 0;
    t.m458[0] = 0;
    t.m458[3] = 0;
    t.m458[1] = 0;
    t.m458[4] = 0;
    t.m458[2] = 0;
    t.m458[5] = 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: struct layout wrong: pad108 and pad2cc were 2 and 5 ints but the ctor zeroes 6 (out-of-bounds writes into v2/v4) and v2 was constructed at +0x110 instead of +0x120; m208 and i23c sizes corrected so later members keep their original offsets (v3 at +0x26c, v4 at +0x2e4)
// improves: 007F6DF0
