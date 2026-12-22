extern "C" double fabs(double);
#pragma intrinsic(fabs)
#include <hash_map>
#include <vector>
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
};
struct PathEntry { std::vector<cS3DVector3> points; float length; unsigned char flags; };
typedef std::hash_map<unsigned long, PathEntry> PathMap;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cISC4NetworkOccupant { V16 V16 V16 V4 V4 V1 V1 V1 virtual void GetCell(int*, int*); };
struct cISTETerrainGrid { V64 V16 V16 V1 virtual void CellToWorld(int, int, float*, float*); };
extern cISTETerrainGrid* g_b43cec;
struct cS3DVector2 { float x, y; cS3DVector2(){} cS3DVector2(float x_, float y_) : x(x_), y(y_) {} };
struct cSC4PathInfo { char pad_0x00[0x1c]; PathMap paths; bool VerifyPathEdges(cISC4NetworkOccupant*occupant); };
#pragma code_seg(".text$0053F6C0")
bool cSC4PathInfo::VerifyPathEdges(cISC4NetworkOccupant *occupant)
{
    bool ok = true;
    int cx, cz;
    occupant->GetCell(&cx, &cz);
    float wx, wz;
    g_b43cec->CellToWorld(cx, cz, &wx, &wz);
    cS3DVector2 low(wx - 8.0f, wz - 8.0f);
    cS3DVector2 high(wx + 8.0f, wz + 8.0f);
    PathMap::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long key = (*it).first;
        PathEntry &path = (*it).second;
        if ((key & 0xf0000000) == 0)
        {
            cS3DVector3 start = path.points.front();
            cS3DVector3 end = path.points.back();
            float startDist;
            switch ((unsigned char)(key >> 8))
            {
            case 0: startDist = start.x - low.x; goto checkStart;
            case 1: startDist = start.z - low.y; goto checkStart;
            case 2: startDist = start.x - high.x; goto checkStart;
            case 3: startDist = start.z - high.y; goto checkStart;
            checkStart: if (!((float)fabs(startDist) < 1.0f)) { path.flags |= 2; ok = false; }
            }
            float endDist;
            switch ((unsigned char)key)
            {
            case 0: endDist = end.x - low.x; goto checkEnd;
            case 1: endDist = end.z - low.y; goto checkEnd;
            case 2: endDist = end.x - high.x; goto checkEnd;
            case 3: endDist = end.z - high.y; goto checkEnd;
            checkEnd: if (!((float)fabs(endDist) < 1.0f)) { path.flags |= 2; ok = false; }
            }
        }
    }
    return ok;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
