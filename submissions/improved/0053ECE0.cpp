//@@block 0053ECE0
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#include <hash_map>
#include <vector>
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}

    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return (float)sqrt(x * x + (y * y + z * z)); }
};
extern float DAT_00b228c4;
struct PathEntry { std::vector<cS3DVector3> points; float length; };
typedef std::hash_map<unsigned long, PathEntry> PathMap;
struct cSC4PathInfo {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual bool UseElevation(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual int SnapPointToPath(cS3DVector3 &point, const PathEntry &path);
    virtual int SnapPointToAnyPath(cS3DVector3 &point, unsigned long type, unsigned long *keyOut);
    char pad_0x04[0x18];
    PathMap paths;
};
#pragma code_seg(".text$0053ECE0")
int cSC4PathInfo::SnapPointToAnyPath(cS3DVector3 &point, unsigned long type, unsigned long *keyOut)
{
    int result = -1;
    float best = 3.4028235e+38f;
    cS3DVector3 snapped(DAT_00b228c4, DAT_00b228c4, DAT_00b228c4);
    cS3DVector3 original;
    original = point;
    PathMap::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long key = (*it).first;
        if ((key & 0xf0000000) == 0 && (type == 0 || ((key >> 24) & 0xf) == type))
        {
            snapped = original;
            int segment = SnapPointToPath(snapped, (*it).second);
            if (segment != -1)
            {
                cS3DVector3 delta;
                delta = snapped - original;
                float distance = delta.Length();
                if (distance < best)
                {
                    best = distance;
                    result = segment;
                    point = snapped;
                    if (keyOut)
                        *keyOut = key;
                    if (distance <= 0.001f)
                        return segment;
                }
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0053ECE0
