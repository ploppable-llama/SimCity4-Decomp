//@@block 0055AD00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
extern float DAT_00b22964;
struct V3 { float x, y, z; __forceinline V3() : x(DAT_00b22964), y(DAT_00b22964), z(DAT_00b22964) {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3 operator*(const V3& a, float s) { return V3(a.x * s, a.y * s, a.z * s); }
__forceinline float Len(const V3& a) { return (float)sqrt(a.x * a.x + a.y * a.y + a.z * a.z); }
__forceinline V3& Normalize(V3& a) { float il = 1.0f / Len(a); a.x *= il; a.y *= il; a.z *= il; return a; }
__forceinline V3& NormalizeC(V3& a) { float z = a.z, y = a.y, x = a.x; float il = 1.0f / (float)sqrt(x * x + y * y + z * z); a.x *= il; a.y *= il; a.z *= il; return a; }
struct IRes55 {
    V4 V1
    virtual void *Make(int type, int ff, unsigned char c, V3 *pos, int *out, int z);
};
struct ICell55 {
    V16 V16 V16 V1
    virtual IRes55 *GetRes();
};
struct IObjMgr55 {
    V4 V4 V1 V1 V1
    virtual ICell55 *GetAt(int, int);
};
struct IMgr55 {
    V16 V16 V4 V4
    virtual IObjMgr55 *GetObjMgr();
    V16 V16 V16 V4 V1 V1
    virtual void ToCell(float x, float z, int *cx, int *cz);
};
extern IMgr55 *DAT_00b43cec;
struct ISub55 {
    V16 V4 V1 V1
    virtual char Has(unsigned int id);
};
struct VecV3 { V3 *begin; V3 *end; };
struct S27c { char d[0x3c]; void Reset(); };
struct O_0055AD00 {
    V16
    virtual void SetPosDir(V3 *, V3 *);
    V4 V4 V4 V1 V1
    virtual char HasFlag(unsigned int);
    V64 V16 V16 V4
    virtual void Attach(ICell55 *, int, void *, int);
    V16 V16 V4 V1 V1
    virtual void Orient(ICell55 *, V3 *, unsigned char *, int);
    V1 V1
    virtual void Prep();
    V4 V1 V1 V1
    virtual char FindEnd(V3 *, V3 *, float, S27c *);
    ISub55 sub;
    char _8[0x38]; V3 pos; char _4c[0xc]; V3 dir; char _64[0x18]; float m7c;
    char _80[0x18]; W_prmw<int> m98; char _9c[8]; V3 mA4;
    char _b0[0x1f8 - 0xb0]; VecV3 *path; int last;
    char _200[0x64]; V3 m264; char _270[0xc]; S27c m27c; W_prmw<char> m2b8; char _2b9[3]; V3 m2bc;
    bool F();
};
#pragma code_seg(".text$0055AD00")
bool O_0055AD00::F()
{
    IObjMgr55 *om = DAT_00b43cec->GetObjMgr();
    Prep();
    int cx, cz;
    DAT_00b43cec->ToCell(pos.x, pos.z, &cx, &cz);
    ICell55 *cell = om->GetAt(cx, cz);
    if (cell == 0)
        return false;
    IRes55 *res = cell->GetRes();
    if (res == 0)
        return false;
    int type;
    if (m2b8)
        type = 4;
    else if (sub.Has(0x422d) || sub.Has(0x422c))
        type = 6;
    else if (sub.Has(0x422f) || sub.Has(0x422e))
        type = 7;
    else
        type = 3;
    unsigned char c = 0xff;
    if (!HasFlag(0x4000) && m98 != 0 && Len(mA4) > 1e-05f) {
        Orient(cell, &NormalizeC(mA4), &c, 1);
    }
    int out;
    void *r = res->Make(type, 0xff, c, &pos, &out, 0);
    if (r == 0)
        return false;
    Attach(cell, out, r, 1);
    m27c.Reset();
    V3 B;
    V3 A;
    last = (path->end - path->begin) - 1;
    m264 = path->begin[last];
    dir = m264 - path->begin[0];
    if (!FindEnd(&m264, &m2bc, m7c, &m27c)) {
        V3 d = m264 - path->begin[last - 1];
        A = d;
        Normalize(A);
        m2bc = m264 - A * m7c;
        B = m264 - (A * m7c) * 0.5f;
    } else {
        V3 d = m264 - m2bc;
        B = m264 - d * 0.5f;
        A = d;
        Normalize(A);
    }
    SetPosDir(&B, &A);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
