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
//@@block 00612820
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
typedef unsigned bool uchar;
void* __cdecl NewG(uint);
struct IAlloc { V1 V1 V1 virtual void* Alloc(uint); virtual void Free(void*); };
struct ARef { IAlloc* p; void Dtor(); };
struct IFw { V4 V1 virtual void F14(uint, uint, IAlloc**); };
IFw* __stdcall GetFw();
extern IAlloc* gAlloc;
__forceinline IAlloc* GetAlloc() {
    IAlloc* a = gAlloc;
    if (!a) {
        ARef t;
        t.p = 0;
        IFw* f = GetFw();
        if (f) f->F14(0x3ae4bea3, 0x3ae4beab, &t.p);
        gAlloc = t.p;
        t.Dtor();
        a = gAlloc;
    }
    return a;
}
struct IRef { virtual char QI(uint, void*); virtual void AddRef(); virtual void Release(); };
struct ICast {
    virtual char QI(uint, void*); V1 virtual void Release();
    V4 virtual void F1c(int);
    V1 V1 virtual void F28(uint);
    virtual void F2c(uint);
    V1 V1 V1 virtual void F3c(uint, int);
    V4 V4 V1 V1 virtual char F68();
    V1 V1 V1 virtual void F78(uint, uint);
    V16 V4 virtual void Fcc(int);
    virtual uint Fd0();
    V4 V1 V1 virtual void Fec(int*, int*);
};
struct IOcc {
    V1 V1 virtual void Release();
    V1 V1 V1 virtual char F18();
    V16 V16 V16 V4 V4 V4 V4 virtual char F11c(int*, int*);
};
struct LNode { LNode* next; LNode* prev; void* val; };
struct OL { LNode* n; void Dtor(); short Clear(); };
struct IMgr { V16 V16 virtual char F80(IRef**, int, int, IRef*); };
struct IRes { V1 V1 V1 virtual char Get(uint*, uint, IRef**, int, int); };
struct Tool { IRef* Ctor(int); };
struct Flt { IRef* Ctor(int); };
struct PB { virtual char QI(uint, void*); V1 virtual void Release(); unsigned char AddModel(IRef*, float*, uint); };
struct TE { uint k; uint v; };
extern TE gNetTab[11];
extern IMgr* gNetMgr;
extern IRes* gResMgr;
__forceinline const int& MnI(const int& a, const int& b) { return b < a ? b : a; }
struct OList { LNode* hdr; short Clear(); };
struct NM {
    V4 V4 V4 virtual void F30(IOcc*, OL*, int, int);
    int pad[0x1d];
    OList list;
    void Retrofit();
};
#pragma code_seg(".text$00612820")
void NM::Retrofit()
{
    if (list.hdr->next != list.hdr)
    {
        IMgr* mgr = gNetMgr;
        IRef* tool;
        IRef* filter;
        LNode* hdr;
        LNode* it;
        void* p = NewG(0x368);
        if (p)
        {
            tool = ((Tool*)p)->Ctor(0);
            if (tool)
            {
                tool->AddRef();
            }
        }
        else
        {
            tool = 0;
        }
        p = NewG(0x10);
        if (p)
        {
            filter = ((Flt*)p)->Ctor(0x1f4f);
            if (filter)
            {
                filter->AddRef();
            }
        }
        else
        {
            filter = 0;
        }
        LNode* c_6 = hdr;
        hdr = list.hdr;
        it = hdr->next;
        if (it != hdr)
        {
            IOcc* occ;
            do
            {
                occ = (IOcc*)it->val;
                if (occ->F18())
                {
                    OL l;
                    l.n = 0;
                    IAlloc* al = GetAlloc();
                    LNode* nn = (LNode*)al->Alloc(0xc);
                    nn->next = nn;
                    LNode* *ps_prev = &nn->prev;
                    *ps_prev = nn;
                    l.n = nn;
                    F30(occ, &l, 0, 0);
                    int x, z;
                    if (!occ->F11c(&x, &z))
                    {
                        l.Dtor();
                    }
                    else
                    {
                        IRef* res_s1 = 0;
                        char ok = mgr->F80(&res_s1, x, z, filter);
                        if (ok)
                        {
                            ICast* cast;
                            cast = 0;
                            void* a_88 = &cast;
                            res_s1->QI(0xa821ef94, a_88);
                            uint t = cast->Fd0();
                            uint flags;
                            uchar fv = cast->F68();
                            *(uchar*)&flags = fv;
                            uint i;
                            uint val;
                            i = 0;
                            do
                            {
                                if (gNetTab[i].k == t)
                                {
                                    val = gNetTab[i].v;
                                    if (val)
                                    {
                                        goto good;
                                    }
                                    break;
                                }
                                ++i;
                            }
                            while (i < 0xb);
                            if (cast)
                            {
                                cast->Release();
                            }
                            if (res_s1)
                            {
                                res_s1->Release();
                            }
                            l.Dtor();
                            occ->Release();
                            continue;
                            good:
                            {
                                LNode* end = l.n;
                                int minX, minZ;
                                minZ = 0;
                                minX = 0;
                                LNode* c = end->next;
                                if (c != end)
                                {
                                    char f80;
                                    f80 = fv & 0x80;
                                    char f1;
                                    f1 = fv & 1;
                                    bool f2 = fv & 2;
                                    do
                                    {
                                        {
                                            ICast* n;
                                            n = 0;
                                            ((ICast*)c->val)->QI(0xa821ef94, &n);
                                            int cx, cz;
                                            int* a_35 = &cz;
                                            n->Fec(&cx, a_35);
                                            int dx = cx - x;
                                            int dz = cz - z;
                                            if (f80)
                                            {
                                                dx = -dx;
                                            }
                                            if (f2)
                                            {
                                                dx = -dx;
                                                dz = -dz;
                                            }
                                            if (f1)
                                            {
                                                int tt = -dx;
                                                dx = dz;
                                                dz = tt;
                                            }
                                            minX = MnI(minX, dx);
                                            minZ = MnI(minZ, dz);
                                            if (n)
                                            {
                                                n->Release();
                                            }
                                        }
                                        c = c->next;
                                    }
                                    while (c != end);
                                }
                                LNode* c2 = l.n->next;
                                if (c2 != end)
                                {
                                    char f2 = fv & 2;
                                    uchar c_55 = fv;
                                    int f80 = c_55 & 0x80;
                                    char f1 = c_55 & 1;
                                    do
                                    {
                                        ICast* so = (ICast*)c2->val;
                                        ICast* n2;
                                        n2 = 0;
                                        so->QI(0xa821ef94, &n2);
                                        int cx, cz;
                                        n2->Fec(&cx, &cz);
                                        int dx = cx - x;
                                        int dz = cz - z;
                                        if (f80)
                                        {
                                            dx = -dx;
                                        }
                                        if (f2)
                                        {
                                            dx = -dx;
                                            dz = -dz;
                                        }
                                        if (f1)
                                        {
                                            int tt = -dx;
                                            dx = dz;
                                            dz = tt;
                                        }
                                        uint id = (((dx - minX) << 4) - minZ + dz << 4) + val;
                                        PB* pb;
                                        pb = 0;
                                        if (so->QI(0x49c1a034, &pb))
                                        {
                                            uint key[3];
                                            key[0] = 0x6534284a;
                                            key[1] = 0xa8434037;
                                            key[2] = id;
                                            IRef* model;
                                            if (gResMgr->Get(key, 0xa52160f5, &model, 0, 0))
                                            {
                                                {
                                                    float v3[3];
                                                    v3[0] = 0;
                                                    v3[1] = 0;
                                                    v3[2] = 0;
                                                    pb->AddModel(model, v3, *(uchar*)&flags & 0xffffff03);
                                                }
                                                IRef* rn_743 = model;
                                                model = 0;
                                                rn_743->Release();
                                            }
                                        }
                                        n2->Fcc(0);
                                        n2->F78(id, flags);
                                        n2->F2c(0x2000000);
                                        n2->F2c(0x4000000);
                                        n2->F28(0x8000000);
                                        n2->F1c(0);
                                        so->F3c(0x99ef1145, 0);
                                        so->Release();
                                        if (pb)
                                        {
                                            pb->Release();
                                        }
                                        if (n2)
                                        {
                                            n2->Release();
                                        }
                                        c2 = c2->next;
                                    }
                                    while (c2 != end);
                                }
                            }
                            if (cast)
                            {
                                cast->Release();
                            }
                            if (res_s1)
                            {
                                res_s1->Release();
                            }
                            l.Clear();
                            GetAlloc()->Free(l.n);
                        }
                        else
                        {
                            if (res_s1 != 0)
                            {
                                res_s1->Release();
                            }
                            l.Dtor();
                        }
                    }
                }
                occ->Release();
            }
            while ((it = it->next) != hdr);
        }
        list.Clear();
        if (filter)
        {
            filter->Release();
        }
        if (tool)
        {
            tool->Release();
        }
    }
    else
    {
        return;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: wrong vtable slots (+0x38/+0x64/+0x74/+0x88 instead of +0x3c/+0x68/+0x78/+0x80); the F80 out-parameter was passed uninitialised; v3[1] stored after AddModel instead of before
// improves: 00612820
