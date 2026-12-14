//@@block 0053E150
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#include <hash_map>
#include <vector>
struct PIPt {
    float x, y, z;
};
struct ULVec : std::vector<unsigned long> {
    ULVec() {}
    ULVec(const ULVec &o);
};
struct PIPath { std::vector<PIPt> pts; int f; };
typedef std::hash_map<unsigned long, PIPath> PIMap;
struct cSC4PathInfo {
    char pad[0x1c];
    PIMap paths;
    ULVec GetPathsNearStartPoint(unsigned long type, PIPt *pt, unsigned char b, unsigned char c, float radius);
};
#pragma code_seg(".text$0053E150")
ULVec cSC4PathInfo::GetPathsNearStartPoint(unsigned long type, PIPt *pt, unsigned char b, unsigned char c, float radius)
{
    ULVec result;
    float best = 3.4028235e+38f;
    unsigned long mask = 0xff00ffff;
    if (b == 0xff)
        mask = 0xff0000ff;
    if (c == 0xff)
        mask &= 0xffffff00;
    unsigned long want = (((type << 16) | b) << 8 | c) & mask;
    PIMap::iterator it = paths.begin();
    PIMap::iterator e;
    e = paths.end();
    for (; it != e; ++it)
    {
        unsigned long key = (*it).first;
        if ((key & mask) == want)
        {
            const PIPt &first = (*it).second.pts.front();
            float dx = first.x - pt->x;
            float dy = first.y - pt->y;
            float dz = first.z - pt->z;
            float len = (float)sqrt(dz * dz + dy * dy + dx * dx);
            if (len <= radius)
            {
                if (len < best)
                {
                    if (result.empty())
                        result.push_back(key);
                    else
                        result.insert(result.begin(), key);
                    best = len;
                }
                else
                    result.push_back(key);
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft uses volatile and returns a copy of an empty vector instead of the result; clean rewrite with real hash_map/vector and out-of-line vector copy ctor for the return
// improves: 0053E150
