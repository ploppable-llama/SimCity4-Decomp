// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkManager_VT {        // vtable 00aa7ad0, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool(int, int);   // +0x14
    virtual int DestroyNetworkOccupants(int);   // +0x18
    virtual int QueueRemovals(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation(int);   // +0x24
    virtual int FindPipeOccupant(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture(int, int);   // +0x34
    virtual int MapShadowTexture(int, int, int, int);   // +0x38
    virtual int MapPath(int);   // +0x3c
    virtual int RegisterConstructionCrew(int);   // +0x40
    virtual int UnregisterConstructionCrew(int);   // +0x44
    virtual int GetWaterOccupantFilter();   // +0x48
    virtual int GetSubwayOccupantFilter();   // +0x4c
    virtual int CreateConnectionNode(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes(int, int);   // +0x54
    virtual int GetEnglishNetworkName(int);   // +0x58
    virtual int AddToRetrofitList(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cIGZMessageTarget2_NetworkManager__VT {        // interface of cSC4NetworkManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkManager__VT {        // interface of cSC4NetworkManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkManager_VT {        // interface of cSC4NetworkManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_int32_type__bool_unique_(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_cSC4List(int);   // +0x18
    virtual int QueueRemovals_bool_(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_cISC4NetworkTool___cISC4Occupant___bool__replaced_(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation(int);   // +0x24
    virtual int FindPipeOccupant(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture(int, int);   // +0x34
    virtual int MapShadowTexture(int, int, int, int);   // +0x38
    virtual int MapPath(int);   // +0x3c
    virtual int RegisterConstructionCrew_crew__(int);   // +0x40
    virtual int UnregisterConstructionCrew(int);   // +0x44
    virtual int GetWaterOccupantFilter();   // +0x48
    virtual int GetSubwayOccupantFilter();   // +0x4c
    virtual int CreateConnectionNode_occ___out__int32_type__point__p__uint32_edgesA__uint32_edgesB__uint32_pathOverride__uint8_(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_cISC4Lot___nodes__(int, int);   // +0x54
    virtual int GetEnglishNetworkName_int32_type_(int);   // +0x58
    virtual int AddToRetrofitList_cISC4NetworkOccupant__(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
// ---- end generated types ----
//@@block 00611D50
struct B2Ent { unsigned key, mask, base, c, d; signed char rot; char cont; char pad[2]; };
struct B2Node { B2Node* next; unsigned key; int idx; unsigned c; unsigned d; unsigned char rot; };
struct B2Tab { int pad; B2Node** b; B2Node** e; };
struct B2It {
    B2Node* n; B2Tab* t;
    __forceinline void inc() {
        B2Node* old = n;
        B2Node* p = n->next;
        if (!p) {
            unsigned i = old->key % (unsigned)(t->e - t->b);
            unsigned cnt = t->e - t->b;
            while (!p && ++i < cnt) p = t->b[i];
        }
        n = p;
    }
};
struct B2Pair { B2It first; B2It second; };
struct B2Hash { int d; B2Pair equal_range(const unsigned& k); };
extern unsigned g_aa79e4[];
struct B2Mgr {
    char p0[0x30]; B2Hash h; char p34[0x50 - 0x34]; B2Ent* eb; B2Ent* ee;
    unsigned MapShadowTexture(unsigned v, unsigned char* rot, unsigned flags, unsigned key);
};
#pragma code_seg(".text$00611D50")
unsigned B2Mgr::MapShadowTexture(unsigned v, unsigned char* rot, unsigned flags, unsigned key)
{
    flags &= 0x304;
    B2Ent* end = ee;
    for (B2Ent* e = eb; e != end; ++e)
    {
        if ((e->mask & v) != e->key)
            continue;
        if (e->base)
        {
            v = (e->c & v) - (e->d & v) + e->base;
        }
        else
        {
            B2Pair r = h.equal_range(key);
            if (r.first.n == r.second.n)
                continue;
            do
            {
                if (g_aa79e4[r.first.n->idx] == flags)
                    goto found;
                r.first.inc();
            }
            while (r.first.n != r.second.n);
            continue;
        found:
            v = (r.first.n->d & v) + r.first.n->c;
            *rot = r.first.n->rot;
        }
        signed char r8 = e->rot;
        *rot = r8 < 0 ? (unsigned char)((r8 - *rot + 8) & 0x83) : (unsigned char)((*rot + r8) & 0x83);
        if (!e->cont)
            return v;
    }
    return v;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft has a 0x20-byte entry stride (original 0x18), skips ++e on a key mismatch (continue in a while loop: endless loop), tests the next entry's cont flag, and ends the equal_range scan on first==second instead of it==end
// improves: 00611D50
