#include <vector>
struct cIGZUnknown {
    virtual bool QueryInterface(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
};
struct cISC4NetworkOccupant : cIGZUnknown {
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual int GetPieceId();      // 0x5c
    virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual char GetRotFlip();     // 0x68
};
struct cISC4OccupantManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual bool GetNetworkOccupantAt(cIGZUnknown** out, unsigned x, unsigned z, int type); // 0x80
};
struct cSC4NetworkCellInfo {
    char pad_0x00[0x51];
    char isExisting;            // 0x51
    char pad_0x52[0x58 - 0x52];
    float heights[4];           // 0x58
    char pad_0x68[0xa8 - 0x68];
    int vertexIds[4];           // 0xa8
    int occupantIndex;          // 0xb8
};
struct CellPoint { int x; int z; };
struct SolvedOccupant { int pieceId; char rotFlip; unsigned long key; };
struct VertexHeightMap { void Set(int vertex, float* height); };
class cSC4NetworkTool {
public:
    char pad_0x00[0x48];
    cISC4OccupantManager* occupantManager;   // 0x48
    char pad_0x4c[0x98 - 0x4c];
    std::vector<SolvedOccupant> solved;      // 0x98
    char pad_0xa4[0x124 - 0xa4];
    VertexHeightMap vertexHeights;           // 0x124
    char pad_0x125[0x240 - 0x125];
    unsigned long cellsX;                    // 0x240
    unsigned long cellsZ;                    // 0x244
    unsigned long vertexStride;              // 0x248
    char pad_0x24c[0x364 - 0x24c];
    int networkType;                         // 0x364

    cSC4NetworkCellInfo* GetCellInfo(unsigned long key);
    __forceinline bool GetNetworkOccupant(unsigned x, unsigned z, int type, void** out)
    {
        if (x < cellsX && z < cellsZ) {
            cIGZUnknown* o = 0;
            if (occupantManager->GetNetworkOccupantAt(&o, x, z, type)) {
                bool r = o->QueryInterface(0xa821ef94, out);
                if (o) o->Release();
                return r;
            }
            if (o) o->Release();
        }
        return false;
    }
    void MarkTerrainChangedExistingOccupantsAsNewlySolved(std::vector<unsigned long>* vertices);
};
#pragma code_seg(".text$00629EB0")
void cSC4NetworkTool::MarkTerrainChangedExistingOccupantsAsNewlySolved(std::vector<unsigned long>* vertices)
{
    for (std::vector<unsigned long>::iterator it = vertices->begin(), e = vertices->end(); it != e; ++it)
    {
        unsigned long v = *it;
        int x = v % vertexStride;
        int z = v / vertexStride;
        CellPoint lo, hi;
        lo.x = x > 0 ? x - 1 : 0;
        lo.z = z > 0 ? z - 1 : 0;
        hi.x = (unsigned)x < cellsX ? x : cellsX - 1;
        hi.z = (unsigned)z < cellsZ ? z : cellsZ - 1;
        for (int zz = lo.z; zz <= hi.z; zz++)
        {
            for (int xx = lo.x; xx <= hi.x; xx++)
            {
                unsigned long key = (zz << 16) + xx;
                cSC4NetworkCellInfo* cell = GetCellInfo(key);
                if (cell && cell->occupantIndex < 0 && cell->isExisting)
                {
                    cISC4NetworkOccupant* occ = 0;
                    GetNetworkOccupant(xx, zz, networkType, (void**)&occ);
                    SolvedOccupant so;
                    so.pieceId = occ->GetPieceId();
                    so.rotFlip = occ->GetRotFlip();
                    so.key = key;
                    cell->occupantIndex = solved.size();
                    for (int i = 0; i < 4; i++)
                        vertexHeights.Set(cell->vertexIds[i], &cell->heights[i]);
                    solved.push_back(so);
                    if (occ)
                        occ->Release();
                }
            }
        }
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00629EB0
