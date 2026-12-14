//@@block 0053EE90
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
};
extern float kZeroF_b228c4;
struct PIPath { std::vector<cS3DVector3> pts; int f; };
typedef std::hash_map<unsigned long, PIPath> PIMap;
struct cSC4PathInfo {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual bool UseElevation();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual bool GetDispatchDestination(unsigned long type, const cS3DVector3 &pt, cS3DVector3 &out, unsigned long *outKey);
    virtual bool GetPathMidpoint(PIPath *path, cS3DVector3 *out);
    char pad[0x18];
    PIMap paths;
};
#pragma code_seg(".text$0053EE90")
bool cSC4PathInfo::GetDispatchDestination(unsigned long type, const cS3DVector3 &pt, cS3DVector3 &out, unsigned long *outKey)
{
    bool found = false;
    float best = 0.0f;
    cS3DVector3 mid(kZeroF_b228c4, kZeroF_b228c4, kZeroF_b228c4);
    PIMap::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long key = (*it).first;
        if (type == 0 || ((key >> 24) & 0xf) == type)
        {
            if (GetPathMidpoint(&(*it).second, &mid))
            {
                cS3DVector3 d;
                d = pt - mid;
                if (!UseElevation())
                    d.y = 0.0f;
                float len = (float)sqrt(d.x * d.x + (d.y * d.y + d.z * d.z));
                if (len > best)
                {
                    best = len;
                    out = mid;
                    if (outKey)
                        *outKey = key;
                    found = true;
                }
            }
        }
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora
