struct V3_7f_007F7E50 { float x, y, z; };
struct F7Cam_007F7E50 {
    char pad_0x0[0x3c];
    V3_7f_007F7E50 pos;                                          // 0x3c
    char pad_0x48[0x108 - 0x48];
    float minX, maxX, minY, maxY, minZ, maxZ;           // 0x108
    char pad_0x120[0x448 - 0x120];
    float c0, s0, c1, s1;           // 0x448
    bool IsPointInViewFrustum(const V3_7f_007F7E50 &p);
};
#pragma code_seg(".text$007F7E50")
// Moves the point into view space (two rotations) and tests it against the view box.
bool F7Cam_007F7E50::IsPointInViewFrustum(const V3_7f_007F7E50 &p)
{
    float q[3];
    q[0] = p.x;
    q[1] = p.y;
    q[2] = p.z;
    q[0] -= pos.x;
    q[1] -= pos.y;
    q[2] -= pos.z;
    float t = q[0];
    q[0] = t * s0 - q[2] * c0;
    if (q[0] < minX || q[0] > maxX)
        return false;
    q[2] = t * c0 + q[2] * s0;
    t = q[1];
    q[1] = t * s1 - q[2] * c1;
    if (q[1] < minY || q[1] > maxY)
        return false;
    q[2] = -(t * c1 + q[2] * s1);
    return q[2] > minZ && q[2] < maxZ;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
