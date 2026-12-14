//@@block 006F5C30
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V8 V8
struct Grid_6F5C30;
void FUN_005e4500_6F5C30(Grid_6F5C30 *g, int w, int h, int cx, int cz, float rad, float peak, float edge);
void *G20NewArray_6F5C30(unsigned n);
void G84L_DelArr_6F5C30(void *p);
struct SimGrid_6F5C30 {
    V8 V4 virtual int GetWidth(); virtual int GetHeight(); V1 V1
    virtual float GetCellSize(); V4 V1 V1 V1 virtual Grid_6F5C30 *GetData(); V1 V1 virtual void Fill(int);
};
struct ProtInfo_6F5C30 { float x; float z; float radius; int peak; int edge; int pad; };
struct LotRec_6F5C30 { char pad0[0x10]; bool valid; float x; float y; float z; unsigned type; char pad24[8]; };
struct LotMgr_6F5C30 {
    V8 V1 V1 virtual bool GetLot(unsigned id, LotRec_6F5C30 *rec);
    virtual unsigned GetCount(unsigned kind);
    virtual void GetLots(unsigned kind, unsigned *out, unsigned *count);
};
extern LotMgr_6F5C30 *g_lotMgr_b43d04_6F5C30;
template <class T> struct TmpArray_6F5C30 {
    unsigned cap;
    T *heap;
    T buf[64];
    __forceinline TmpArray_6F5C30() : cap(0xffffffff), heap(0) {}
    __forceinline T *Get(unsigned n) {
        if (cap == 0xffffffff) {
            cap = n;
            if (n < 64)
                return buf;
            heap = (T *)G20NewArray_6F5C30(n * sizeof(T));
            return heap;
        }
        return (T *)G20NewArray_6F5C30(n * sizeof(T));
    }
    __forceinline ~TmpArray_6F5C30() {
        if (cap != 0xffffffff && heap)
            G84L_DelArr_6F5C30(heap);
    }
};
class cSC4ProtectionSimulator_6F5C30 {
public:
    V8 V4 virtual void GetInfoForType(unsigned type, ProtInfo_6F5C30 *info);
    virtual unsigned GetLotKind();
    virtual void GetInfoForBuilding(void *b, ProtInfo_6F5C30 *info);
    char pad4[0x78];
    SimGrid_6F5C30 *grid;
    std::list<void *> buildings;
    void UpdateUnadjustedProtectionGrid();
};
#pragma code_seg(".text$006F5C30")
void cSC4ProtectionSimulator_6F5C30::UpdateUnadjustedProtectionGrid()
{
    float scale = grid->GetCellSize();
    int w = grid->GetWidth();
    int h = grid->GetHeight();
    grid->Fill(0);
    Grid_6F5C30 *data = grid->GetData();
    ProtInfo_6F5C30 info;
    for (std::list<void *>::iterator it = buildings.begin(); it != buildings.end(); ++it) {
        GetInfoForBuilding(*it, &info);
        FUN_005e4500_6F5C30(data, w, h, (int)(info.x * scale), (int)(info.z * scale), info.radius * scale, (float)info.peak, (float)info.edge);
    }
    LotMgr_6F5C30 *mgr = g_lotMgr_b43d04_6F5C30;
    if (mgr) {
        TmpArray_6F5C30<unsigned> arr;
        unsigned kind = GetLotKind();
        unsigned count = mgr->GetCount(kind);
        unsigned *ids = arr.Get(count);
        if (count > 0) {
            mgr->GetLots(kind, ids, &count);
            for (unsigned i = 0; i < count; i++) {
                LotRec_6F5C30 rec;
                if (mgr->GetLot(ids[i], &rec) && rec.valid) {
                    GetInfoForType(rec.type, &info);
                    FUN_005e4500_6F5C30(data, w, h, (int)(rec.x * scale), (int)(rec.z * scale), info.radius * scale, (float)info.peak, (float)info.edge);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
