// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LightingManager_00abb51c_VT {        // vtable 00abb51c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4LightingManager_00abb530_VT {        // vtable 00abb530, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetTimeOfDay();   // +0x14
    virtual int SetTimeOfDay(int);   // +0x18
    virtual int SetLightingTint(int, int);   // +0x1c
    virtual int ResetLightingTint();   // +0x20
    virtual int IsNight();   // +0x24
    virtual int GetGlobalLight(int);   // +0x28
    virtual int GetModelLight(int, int);   // +0x2c
    virtual int GetTerrainLighting(int, int, int, int);   // +0x30
    virtual int GetShadowDirection(int);   // +0x34
    virtual int GetShadowParams(int, int, int);   // +0x38
    virtual int GetShadowStrengthFromLocation(int);   // +0x3c
    virtual int GetDecalShadowParams(int, int, int, int, int, int, int);   // +0x40
    virtual int CalcShadowProjection(int, int, int, int, int);   // +0x44
    virtual int CalcShadowTerrainRect(int, int, int, int);   // +0x48
    virtual int GetColor(int, int, int, int, int);   // +0x4c
    virtual int GetColor_20(int, int, int, int);   // +0x50
    virtual int GetColor_21(int, int, int);   // +0x54
    virtual int GetColor_22(int, int, int);   // +0x58
    virtual int GetColor_23(int, int);   // +0x5c
    virtual int GetColor_24(int);   // +0x60
    virtual int GetTerrainColor(int, int, int, int, int);   // +0x64
    virtual int GetTerrainColorFloor(int, int, int, int, int);   // +0x68
    virtual int GetVertexColors(int, int, int, int, int, int);   // +0x6c
    virtual int GetTerrainVertexColors(int, int, int, int, int, int, int);   // +0x70
    virtual int slot29(int);   // +0x74
};
// ---- end generated types ----
//@@block 007D9820
struct F5V {
    float x, y, z;
    __forceinline F5V() {}
    __forceinline F5V(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline F5V& operator=(const F5V &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline F5V operator*(float s) const { return F5V(s * x, s * y, s * z); }
    __forceinline F5V operator+(const F5V &o) const { return F5V(x + o.x, y + o.y, z + o.z); }
    __forceinline F5V operator-(const F5V &o) const { return F5V(x - o.x, y - o.y, z - o.z); }
};
struct F5VecV { F5V *b; F5V *e; __forceinline unsigned size() const { return e - b; } };
struct F5VecF { float *b; float *e; __forceinline unsigned size() const { return e - b; } };
__forceinline int F5Floor(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    if (x == (float)(i + 1))
        i = i + 1;
    return i;
}
__forceinline void F5Interp(F5V &r, const F5VecV &v, float u)
{
    unsigned n = v.size() - 1;
    if (n == 0) {
        r.x = v.b[0].x; r.y = v.b[0].y; r.z = v.b[0].z;
    } else {
        float f = (float)n * u;
        unsigned i = F5Floor(f);
        float frac = f - (float)i;
        if (frac > 0.0f) {
            F5V t = v.b[i] * (1.0f - frac) + v.b[i + 1] * frac;
            r.x = t.x; r.y = t.y; r.z = t.z;
        } else {
            r.x = v.b[i].x; r.y = v.b[i].y; r.z = v.b[i].z;
        }
    }
}
__forceinline float F5InterpF(const F5VecF &v, float u)
{
    unsigned n = v.size() - 1;
    if (n == 0)
        return v.b[0];
    float f = (float)n * u;
    unsigned i = F5Floor(f);
    float frac = f - (float)i;
    if (frac > 0.0f)
        return (v.b[i + 1] - v.b[i]) * frac + v.b[i];
    return v.b[i];
}
struct F5Img { F5V Sample(float u, float v); };
struct F5Opt { char p0[0x39c]; unsigned char b39c; };
struct F5App { char p0[0xc]; F5Opt *opt; };
extern F5App *DAT_00b43cc4;
extern F5V DAT_00b4e338;
extern const float DAT_00b0dc50;
struct F5Obj {
    char p0[0x1c];
    float t;                 // 1c
    unsigned count;          // 20
    char p24[4];
    F5VecV va;               // 28
    char p30[4];
    F5VecF vf;               // 34
    char p3c[4];
    F5VecV vb;               // 40
    char p48[0x70 - 0x48];
    F5V scaled;              // 70
    char p7c[0x8c - 0x7c];
    F5V out;                 // 8c
    F5V posA;                // 98
    char pa4[0xcc - 0xa4];
    F5Img *imgA;             // cc
    F5Img *imgB;             // d0
    char pd4[0x164 - 0xd4];
    float f164;              // 164
    F5V posB;                // 168
    unsigned char b178;      // 178
    char p179[5];
    F5V target;              // 17c
    float blend;             // 188
    void Update();
};
#pragma code_seg(".text$007D9820")
void F5Obj::Update()
{
    float u = 0.041666668f * t;
    float v = ((float)count + 0.5f) * 0.083333336f;
    if (imgA)
    {
        posA = imgA->Sample(u, v);
    }
    else
    {
        F5Interp(posA, va, u);
    }
    if (DAT_00b43cc4->opt->b39c)
    {
        posB = DAT_00b4e338;
        f164 = 0.0f;
    }
    else
    {
        if (imgB)
        {
            posB = imgB->Sample(u, v);
            f164 = F5InterpF(vf, u);
        }
        else
        {
            F5Interp(posB, vb, u);
            f164 = F5InterpF(vf, u);
        }
    }
    if (b178)
    {
        out = (target - posA) * blend + posA;
        posB = (target - posB) * blend + posB;
    }
    else
    {
        out = posA;
    }
    scaled = F5V(DAT_00b0dc50 * out.x, DAT_00b0dc50 * out.y, DAT_00b0dc50 * out.z);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads options byte at +0x3a4 instead of +0x39c, and the b178 blend branch uses an uninitialised c_11 for out and discards the blended posB (original: out = (target-posA)*blend+posA; posB = (target-posB)*blend+posB); rewrite with F5V::operator= and interp writing into the member
// improves: 007D9820
