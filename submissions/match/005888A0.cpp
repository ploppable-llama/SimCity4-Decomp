struct d26Str {
    char *b, *e, *cap;
    void Range_408420(char *first, char *last, void *tag);
    __forceinline d26Str(const d26Str& o) : b(0), e(0), cap(0) { char tag; Range_408420(o.b, o.e, &tag); }
};
extern float g_unset_b22c58;
struct Vec3_88A0 {
    float x, y, z;
    __forceinline Vec3_88A0& operator=(const Vec3_88A0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3_88A0() : x(g_unset_b22c58), y(g_unset_b22c58), z(g_unset_b22c58) {}
};
struct Mat3_88A0 { Vec3_88A0 r[3]; __forceinline Mat3_88A0() {} };
struct Entry_88A0 {
    d26Str name;
    int m0c, m10;
    bool m14, m15;
    Mat3_88A0 mat;
    Vec3_88A0 pos;
    int m48;
    char m4c, m4d; short m4e, m50;
    int m54, m58, m5c, m60;
    short m64, m66;
    int m68;
    Entry_88A0(const Entry_88A0& o);
};
#pragma code_seg(".text$005888A0")
Entry_88A0::Entry_88A0(const Entry_88A0& o) : name(o.name), m0c(o.m0c), m10(o.m10)
{
    m14 = false;
    mat = o.mat;
    pos = o.pos;
    m48 = o.m48;
    m15 = o.m15;
    m4c = o.m4c; m4d = o.m4d; m4e = o.m4e; m50 = o.m50;
    m54 = o.m54; m58 = o.m58; m5c = o.m5c; m60 = o.m60;
    m64 = o.m64; m66 = o.m66;
    m68 = o.m68;
}
#pragma code_seg()
// submitted: noratheexplora
