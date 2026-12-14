//@@block 0053F360
#include <math.h>
#include <vector>
#include <hash_map>
#pragma intrinsic(sqrt)
struct V3_0053F360 {
    float x, y, z;
    __forceinline V3_0053F360() {}
    __forceinline V3_0053F360(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_0053F360 operator*(float s) const { return V3_0053F360(x * s, y * s, z * s); }
    __forceinline V3_0053F360 operator+(const V3_0053F360 &o) const { return V3_0053F360(x + o.x, y + o.y, z + o.z); }
    __forceinline V3_0053F360 operator-(const V3_0053F360 &o) const { return V3_0053F360(x - o.x, y - o.y, z - o.z); }
    __forceinline float Dot(const V3_0053F360 &o) const { return z * o.z + y * o.y + x * o.x; }
    __forceinline void Normalize() {
        float inv = 1.0f / sqrt(z * z + y * y + x * x);
        x *= inv; y *= inv; z *= inv;
    }
};
struct P2_0053F360 { float x, z; };
typedef std::vector<V3_0053F360> Path_0053F360;
typedef std::hash_map<unsigned, Path_0053F360> PathMap_0053F360;
bool FUN_005d74d0_0053F360(P2_0053F360 *a, P2_0053F360 *b, P2_0053F360 *c, P2_0053F360 *d, P2_0053F360 *out);
float G13_Len2D_0053F360(P2_0053F360 *a, P2_0053F360 *b);
struct cSC4PathInfo_0053F360 {
    char pad[0x1c];
    PathMap_0053F360 paths;
    bool GetPathIntersection(unsigned id, const V3_0053F360 &start, const V3_0053F360 &dir, float minDot, V3_0053F360 &outPt, unsigned &outId, int &outIdx) const;
};
#pragma code_seg(".text$0053F360")
bool cSC4PathInfo_0053F360::GetPathIntersection(unsigned id, const V3_0053F360 &start, const V3_0053F360 &dir, float minDot, V3_0053F360 &outPt, unsigned &outId, int &outIdx) const
{
    P2_0053F360 p0;
    p0.x = start.x;
    p0.z = start.z;
    bool found = false;
    float best = 3.4028235e38f;
    V3_0053F360 bp = dir * 16.0f * 3.0f;
    bp = bp + start;
    P2_0053F360 p1;
    p1.x = bp.x;
    p1.z = bp.z;
    PathMap_0053F360::const_iterator it = paths.find(id);
    if (it == paths.end())
        return false;
    V3_0053F360 N = (*it).second.back() - (*it).second.front();
    N.Normalize();
    unsigned bestId;
    for (it = paths.begin(); it != paths.end(); ++it) {
        unsigned key = (*it).first;
        if (key == id)
            continue;
        if ((key ^ id) & 0xf0000000)
            continue;
        if ((key ^ id) & 0x0f000000)
            continue;
        const Path_0053F360 &path = (*it).second;
        V3_0053F360 Q = path.back() - path.front();
        Q.Normalize();
        if (Q.Dot(N) < minDot)
            continue;
        Path_0053F360::const_iterator q = path.begin();
        float px = q->x, pz = q->z;
        int idx = 0;
        for (++q; q != path.end(); ++q, ++idx) {
            P2_0053F360 a;
            a.x = px;
            a.z = pz;
            P2_0053F360 b;
            px = q->x;
            pz = q->z;
            b.x = px;
            b.z = pz;
            P2_0053F360 hit;
            if (FUN_005d74d0_0053F360(&a, &b, &p0, &p1, &hit)) {
                float len = G13_Len2D_0053F360(&hit, &p0);
                if (len < best) {
                    best = len;
                    bp.x = hit.x;
                    bp.y = start.y;
                    bp.z = hit.z;
                    bestId = key;
                    outIdx = idx;
                    found = true;
                }
            }
        }
    }
    if (found) {
        outId = bestId;
        outPt = bp;
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft overwrites the minDot parameter with the previous point x and tests the direction dot product after the segment loop; the original tests Q.N < minDot before scanning segments and keeps minDot intact (draft also relies on volatile); rewrite uses a real STLport hash_map<unsigned, vector<V3>> (begin() out of line as in the original)
// improves: 0053F360
