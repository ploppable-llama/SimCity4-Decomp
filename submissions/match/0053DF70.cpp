//@@block 0053DF70
extern "C" double sqrt(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, fabs)
#include <hash_map>
#include <vector>
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
};
struct PathEntry { std::vector<cS3DVector3> points; float length; };
typedef std::hash_map<unsigned long, PathEntry> PathMap;
class cRZRandom {
public:
    cRZRandom(unsigned seed);
    unsigned RandomUint32Uniform();
protected:
    unsigned integerSeed;          // +0x00
    unsigned doubleSeed;           // +0x04
    int hasSavedGaussianNoise;     // +0x08
    double savedGaussianNoise;     // +0x10
};
__forceinline bool Coin()
{
    cRZRandom rnd(-1);
    return rnd.RandomUint32Uniform() < 0x7fffffff;
}
struct cSC4PathInfo {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual bool UseElevation();
    char pad_0x04[0x18];
    PathMap paths;
    PathEntry *GetBestPath(unsigned long type, unsigned char entryEdge, unsigned char exitEdge, const cS3DVector3 &from, unsigned long *keyOut, float *lengthOut);
};
#pragma code_seg(".text$0053DF70")
PathEntry *cSC4PathInfo::GetBestPath(unsigned long type, unsigned char entryEdge, unsigned char exitEdge, const cS3DVector3 &from, unsigned long *keyOut, float *lengthOut)
{
    PathEntry *result = 0;
    float best = 3.4028235e+38f;
    unsigned long mask = 0xff00ffff;
    if (entryEdge == 0xff)
        mask = 0xff0000ff;
    if (exitEdge == 0xff)
        mask &= 0xffffff00;
    unsigned long want = (((type << 16) | entryEdge) << 8 | exitEdge) & mask;
    PathMap::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long key = (*it).first;
        if ((key & mask) == want)
        {
            PathEntry &path = (*it).second;
            for (cS3DVector3 *point = path.points.begin(); point != path.points.end(); ++point)
            {
                cS3DVector3 v;
                v = from - *point;
                if (!UseElevation())
                    v.y = 0.0f;
                double distance = sqrt((v.x * v.x + v.z * v.z) + v.y * v.y);
                float d = (float)distance;
                bool better = (float)distance < best;
                if (!better && (float)fabs(d - best) < 0.01f)
                    better = Coin();
                if (better)
                {
                    best = d;
                    result = &path;
                    if (keyOut)
                        *keyOut = key;
                    if (lengthOut)
                        *lengthOut = path.length;
                }
            }
        }
    }
    return result;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
