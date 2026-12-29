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
    virtual void GetBoundingCityCells(int* r);               // 0x2c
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
    virtual void Mark(int a, int* rect, float h, int b); };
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
    occ->GetBoundingCityCells(r);
    r[2]++;
    r[3]++;
    md98->Mark(1, r, h, 2);
    if (b.mx.y > mda0)
        mda0 = b.mx.y;
}
#pragma code_seg()
// submitted: noratheexplora; model claude

#pragma code_seg()
#pragma code_seg()
// 00590380 cSC4View::DoOccupantInserted
class cIGZAllocatorService_00590380 {
public:
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
    virtual void* Allocate(unsigned int size);          // 0x0c
    virtual void Deallocate(void* p);                   // 0x10
};
class cIGZFramework_00590380 {
public:
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned int clsid, unsigned int iid, void** out); // 0x14
};
cIGZFramework_00590380* __cdecl RZGetFramework();
struct cRZAllocatorRef_00590380 {
    cIGZAllocatorService_00590380* mpService;
    ~cRZAllocatorRef_00590380();                                 // 00411870
};
extern cIGZAllocatorService_00590380* DAT_00b207e4;
__forceinline cIGZAllocatorService_00590380* GetAllocatorService_00590380()
{
    if (!DAT_00b207e4) {
        cRZAllocatorRef_00590380 ref;
        ref.mpService = 0;
        cIGZFramework_00590380* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void**)&ref.mpService);
        DAT_00b207e4 = ref.mpService;
    }
    return DAT_00b207e4;
}
struct OccupantNode_00590380 {
    OccupantNode_00590380* next;
    OccupantNode_00590380* prev;
    cISC4Occupant_0058E260* occupant;
};
struct OccupantList_00590380 {
    OccupantNode_00590380* head;
    ~OccupantList_00590380();                           // 00413FE0
};
struct CellPoint_00590380 { int x, z; };
class cISC4OccupantManager_00590380 {
public:
    virtual void vfn_0x0();
    virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0();
    virtual bool GetOccupantsByStandardCityCells(OccupantList_00590380& list, const CellPoint_00590380& minCell, const CellPoint_00590380& maxCell, unsigned int typeFilter, int flags); // 0xa4
};
extern cISC4OccupantManager_00590380* DAT_00b43d0c;
struct cISC4OccupantGrid_00590380 {
    virtual void vfn_0x0(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void Invalidate(int a, int* rect);  // 0x2c
};
struct cSC4View_00590380 {
    char pad_0x0[0x1ae];
    bool m1ae;
    char pad_0x1af[0xd98 - 0x1af];
    cISC4OccupantGrid_00590380* md98;
    void DoOccupantInserted(cISC4Occupant_0058E260* occ);
    void AddOccupant(cISC4Occupant_0058E260* occ);   // 0058E720
};
#pragma code_seg(".text$00590380")
void cSC4View_00590380::DoOccupantInserted(cISC4Occupant_0058E260* occ)
{
    if (!md98 || m1ae)
        return;
    if (!IsTrackedOccupant_0058E260(occ))
        return;
    BBox_0058E260 b;
    occ->GetBoundingBox(&b.mn, &b.mx);
    int r[4];
    occ->GetBoundingCityCells(r);
    r[2]++; r[3]++;
    r[0] -= 2; r[1] -= 2; r[2] += 2; r[3] += 2;
    md98->Invalidate(1, r);
    r[0] -= 2; r[1] -= 2; r[2] += 2; r[3] += 2;
    CellPoint_00590380 maxCell;
    CellPoint_00590380 minCell;
    minCell.x = r[0];
    minCell.z = r[1];
    maxCell.x = r[2];
    maxCell.z = r[3];
    OccupantList_00590380 occupants;
    occupants.head = 0;
    OccupantNode_00590380* h = (OccupantNode_00590380*)GetAllocatorService_00590380()->Allocate(sizeof(OccupantNode_00590380));
    h->next = h;
    h->prev = h;
    occupants.head = h;
    DAT_00b43d0c->GetOccupantsByStandardCityCells(occupants, minCell, maxCell, 0x278128a0, -1);
    for (OccupantNode_00590380* node = occupants.head->next; node != occupants.head; node = node->next) {
        AddOccupant(node->occupant);
        node->occupant->Release();
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-into: src/game/cSC4EffectsManager/SUB12121206_0058E260_MU.cpp
// merge-vas: 00590380
