struct cS3DVector3_0058E260 { float x, y, z; cS3DVector3_0058E260(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cIGZUnknown { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct cISCPropertyHolder_0058E260 : cIGZUnknown {
    virtual bool HasProperty(unsigned id);  // 0x0c
};
struct cISC4Occupant_0058E260 : cIGZUnknown {
    virtual void v0c_0058E260(); virtual void v10_0058E260(); virtual void v14_0058E260();
    virtual cISCPropertyHolder_0058E260* AsPropertyHolder();     // 0x18
    virtual void v1c_0058E260(); virtual void v20_0058E260(); virtual void v24_0058E260();
    virtual void GetBoundingBox(cS3DVector3_0058E260* mn, cS3DVector3_0058E260* mx);  // 0x28
    virtual void GetOccupiedRect(int* r);               // 0x2c
};
template <class T> struct cRZAutoRefCount {
    T* p;
    ~cRZAutoRefCount() { if (p) p->Release(); }
};
cRZAutoRefCount<cIGZUnknown>* GetInterface_0058E260(cRZAutoRefCount<cIGZUnknown>* out, cISC4Occupant_0058E260* occ, unsigned iid, int);
bool GetPropertyBool_0058E260(cISCPropertyHolder_0058E260* p, unsigned id, bool* out);

#pragma code_seg(".text$0058E260")
static bool IsTrackedOccupant_0058E260(cISC4Occupant_0058E260* occ)
{
    cISCPropertyHolder_0058E260* props = occ->AsPropertyHolder();
    if (!props)
        return false;
    if (props->HasProperty(0x29244db))
        return false;
    if (!props->HasProperty(0x27812821) && !props->HasProperty(0x27812820) && !props->HasProperty(0x27812822)
        && !props->HasProperty(0x27812823) && !props->HasProperty(0x27812824))
        return false;
    bool has;
    {
        cRZAutoRefCount<cIGZUnknown> tmp;
        has = GetInterface_0058E260(&tmp, occ, 0x87dda3a9, 0)->p != 0;
    }
    bool flag;
    if (has || (GetPropertyBool_0058E260(props, 0x8a5e5db8, &flag) && flag))
        return true;
    return false;
}
#pragma code_seg()

struct cISC4OccupantGrid_0058E260 { virtual void vfn_0x0(); virtual void v04_0058E260(); virtual void v08_0058E260(); virtual void v0c_0058E260(); virtual void v10_0058E260();
    virtual void v14_0058E260(); virtual void v18_0058E260(); virtual void v1c_0058E260(); virtual void v20_0058E260(); virtual void v24_0058E260();
    virtual void Mark(int a, int* rect, float h, int b);
    virtual void Clear(int a, int* rect); };   // +0x2c
struct BBox_0058E260 { cS3DVector3_0058E260 mn, mx; BBox_0058E260() : mn(1.0f, 1.0f, 1.0f), mx(0.0f, 0.0f, 0.0f) {} };
struct Rect_0058E260 { int x, y, w, h; };
struct cSC4View_0058E260 {
    char pad_0xad0[0x1ae];
    bool m1ae;
    char pad_0x1af[0xd98 - 0x1af];
    cISC4OccupantGrid_0058E260* md98;
    int md9c;
    float mda0;
    void AddOccupant(cISC4Occupant_0058E260* occ);
    void DoOccupantInserted(cISC4Occupant_0058E260* occ);
};
#pragma code_seg(".text$0058E720")
void cSC4View_0058E260::AddOccupant(cISC4Occupant_0058E260* occ)
{
    if (!md98 || m1ae)
        return;
    if (!IsTrackedOccupant_0058E260(occ))
        return;
    BBox_0058E260 b;
    occ->GetBoundingBox(&b.mn, &b.mx);
    float h = b.mx.y - b.mn.y;
    int r[4];
    occ->GetOccupiedRect(r);
    r[2]++;
    r[3]++;
    md98->Mark(1, r, h, 2);
    if (b.mx.y > mda0)
        mda0 = b.mx.y;
}
#pragma code_seg()

// the GZ allocator service, fetched on first use (0x00B207E4)
struct cIGZFramework_00590380 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual bool GetSystemService(unsigned srvid, unsigned iid, void** out); };
cIGZFramework_00590380* RZGetFramework();
struct cIGZAllocatorService_00590380 { virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Allocate(unsigned size); virtual void Free(void* p); };
struct cAllocatorHolder_00590380 { cIGZAllocatorService_00590380* p; cAllocatorHolder_00590380() : p(0) {} ~cAllocatorHolder_00590380(); };  // dtor 0x00411870
extern cIGZAllocatorService_00590380* gAllocatorService;
__forceinline cIGZAllocatorService_00590380* GetAllocatorService_00590380()
{
    if (!gAllocatorService) {
        cAllocatorHolder_00590380 holder;
        cIGZFramework_00590380* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void**)&holder.p);
        gAllocatorService = holder.p;
    }
    return gAllocatorService;
}
struct OccupantNode_00590380 { OccupantNode_00590380* next; OccupantNode_00590380* prev; cISC4Occupant_0058E260* occupant; };
struct OccupantList_00590380 {
    OccupantNode_00590380* head;
    __forceinline OccupantList_00590380() {
        head = 0;
        OccupantNode_00590380* n = (OccupantNode_00590380*)GetAllocatorService_00590380()->Allocate(0xc);
        n->next = n;
        n->prev = n;
        head = n;
    }
    ~OccupantList_00590380();   // 0x00413FE0
};
struct CellPoint_00590380 { int x, z; };
struct cISC4OccupantManager_00590380 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual void GetOccupants(OccupantList_00590380* out, CellPoint_00590380* min, CellPoint_00590380* max, unsigned type, int flags);  // +0xa4
};
extern cISC4OccupantManager_00590380* gOccupantManager;   // 0x00B43D0C

#pragma code_seg(".text$00590380")
void cSC4View_0058E260::DoOccupantInserted(cISC4Occupant_0058E260* occ)
{
    if (!md98 || m1ae)
        return;
    if (!IsTrackedOccupant_0058E260(occ))
        return;
    BBox_0058E260 b;
    occ->GetBoundingBox(&b.mn, &b.mx);
    int r[4];
    occ->GetOccupiedRect(r);
    r[2]++;
    r[3]++;
    int border = 2;
    r[0] -= border;
    r[1] -= border;
    r[2] += border;
    r[3] += border;
    md98->Clear(1, r);
    r[0] -= border;
    r[1] -= border;
    r[2] += border;
    r[3] += border;
    CellPoint_00590380 mn, mx;
    mn.x = r[0];
    mn.z = r[1];
    mx.x = r[2];
    mx.z = r[3];
    OccupantList_00590380 list;
    gOccupantManager->GetOccupants(&list, &mn, &mx, 0x278128a0, -1);
    for (OccupantNode_00590380* n = list.head->next; n != list.head; n = n->next) {
        AddOccupant(n->occupant);
        n->occupant->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// merge-into: src/game/cSC4EffectsManager/SUB12121206_0058E260_MU.cpp
// merge-vas: 00590380
