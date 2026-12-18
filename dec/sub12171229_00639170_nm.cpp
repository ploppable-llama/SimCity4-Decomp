class cIGZAllocatorService_00639170 {
public:
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
    virtual void* Allocate(unsigned int size);          // 0x0c
    virtual void Deallocate(void* p);                   // 0x10
};
class cIGZFramework_00639170 {
public:
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned int clsid, unsigned int iid, void** out); // 0x14
};
cIGZFramework_00639170* __cdecl RZGetFramework();
struct cRZAllocatorRef_00639170 {
    cIGZAllocatorService_00639170* mpService;
    ~cRZAllocatorRef_00639170();                                 // 00411870
};
extern cIGZAllocatorService_00639170* DAT_00b207e4;
__forceinline cIGZAllocatorService_00639170* GetAllocatorService_00639170()
{
    if (!DAT_00b207e4) {
        cRZAllocatorRef_00639170 ref;
        ref.mpService = 0;
        cIGZFramework_00639170* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void**)&ref.mpService);
        DAT_00b207e4 = ref.mpService;
    }
    return DAT_00b207e4;
}
struct ListNode_00639170 { ListNode_00639170* next; ListNode_00639170* prev; int value; };
struct List_00639170 {
    ListNode_00639170* head;
    void Clear();                                       // 00413E60
};
struct NetworkSpan_00639170 { unsigned int first, last; int state; };
struct CellPoint_00639170 { int x, z; };
struct NetworkStep_00639170 { int x, z, pad_0x8, type, pad_0x10; };
class cSC4NetworkTool_00639170 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108();
    virtual bool IsCellReserved(int x, int z, int networkType);   // 0x10c
    virtual void CheckForReservedTiles(int& stepIndex, int networkType, bool skipSteps);
    char pad_0x4[0x50];
    NetworkSpan_00639170* mSpans;       // 0x54
    char pad_0x58[8];
    CellPoint_00639170* mCells;         // 0x60
    char pad_0x64[0xf0 - 0x64];
    NetworkStep_00639170* mStepsBegin;  // 0xf0
    NetworkStep_00639170* mStepsEnd;    // 0xf4
};
#pragma code_seg(".text$00639170")
void cSC4NetworkTool_00639170::CheckForReservedTiles(int& stepIndex, int networkType, bool skipSteps)
{
    List_00639170 cells;
    ListNode_00639170* head = (ListNode_00639170*)GetAllocatorService_00639170()->Allocate(sizeof(ListNode_00639170));
    head->next = head;
    head->prev = head;
    cells.head = head;
    if (!skipSteps) {
        for (int i = 0; i < stepIndex; i++) {
            if (mSpans[i].state != 3) {
                for (unsigned int c = mSpans[i].first; c <= mSpans[i].last; c++) {
                    if (IsCellReserved(mCells[c].x, mCells[c].z, networkType)) {
                        stepIndex = i;
                        goto done;
                    }
                }
            }
        }
    }
    {
        NetworkStep_00639170* end = mStepsEnd;
        for (NetworkStep_00639170* p = mStepsBegin; p != end; p++) {
            if (IsCellReserved(p->x, p->z, p->type)) {
                stepIndex = 0;
                goto done;
            }
        }
    }
done:
    cells.Clear();
    ListNode_00639170* old = cells.head;
    GetAllocatorService_00639170()->Deallocate(old);

}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00639170
