//@@block 00541670
#include <hash_map>
#include <vector>
#include <algorithm>
typedef unsigned char uchar;
struct cS3DVector3_00541670 {
    float x, y, z;
    cS3DVector3_00541670() {}
    cS3DVector3_00541670(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3_00541670 &operator=(const cS3DVector3_00541670 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern float kZeroF_b228c4_00541670;
extern unsigned long kDirMask_a99ce0_00541670[13];
extern uchar kEntryMask_a99f1c_00541670[4];
extern uchar kExitMask_a99f18_00541670[4];
struct PtVec_00541670 : std::vector<cS3DVector3_00541670> {
    void resize(unsigned n, const cS3DVector3_00541670 &x);
};
struct PIPath_00541670 { PtVec_00541670 pts; int f; uchar g; };
typedef std::hash_map<unsigned long, PIPath_00541670> PIMap_00541670;
typedef std::hash_multimap<unsigned long, PIPath_00541670> PIMultiMap_00541670;
struct cISC4NetworkOccupant_00541670 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual uchar GetWealthFlags(int);      // +0xa4
    virtual uchar IsDirectionConnected(int); // +0xa8
    virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual uchar GetOneWayFlags();          // +0x114
};
struct cSC4PathInfo_00541670 {
    void *vt;
    char pad[0x18];
    PIMap_00541670 paths;
    void RemoveWrongWayPaths(cISC4NetworkOccupant_00541670 *occ);
    unsigned long MakeKey(unsigned long type, uchar from, uchar to, uchar flags);
};
#pragma code_seg(".text$00541670")
void cSC4PathInfo_00541670::RemoveWrongWayPaths(cISC4NetworkOccupant_00541670 *occ)
{
    PIMap_00541670::iterator it = paths.begin();
    uchar oneWay = occ->GetOneWayFlags();
    PIMultiMap_00541670 keep(100);
    unsigned long allowed = occ->GetWealthFlags(10);
    unsigned long conn = 0;
    for (int i = 0; i < 13; i++)
    {
        if (kDirMask_a99ce0_00541670[i] & 0xc49)
            conn |= occ->IsDirectionConnected(i);
    }
    while (it != paths.end())
    {
        unsigned long key = (*it).first;
        uchar flags = (uchar)(key >> 16);
        unsigned long hi = key >> 28;
        uchar from = (uchar)(key >> 8);
        uchar to = (uchar)key;
        if (((key >> 24) & 0xf) != 1)
        {
            ++it;
            continue;
        }
        if ((from < 4 && !(conn & (1 << from))) || (to < 4 && !(conn & (1 << to))))
        {
            ++it;
            continue;
        }
        if (!((from < 4 && (kEntryMask_a99f1c_00541670[from] & oneWay)) || (to < 4 && (kExitMask_a99f18_00541670[to] & oneWay))))
        {
            ++it;
            continue;
        }
        if (hi == 0
            && !(to < 4 && (kEntryMask_a99f1c_00541670[to] & oneWay))
            && !(from < 4 && ((kExitMask_a99f18_00541670[from] & oneWay) || !(allowed & (1 << from))))
            && !(to < 4 && !(allowed & (1 << to))))
        {
            PIPath_00541670 &src = (*it).second;
            PIPath_00541670 &dst = (*keep.insert(PIMultiMap_00541670::value_type((((unsigned long)flags | 0x100) << 8 | to) << 8 | from, PIPath_00541670()))).second;
            dst.g = src.g;
            dst.f = src.f;
            unsigned n = src.pts.size();
            cS3DVector3_00541670 zero(kZeroF_b228c4_00541670, kZeroF_b228c4_00541670, kZeroF_b228c4_00541670);
            dst.pts.resize(n, zero);
            std::copy(src.pts.begin(), src.pts.end(), dst.pts.begin());
        }
        PIMap_00541670::iterator e = it;
        ++it;
        paths.erase(e);
    }
    for (PIMultiMap_00541670::iterator j = keep.begin(); j != keep.end(); ++j)
    {
        unsigned long k = (*j).first;
        PIPath_00541670 &d = paths[MakeKey((k >> 24) & 0xf, (uchar)(k >> 8), (uchar)k, (uchar)(k >> 16))];
        d.pts = (*j).second.pts;
        d.f = (*j).second.f;
        d.g = (*j).second.g;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00541670
