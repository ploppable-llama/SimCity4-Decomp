#include <deque>
#include <vector>
#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
__forceinline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct PathEntry { std::vector<cS3DVector3> points; float length; };
struct cISC4PathInfo {
    V1 V1 V1
    virtual PathEntry *GetPath(unsigned long key, float *length);                            // +0x0c 0053DD30
    V1 V1
    virtual std::vector<unsigned long> GetPathsNearStartPoint(int pathType,                  // +0x18 0053E150
        const cS3DVector3 &point, unsigned char entry, unsigned char exit, float radius);
};
struct cISC4NetworkOccupant { V16 V16 V16 V1 virtual cISC4PathInfo *GetPathInfo(); };        // +0xc4
struct TrafficPathStep {
    cISC4NetworkOccupant *occupant;
    unsigned char exitEdge;     // +4
    unsigned char entryEdge;    // +5
    unsigned char unused_0x6;
    unsigned char pathType;     // +7, low four bits
    int field_0x8;
};
typedef std::deque<TrafficPathStep> TrafficPath;
struct cPathCrowding { V16 V4 V4 V1 V1 V1 virtual unsigned short GetCount(cISC4NetworkOccupant *occupant, unsigned long key); }; // +0x6c
extern cPathCrowding *g_b43d54;
extern float g_crowdingWeight_b21d2c;
__forceinline float GetCrowdingDistance(cISC4NetworkOccupant *occupant, unsigned long key) { return g_b43d54->GetCount(occupant, key) * g_crowdingWeight_b21d2c; }
struct cSC4TrafficAutomaton {
    V16 V4 V4 V4 V1 V1 V1
    virtual bool CheckAutomataFlag(int flag);                                                // +0x7c
    V64 V64 V4 V4 V1
    virtual bool ChooseBestPath(TrafficPath::iterator step, const cS3DVector3 &point,        // +0x2a4
        unsigned long &bestKey, float &bestDistance);
    char pad_0x004[0x200];
    TrafficPath path;                                                                        // +0x204
};
#pragma code_seg(".text$00552520")
bool cSC4TrafficAutomaton::ChooseBestPath(TrafficPath::iterator step, const cS3DVector3 &point, unsigned long &bestKey, float &bestDistance)
{
    int pathType = step->pathType & 0xf;
    unsigned char entry = step->entryEdge;
    bool found = false;
    unsigned char exit = step->exitEdge;
    cISC4PathInfo *paths = step->occupant->GetPathInfo();
    float radius = CheckAutomataFlag(0x40) ? 32.0f : 4.0f;
    std::vector<unsigned long> keys = paths->GetPathsNearStartPoint(pathType, point, entry, exit, radius);
    if (keys.begin() != keys.end())
    {
        if (keys.size() == 1)
        {
            unsigned long key = keys[0];
            bestKey = key;
            bestDistance = (paths->GetPath(key, 0)->points.front() - point).Length();
            found = true;
        }
        else
        {
            bestDistance = 3.4028235e+38f;
            bestKey = 0;
            for (std::vector<unsigned long>::iterator it = keys.begin(); it != keys.end(); ++it)
            {
                unsigned long key = *it;
                PathEntry *candidate = paths->GetPath(key, 0);
                float distance = (candidate->points.front() - point).Length();
                TrafficPath::iterator next = step;
                if (next != path.end() && ++next != path.end())
                {
                    unsigned long nextKey;
                    float nextDistance;
                    if (!ChooseBestPath(next, candidate->points.back(), nextKey, nextDistance))
                        continue;
                    distance += nextDistance;
                }
                float cost = GetCrowdingDistance((*step).occupant, key) + distance;
                if (cost >= 0.0f && cost < bestDistance)
                {
                    bestDistance = cost;
                    bestKey = key;
                    found = true;
                }
            }
        }
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00552520
