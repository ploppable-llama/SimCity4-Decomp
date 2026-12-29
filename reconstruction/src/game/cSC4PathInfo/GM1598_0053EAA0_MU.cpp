// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathInfo_VT_0053EAA0 {        // vtable 00a99e70, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_0053EAA0();   // +0x4
    virtual int slot2_0053EAA0();   // +0x8
    virtual int GetPath(int, int);   // +0xc
    virtual int GetPath_4_0053EAA0(int, int, int, int, int);   // +0x10
    virtual int GetBestPath_0053EAA0(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint_0053EAA0(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_0053EAA0(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath_0053EAA0(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard_0053EAA0(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_0053EAA0(int);   // +0x28
    virtual int GetPathLength_11_0053EAA0(int, int, int, int);   // +0x2c
    virtual int GetLaneCount_0053EAA0(int, int, int);   // +0x30
    virtual int IsIntersection_0053EAA0(int);   // +0x34
    virtual int GetPathsFromEntryEdge_0053EAA0(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge_0053EAA0(int, int, int);   // +0x3c
    virtual int UseElevation_0053EAA0();   // +0x40
    virtual int SetUseElevationFlag_0053EAA0(int);   // +0x44
    virtual int GetDestinationPoint_0053EAA0(int, int, int, int);   // +0x48
    virtual int SnapPointToPath_0053EAA0(int, int);   // +0x4c
    virtual int SnapPointToAnyPath_0053EAA0(int, int, int);   // +0x50
    virtual int GetDispatchDestination_0053EAA0(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint_0053EAA0(int, int);   // +0x58
    virtual int GetRandomPathPoint_0053EAA0(int, int);   // +0x5c
    virtual int Clone_0053EAA0();   // +0x60
    virtual int CreateTransformedCopy_0053EAA0(int);   // +0x64
    virtual int RemoveWrongWayPaths_0053EAA0(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_0053EAA0(int);   // +0x6c
    virtual int OffsetBy_0053EAA0(int, int, int);   // +0x70
    virtual int OffsetAndScissor_0053EAA0(int, int, int, int);   // +0x74
    virtual int GetPathMap_0053EAA0();   // +0x78
    virtual int CopyPaths_0053EAA0(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths_0053EAA0(int, int);   // +0x80
    virtual int GetStopPointCount_0053EAA0(int);   // +0x84
    virtual int GetStopPointCount_34_0053EAA0(int, int, int, int);   // +0x88
    virtual int GetStopPoint_0053EAA0(int, int);   // +0x8c
    virtual int GetStopPoint_36_0053EAA0(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane_0053EAA0(int, int, int);   // +0x94
    virtual int GetJunctionKeys_0053EAA0(int, int, int);   // +0x98
    virtual int GetPathIntersection_0053EAA0(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_0053EAA0(int);   // +0xa0
};
struct cISC4PathInfo_VT_0053EAA0 {        // interface of cSC4PathInfo, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetPath_unsigned_int__float___0053EAA0(int, int);   // +0xc
    virtual int GetPath_unsigned_int__unsigned_char__unsigned_char__unsigned_char__float___0053EAA0(int, int, int, int, int);   // +0x10
    virtual int GetBestPath_0053EAA0(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint_0053EAA0(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_unsigned_int__float_const___unsigned_char__unsigned_char__float__0053EAA0(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath_0053EAA0(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard_0053EAA0(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_u32_key__0053EAA0(int);   // +0x28
    virtual int GetPathLength_u32_pathType__u8_entry__u8_exit__u8_lane__0053EAA0(int, int, int, int);   // +0x2c
    virtual int GetLaneCount_0053EAA0(int, int, int);   // +0x30
    virtual int IsIntersection_0053EAA0(int);   // +0x34
    virtual int vector(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge_0053EAA0(int, int, int);   // +0x3c
    virtual int UseElevation_0053EAA0();   // +0x40
    virtual int SetUseElevationFlag_bool__0053EAA0(int);   // +0x44
    virtual int GetDestinationPoint_0053EAA0(int, int, int, int);   // +0x48
    virtual int SnapPointToPath_0053EAA0(int, int);   // +0x4c
    virtual int SnapPointToAnyPath_0053EAA0(int, int, int);   // +0x50
    virtual int GetDispatchDestination_0053EAA0(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint_0053EAA0(int, int);   // +0x58
    virtual int GetRandomPathPoint_0053EAA0(int, int);   // +0x5c
    virtual int Clone_0053EAA0();   // +0x60
    virtual int CreateTransformedCopy_cISC4NetworkOccupant___0053EAA0(int);   // +0x64
    virtual int RemoveWrongWayPaths_cISC4NetworkOccupant___0053EAA0(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_cISC4NetworkOccupant___0053EAA0(int);   // +0x6c
    virtual int OffsetBy_0053EAA0(int, int, int);   // +0x70
    virtual int OffsetAndScissor_0053EAA0(int, int, int, int);   // +0x74
    virtual int GetPathMap_0053EAA0();   // +0x78
    virtual int CopyPaths_0053EAA0(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths_0053EAA0(int, int);   // +0x80
    virtual int GetStopPointCount_0053EAA0(int);   // +0x84
    virtual int GetStopPointCount_34_0053EAA0(int, int, int, int);   // +0x88
    virtual int GetStopPoint_arg__u32_key__0053EAA0(int, int);   // +0x8c
    virtual int GetStopPoint_arg__u32_pathType__u8_entry__u8_exit__u8_lane__0053EAA0(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane_0053EAA0(int, int, int);   // +0x94
    virtual int GetJunctionKeys_0053EAA0(int, int, int);   // +0x98
    virtual int GetPathIntersection_0053EAA0(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_cISC4NetworkOccupant___0053EAA0(int);   // +0xa0
};
// ---- end generated types ----
//@@block 0053EAA0
#include <hash_set>
union K53_0053EAA0 { unsigned long v; struct { unsigned lo : 16; unsigned mid : 8; unsigned hi : 8; } b; };
struct cSC4PathInfo_0053EAA0 {
    char pad_u1[0x1c];
    std::hash_set<unsigned long> m;
    int GetLaneCount(int, unsigned char, unsigned char);
};
#pragma code_seg(".text$0053EAA0")
int cSC4PathInfo_0053EAA0::GetLaneCount(int a, unsigned char b, unsigned char c)
{
    int key = ((a << 16 | b) << 8) | c;
    int n = 0;
    typedef std::hash_set<unsigned long>::iterator It53_0053EAA0;
    It53_0053EAA0 it; for (it = m.begin(); it != m.end(); ++it) {
        K53_0053EAA0 k; k.v = *it;
        if ((k.v & 0xff00ffff) == key)
            ++n;
    }
    return n;
}
#pragma code_seg()

