// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathInfo_VT {        // vtable 00a99e70, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetPath(int, int);   // +0xc
    virtual int GetPath_4(int, int, int, int, int);   // +0x10
    virtual int GetBestPath(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength(int);   // +0x28
    virtual int GetPathLength_11(int, int, int, int);   // +0x2c
    virtual int GetLaneCount(int, int, int);   // +0x30
    virtual int IsIntersection(int);   // +0x34
    virtual int GetPathsFromEntryEdge(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge(int, int, int);   // +0x3c
    virtual int UseElevation();   // +0x40
    virtual int SetUseElevationFlag(int);   // +0x44
    virtual int GetDestinationPoint(int, int, int, int);   // +0x48
    virtual int SnapPointToPath(int, int);   // +0x4c
    virtual int SnapPointToAnyPath(int, int, int);   // +0x50
    virtual int GetDispatchDestination(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint(int, int);   // +0x58
    virtual int GetRandomPathPoint(int, int);   // +0x5c
    virtual int Clone();   // +0x60
    virtual int CreateTransformedCopy(int);   // +0x64
    virtual int RemoveWrongWayPaths(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap(int);   // +0x6c
    virtual int OffsetBy(int, int, int);   // +0x70
    virtual int OffsetAndScissor(int, int, int, int);   // +0x74
    virtual int GetPathMap();   // +0x78
    virtual int CopyPaths(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths(int, int);   // +0x80
    virtual int GetStopPointCount(int);   // +0x84
    virtual int GetStopPointCount_34(int, int, int, int);   // +0x88
    virtual int GetStopPoint(int, int);   // +0x8c
    virtual int GetStopPoint_36(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane(int, int, int);   // +0x94
    virtual int GetJunctionKeys(int, int, int);   // +0x98
    virtual int GetPathIntersection(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges(int);   // +0xa0
};
struct cISC4PathInfo_VT {        // interface of cSC4PathInfo, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetPath_unsigned_int__float__(int, int);   // +0xc
    virtual int GetPath_unsigned_int__unsigned_char__unsigned_char__unsigned_char__float__(int, int, int, int, int);   // +0x10
    virtual int GetBestPath(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_unsigned_int__float_const___unsigned_char__unsigned_char__float_(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_u32_key_(int);   // +0x28
    virtual int GetPathLength_u32_pathType__u8_entry__u8_exit__u8_lane_(int, int, int, int);   // +0x2c
    virtual int GetLaneCount(int, int, int);   // +0x30
    virtual int IsIntersection(int);   // +0x34
    virtual int vector(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge(int, int, int);   // +0x3c
    virtual int UseElevation();   // +0x40
    virtual int SetUseElevationFlag_bool_(int);   // +0x44
    virtual int GetDestinationPoint(int, int, int, int);   // +0x48
    virtual int SnapPointToPath(int, int);   // +0x4c
    virtual int SnapPointToAnyPath(int, int, int);   // +0x50
    virtual int GetDispatchDestination(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint(int, int);   // +0x58
    virtual int GetRandomPathPoint(int, int);   // +0x5c
    virtual int Clone();   // +0x60
    virtual int CreateTransformedCopy_cISC4NetworkOccupant__(int);   // +0x64
    virtual int RemoveWrongWayPaths_cISC4NetworkOccupant__(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_cISC4NetworkOccupant__(int);   // +0x6c
    virtual int OffsetBy(int, int, int);   // +0x70
    virtual int OffsetAndScissor(int, int, int, int);   // +0x74
    virtual int GetPathMap();   // +0x78
    virtual int CopyPaths(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths(int, int);   // +0x80
    virtual int GetStopPointCount(int);   // +0x84
    virtual int GetStopPointCount_34(int, int, int, int);   // +0x88
    virtual int GetStopPoint_arg__u32_key_(int, int);   // +0x8c
    virtual int GetStopPoint_arg__u32_pathType__u8_entry__u8_exit__u8_lane_(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane(int, int, int);   // +0x94
    virtual int GetJunctionKeys(int, int, int);   // +0x98
    virtual int GetPathIntersection(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_cISC4NetworkOccupant__(int);   // +0xa0
};
// ---- end generated types ----
//@@block 005423D0
struct V3 { int x, y, z; };
struct Node { Node* next; unsigned key; V3* b; V3* e; V3* c; int a14; char a18; };
struct Tbl;
struct It { Node* n; Tbl* t; };
struct Tbl {
    int h; Node** b; Node** e;
    int FUN_004b0390(It*);
    __forceinline It find(unsigned k) {
        Node* p = b[k % (unsigned)(e - b)];
        for (; p && p->key != k; p = p->next) ;
        It r; r.n = p; r.t = this;
        return r;
    }
};
struct Path {
    V3* b; V3* e; V3* c; int a0c; char a10;
    void FUN_0053dc50(int);
    void FUN_0050c3b0(V3*, V3*, char*, int, int);
};
struct Mgr {
    char pad[0x1c]; Tbl tbl;
    Path* FUN_00540960(unsigned);
    void F();
};
#pragma code_seg(".text$005423D0")
void Mgr::F()
{
    Tbl* t = &tbl;
    It it;
    t->FUN_004b0390(&it);
    Node* n = it.n;
    char tag;
    while (n)
    {
        unsigned key = n->key;
        unsigned hi = key >> 16;
        if ((key & 0xf0000000) == 0 && ((key >> 24) & 0xf) == 2)
        {
            unsigned char lo = (unsigned char)key;
            unsigned mid = (unsigned char)(key >> 8);
            unsigned char bb = (unsigned char)hi;
            unsigned k = ((((unsigned)bb | 0x200) << 8 | lo) << 8) | mid;
            It f = t->find(k);
            while (f.n && bb < 0x1a)
            {
                bb++;
                k = ((((unsigned)bb | 0x200) << 8 | lo) << 8) | mid;
                f = t->find(k);
            }
            if (!f.n)
            {
                Path* p = FUN_00540960(k);
                if (p)
                {
                    p->FUN_0053dc50((int)(n->e - n->b));
                    for (V3* v = n->e; v != n->b; v--)
                    {
                        V3* pos = p->e;
                        if (pos != p->c)
                        {
                            if (pos)
                                *pos = v[-1];
                            p->e++;
                        }
                        else
                            p->FUN_0050c3b0(pos, v - 1, &tag, 1, 1);
                    }
                    p->a0c = n->a14;
                    p->a10 = n->a18;
                }
            }
        }
        Node* nx = n->next;
        if (nx)
            n = nx;
        else
        {
            Tbl* tt = it.t;
            unsigned i = n->key % (unsigned)(tt->e - tt->b);
            Node* r = 0;
            while (!r && ++i < (unsigned)(tt->e - tt->b))
                r = tt->b[i];
            n = r;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft places the hash table at +0x24 (original +0x1c), passes an uninitialised key to the path lookup when the first probe already misses; rewritten with one running key, find returning an iterator, volatile removed
// improves: 005423D0
