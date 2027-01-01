#include <hash_map>
#include <vector>
#include <algorithm>
#include "cS3DVector3.h"
typedef unsigned char uchar;
extern float kZeroF_b228c4_00541670;
extern unsigned long kNetworkMask_a99ce0_00541670[13];
extern uchar kEntryMask_a99f1c_00541670[4];
extern uchar kExitMask_a99f18_00541670[4];
struct PtVec_00541670 : std::vector<cS3DVector3> {
    void resize(unsigned n, const cS3DVector3 &x);
};
struct PathEntry_00541670 { PtVec_00541670 points; float length; uchar flags; };
typedef std::hash_map<unsigned long, PathEntry_00541670> PathMap_00541670;
typedef std::hash_multimap<unsigned long, PathEntry_00541670> PathMultiMap_00541670;
struct cISC4NetworkOccupant_00541670 {
    virtual void v00_00541670(); virtual void v01_00541670(); virtual void v02_00541670(); virtual void v03_00541670(); virtual void v04_00541670(); virtual void v05_00541670(); virtual void v06_00541670(); virtual void v07_00541670();
    virtual void v08_00541670(); virtual void v09_00541670(); virtual void v0a_00541670(); virtual void v0b_00541670(); virtual void v0c_00541670(); virtual void v0d_00541670(); virtual void v0e_00541670(); virtual void v0f_00541670();
    virtual void v10_00541670(); virtual void v11_00541670(); virtual void v12_00541670(); virtual void v13_00541670(); virtual void v14_00541670(); virtual void v15_00541670(); virtual void v16_00541670(); virtual void v17_00541670();
    virtual void v18_00541670(); virtual void v19_00541670(); virtual void v1a_00541670(); virtual void v1b_00541670(); virtual void v1c_00541670(); virtual void v1d_00541670(); virtual void v1e_00541670(); virtual void v1f_00541670();
    virtual void v20_00541670(); virtual void v21_00541670(); virtual void v22_00541670(); virtual void v23_00541670(); virtual void v24_00541670(); virtual void v25_00541670(); virtual void v26_00541670(); virtual void v27_00541670();
    virtual void v28_00541670();
    virtual uchar GetActiveEdgesForType(int);      // +0xa4
    virtual uchar GetActiveEdgesForTypeNoGroup(int); // +0xa8
    virtual void v2b_00541670(); virtual void v2c_00541670(); virtual void v2d_00541670(); virtual void v2e_00541670(); virtual void v2f_00541670();
    virtual void v30_00541670(); virtual void v31_00541670(); virtual void v32_00541670(); virtual void v33_00541670(); virtual void v34_00541670(); virtual void v35_00541670(); virtual void v36_00541670(); virtual void v37_00541670();
    virtual void v38_00541670(); virtual void v39_00541670(); virtual void v3a_00541670(); virtual void v3b_00541670(); virtual void v3c_00541670(); virtual void v3d_00541670(); virtual void v3e_00541670(); virtual void v3f_00541670();
    virtual void v40_00541670(); virtual void v41_00541670(); virtual void v42_00541670(); virtual void v43_00541670(); virtual void v44_00541670();
    virtual uchar GetOneWayDirections();          // +0x114
};
struct cSC4PathInfo_00541670 {
    void *vt;
    char pad_0x04[0x18];
    PathMap_00541670 paths;
    void RemoveWrongWayPaths(cISC4NetworkOccupant_00541670 *occupant);
    unsigned long GetUnusedKey_00541670(int type, uchar from, uchar to, unsigned int lane); // 0053DDE0
};
#pragma code_seg(".text$00541670")
void cSC4PathInfo_00541670::RemoveWrongWayPaths(cISC4NetworkOccupant_00541670 *occupant)
{
    PathMap_00541670::iterator it = paths.begin();
    uchar oneWay = occupant->GetOneWayDirections();
    PathMultiMap_00541670 reversed(100);
    unsigned long allowed = occupant->GetActiveEdgesForType(10);
    unsigned long connected = 0;
    for (int i = 0; i < 13; i++)
    {
        if (kNetworkMask_a99ce0_00541670[i] & 0xc49)
            connected |= occupant->GetActiveEdgesForTypeNoGroup(i);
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
        if (!((from < 4 && (kEntryMask_a99f1c_00541670[from] & oneWay)) || (to < 4 && (kExitMask_a99f18_00541670[to] & oneWay))))
        {
            ++it;
            continue;
        }
        if (variant == 0
            && !(to < 4 && (kEntryMask_a99f1c_00541670[to] & oneWay))
            && !(from < 4 && ((kExitMask_a99f18_00541670[from] & oneWay) || !(allowed & (1 << from))))
            && !(to < 4 && !(allowed & (1 << to))))
        {
            const PathEntry_00541670 &src = (*it).second;
            PathEntry_00541670 &dst = (*reversed.insert(PathMultiMap_00541670::value_type((((unsigned long)lane | 0x100) << 8 | to) << 8 | from, PathEntry_00541670()))).second;
            dst.flags = src.flags;
            dst.length = src.length;
            unsigned int count = src.points.size();
            dst.points.resize(count, cS3DVector3(kZeroF_b228c4_00541670, kZeroF_b228c4_00541670, kZeroF_b228c4_00541670));
            std::copy(src.points.rbegin(), src.points.rend(), dst.points.begin());
        }
        paths.erase(it++);
    }
    for (PathMultiMap_00541670::iterator j = reversed.begin(); j != reversed.end(); ++j)
    {
        unsigned long oldKey = (*j).first;
        unsigned long newKey = GetUnusedKey_00541670((oldKey >> 24) & 0xf, (uchar)(oldKey >> 8), (uchar)oldKey, (uchar)(oldKey >> 16));
        paths[newKey] = (*j).second;
    }
}
#pragma code_seg()
// @place 0053D600 ??$__copy@V?$reverse_iterator@PBUcS3DVector3@@U1@ABU1@PBU1@H@_STL@@PAUcS3DVector3@@H@_STL@@YAPAUcS3DVector3@@V?$reverse_iterator@PBUcS3DVector3@@U1@ABU1@PBU1@H@0@0PAU1@ABUrandom_access_iterator_tag@0@PAH@Z
// @place 00584660 ?clear@?$hashtable@U?$pair@$$CBKUPathEntry_00541670@@@_STL@@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKUPathEntry_00541670@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKUPathEntry_00541670@@@_STL@@@2@@_STL@@QAEXXZ
