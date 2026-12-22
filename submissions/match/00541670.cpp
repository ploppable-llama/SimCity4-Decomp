#include <hash_map>
#include <vector>
#include <algorithm>
typedef unsigned char uchar;
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern float kZeroF_b228c4;
extern unsigned long kNetworkMask_a99ce0[13];
extern uchar kEntryMask_a99f1c[4];
extern uchar kExitMask_a99f18[4];
struct PtVec : std::vector<cS3DVector3> {
    void resize(unsigned n, const cS3DVector3 &x);
};
struct PathEntry { PtVec points; float length; uchar flags; };
typedef std::hash_map<unsigned long, PathEntry> PathMap;
typedef std::hash_multimap<unsigned long, PathEntry> PathMultiMap;
struct cISC4NetworkOccupant {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual uchar GetEdgeFlags(int);      // +0xa4
    virtual uchar GetConnectedEdges(int); // +0xa8
    virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual uchar GetOneWayFlags();          // +0x114
};
struct cSC4PathInfo {
    void *vt;
    char pad_0x04[0x18];
    PathMap paths;
    void RemoveWrongWayPaths(cISC4NetworkOccupant *occupant);
    unsigned long GetUnusedKey(int type, uchar from, uchar to, unsigned int lane); // 0053DDE0
};
#pragma code_seg(".text$00541670")
void cSC4PathInfo::RemoveWrongWayPaths(cISC4NetworkOccupant *occupant)
{
    PathMap::iterator it = paths.begin();
    uchar oneWay = occupant->GetOneWayFlags();
    PathMultiMap reversed(100);
    unsigned long allowed = occupant->GetEdgeFlags(10);
    unsigned long connected = 0;
    for (int i = 0; i < 13; i++)
    {
        if (kNetworkMask_a99ce0[i] & 0xc49)
            connected |= occupant->GetConnectedEdges(i);
    }
    while (it != paths.end())
    {
        unsigned long key = (*it).first;
        unsigned long type = (key >> 24) & 0xf;
        uchar lane = (uchar)(key >> 16);
        unsigned long variant = key >> 28;
        uchar from = (uchar)(key >> 8);
        uchar to = (uchar)key;
        if (type != 1)
        {
            ++it;
            continue;
        }
        if ((from < 4 && !(connected & (1 << from))) || (to < 4 && !(connected & (1 << to))))
        {
            ++it;
            continue;
        }
        if (!((from < 4 && (kEntryMask_a99f1c[from] & oneWay)) || (to < 4 && (kExitMask_a99f18[to] & oneWay))))
        {
            ++it;
            continue;
        }
        if (variant == 0
            && !(to < 4 && (kEntryMask_a99f1c[to] & oneWay))
            && !(from < 4 && ((kExitMask_a99f18[from] & oneWay) || !(allowed & (1 << from))))
            && !(to < 4 && !(allowed & (1 << to))))
        {
            const PathEntry &src = (*it).second;
            PathEntry &dst = (*reversed.insert(PathMultiMap::value_type((((unsigned long)lane | 0x100) << 8 | to) << 8 | from, PathEntry()))).second;
            dst.flags = src.flags;
            dst.length = src.length;
            unsigned int count = src.points.size();
            dst.points.resize(count, cS3DVector3(kZeroF_b228c4, kZeroF_b228c4, kZeroF_b228c4));
            std::copy(src.points.rbegin(), src.points.rend(), dst.points.begin());
        }
        paths.erase(it++);
    }
    for (PathMultiMap::iterator j = reversed.begin(); j != reversed.end(); ++j)
    {
        unsigned long oldKey = (*j).first;
        unsigned long newKey = GetUnusedKey((oldKey >> 24) & 0xf, (uchar)(oldKey >> 8), (uchar)oldKey, (uchar)(oldKey >> 16));
        paths[newKey] = (*j).second;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
