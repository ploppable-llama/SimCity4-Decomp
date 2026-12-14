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
//@@block 00611530
typedef unsigned int uint;
typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ref { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct ORF { ORF(int); char pad[0x10]; };
struct RP { Ref* p; __forceinline RP(Ref* q) : p(q) { if (p) p->AddRef(); } };
struct Net
{
    virtual char QI(uint, Net**); virtual void AddRef(); virtual void Release();
    V4 V1 virtual char Has(uint);
    V4 virtual void Edges(int*, uint*);
    V16 V4 V4 V1 V1 virtual uchar Flags();
    V16 V1 V1 virtual void Pos(int*, int*);
};
struct LRect { int l, t, r, b; __forceinline bool In(int x, int z) const { return x >= l && z >= t && x <= r && z <= b; } };
struct Lot { V4 V4 V4 V1 V1 virtual void GetRect(LRect*); };
struct LN { LN* next; LN* prev; Net* v; };
struct Lst { LN* head; };
struct Mgr { V16 V16 virtual char Find(Net**, int, int, Ref*); };
extern Mgr* DAT_00b43d0c;
struct Bld { V1 virtual void AddRef(); virtual void Release(); virtual void Begin(); virtual void End(); V1 V1 virtual void Add(int, int, int, int, int, int, int, int); };
extern int DAT_00aa79e4[];
extern int DAT_00aa7a18[];
extern int DAT_00aa7a28[];
struct cSC4NetworkManager
{
    V4 V1 virtual Bld* Get(int, int);
    void Auto(Lot*, Lst*);
};
#pragma code_seg(".text$00611530")
void cSC4NetworkManager::Auto(Lot* lot, Lst* list)
{
    {
        RP a1((Ref*)new ORF(0x1f4f));
        {
            RP a2((Ref*)new ORF(0xb0));
            Mgr* mgr = DAT_00b43d0c;
            {
                LRect rc;
                lot->GetRect(&rc);
                LN* end = list->head;
                for (LN* it = end->next; it != end; it = it->next)
                {
                    Net* nw = 0;
                    it->v->QI(0xa821ef94, &nw);
                    int i;
                    for (i = 0; i < 13; i++)
                    {
                        if (nw->Has(DAT_00aa79e4[i]))
                        {
                            break;
                        }
                    }
                    int idx = i;
                    RP* pf = (DAT_00aa79e4[i] & 0x1f4f) ? &a1 : &a2;
                    Ref* filt = pf->p;
                    int x, z, w;
                    uint edges;
                    nw->Pos(&x, &z);
                    nw->Edges(&w, &edges);
                    uint m = (((edges & 0x7070707) + 0x7070707) & 0x8080808) * 0x1020408 >> 27;
                    int mask = ~(uint)nw->Flags() & m;
                    for (int d = 0; d < 4; ++d)
                    {
                        if (mask & (1 << d))
                        {
                            int nx = DAT_00aa7a18[d] + x;
                            int nz = DAT_00aa7a28[d] + z;
                            if (d < 2 || !rc.In(nx, nz))
                            {
                                Net* t = 0;
                                if (mgr->Find(&t, nx, nz, filt))
                                {
                                    while (rc.In(nx, nz))
                                    {
                                        int mx = DAT_00aa7a18[d] + nx;
                                        int mz = DAT_00aa7a28[d] + nz;
                                        if (t) { Net* q = t; t = 0; q->Release(); }
                                        if (!mgr->Find(&t, mx, mz, filt)) break;
                                        nx = mx; nz = mz;
                                    }
                                    Bld* b = Get(idx, 0);
                                    if (b != 0)
                                    {
                                        b->AddRef();
                                    }
                                    b->Begin();
                                    b->Add(x, z, nx, nz, 0, 0, 1, -1);
                                    b->End();
                                    b->Release();
                                }
                                if (t)
                                {
                                    t->Release();
                                }
                            }
                        }
                    }
                    if (nw)
                    {
                        nw->Release();
                    }
                }
            }
            if (a2.p)
            {
                a2.p->Release();
            }
        }
        if (a1.p)
        {
            a1.p->Release();
        }
    }
}
#pragma code_seg()










// submitted: wave15-a; model claude-opus-5-5
// improves: 00611530
// submitted: noratheexplora
