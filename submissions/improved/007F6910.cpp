struct V3_7F6910 { float x, y, z; };
struct V2_7F6910 { float x, z; V2_7F6910() {} V2_7F6910(float a, float b) : x(a), z(b) {} };
struct F_007F6910 {
    char a[0x334];
    float p334, p338, p33c, p340, p344, p348, p34c, p350;
    char b[0x3bc - 0x354];
    float p3bc, p3c0, p3c4, p3c8, p3cc, p3d0, p3d4, p3d8;
    bool T(const V3_7F6910& a, const V3_7F6910& b);
};
#pragma code_seg(".text$007F6910")
bool F_007F6910::T(const V3_7F6910& a, const V3_7F6910& b)
{
    V2_7F6910 n(-p3c8, p3c4);
    V2_7F6910 lo, hi;
    if (n.x > 0.0f) { hi.x = a.x; lo.x = b.x; } else { hi.x = b.x; lo.x = a.x; }
    if (n.z > 0.0f) { hi.z = a.z; lo.z = b.z; } else { hi.z = b.z; lo.z = a.z; }
    if ((lo.x - p3bc) * p3c8 - (lo.z - p3c0) * p3c4 < 0.0f
        && (hi.x - p3cc) * p3d8 - (hi.z - p3d0) * p3d4 > 0.0f) {
        V3_7F6910 pn, pf;
        if (p334 > 0.0f) { pn.x = a.x; pf.x = b.x; } else { pn.x = b.x; pf.x = a.x; }
        if (p338 > 0.0f) { pn.y = a.y; pf.y = b.y; } else { pn.y = b.y; pf.y = a.y; }
        if (p33c > 0.0f) { pn.z = a.z; pf.z = b.z; } else { pn.z = b.z; pf.z = a.z; }
        if (pn.y * p348 + pn.z * p34c + pn.x * p344 + p350 > 0.0f
            && pf.y * p338 + pf.z * p33c + pf.x * p334 + p340 > 0.0f)
            return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007F6910
