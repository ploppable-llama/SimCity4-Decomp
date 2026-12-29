#include <hash_set>
#include <vector>
struct cISC4NetworkOccupant_00644B20 {
    virtual bool QueryInterface(unsigned int riid, void** ppvObj); virtual unsigned int AddRef(); virtual unsigned int Release(); virtual void vfn_0x0c_00644B20();
    virtual void vfn_0x10_00644B20(); virtual void vfn_0x14_00644B20(); virtual void vfn_0x18_00644B20(); virtual void vfn_0x1c_00644B20();
    virtual void vfn_0x20_00644B20(); virtual void vfn_0x24_00644B20(); virtual void vfn_0x28_00644B20(); virtual void vfn_0x2c_00644B20();
    virtual void vfn_0x30_00644B20(); virtual void vfn_0x34_00644B20(); virtual void vfn_0x38_00644B20(); virtual void vfn_0x3c_00644B20();
    virtual void vfn_0x40_00644B20(); virtual void vfn_0x44_00644B20(); virtual void vfn_0x48_00644B20(); virtual void vfn_0x4c_00644B20();
    virtual void vfn_0x50_00644B20(); virtual void vfn_0x54_00644B20(); virtual void vfn_0x58_00644B20();
    virtual int PieceId();   // 0x5c
};
struct cISTETerrain_00644B20 {
    virtual void vfn_0x00_00644B20(); virtual void vfn_0x04_00644B20(); virtual void vfn_0x08_00644B20(); virtual void vfn_0x0c_00644B20();
    virtual void vfn_0x10_00644B20(); virtual void vfn_0x14_00644B20(); virtual void vfn_0x18_00644B20(); virtual void vfn_0x1c_00644B20();
    virtual void vfn_0x20_00644B20(); virtual void vfn_0x24_00644B20(); virtual void vfn_0x28_00644B20(); virtual void vfn_0x2c_00644B20();
    virtual float GetAltitude(unsigned long vertex);   // 0x30
};
struct VertexHeightMap_00644B20 { bool GetHeight(unsigned long vertex, float* height); };
struct HeightRange_00644B20 { float low, high; };   // same struct as in the integrated solver methods 0x0065EFA0, 0x0065F180 and 0x0065FA10
struct cSC4VertexHtConstraintSatisfier_00644B20 {
    void Shutdown();
    void Init(float lo, float hi);
    bool Solve();
    void AddVertexToSolve(unsigned long vertex, float value);
    void InsertFixedVertex(unsigned long vertex, float value);
    void InsertRangeConstraint(unsigned long vertex, float lo, float hi);
    void InsertPreferredValueConstraint(unsigned long vertex, float value);
};
struct NetworkTypeInfo_00644B20 {
    char pad_0x00[0x5c];
    float maxRise;      // 0x5c
    float maxDrop;      // 0x60
    char pad_0x64[0x8c - 0x64];
    float supportClearance; // 0x8c
    char pad_0x90[0x114 - 0x90];
};
extern NetworkTypeInfo_00644B20 gNetworkTypeInfo_00644B20[13];
template <class T> class cRZAutoRefCount {
public:
    ~cRZAutoRefCount() { if (object) object->Release(); }
    T* operator->() const { return object; }
    operator T*() const { return object; }
private:
    T* object;
};
struct cSC4NetworkCellInfo_00644B20 {
    int x, z;
    unsigned flags;
    cRZAutoRefCount<cISC4NetworkOccupant_00644B20> occupant;     // 0x0c
    char pad_0x10[0x51 - 0x10];
    char isExisting;                    // 0x51
    char pad_0x52;
    char isFixed;                       // 0x53
    char pad_0x54[2];
    char isSuspended;                   // 0x56
    char pad_0x57;
    float heights[4];                   // 0x58
    char pad_0x68[0xa8 - 0x68];
    unsigned long vertexIds[4];         // 0xa8
    int occupantIndex;                  // 0xb8
};
struct SolvedOccupant_00644B20 { int pieceId; char rotFlip; unsigned long key; };
typedef std::hash_set<unsigned long> VertexSet_00644B20;
class cSC4NetworkTool_00644B20 {
public:
    char pad_0x00[0x44];
    cISTETerrain_00644B20* terrain;                  // 0x44
    char pad_0x48[0x98 - 0x48];
    std::vector<SolvedOccupant_00644B20> solved;     // 0x98
    std::hash_set<int> cellsToBeSolved;     // 0xa4
    VertexSet_00644B20 fixedVertices;                // 0xb8
    char pad_0xcc[0x124 - 0xcc];
    VertexHeightMap_00644B20 vertexHeights;          // 0x124
    char pad_0x125[0x188 - 0x125];
    cSC4VertexHtConstraintSatisfier_00644B20 solver;               // 0x188
    char pad_0x189[0x1b0 - 0x189];
    VertexSet_00644B20 solvedVertices;               // 0x1b0

    cSC4NetworkCellInfo_00644B20* GetCellInfo_00644B20(unsigned long key);
    void* GetSupportStructureInfo_00644B20(int pieceId);
    void InsertIntersectionConstraints_00644B20(cSC4VertexHtConstraintSatisfier_00644B20* s);
    bool CanTilesBeSupportedOnTerrain(int networkType);
};
#pragma code_seg(".text$00644B20")
bool cSC4NetworkTool_00644B20::CanTilesBeSupportedOnTerrain(int networkType)
{
    NetworkTypeInfo_00644B20& info = gNetworkTypeInfo_00644B20[networkType];
    solver.Shutdown();
    solver.Init(-3.4028235e38f, 3.4028235e38f);
    for (std::hash_set<int>::iterator it = cellsToBeSolved.begin(); it != cellsToBeSolved.end(); ++it)
    {
        cSC4NetworkCellInfo_00644B20* cell = GetCellInfo_00644B20(*it);
        if (!cell || cell->isSuspended)
            continue;
        for (unsigned i = 0; i < 4; i++)
        {
            unsigned long v = cell->vertexIds[i];
            float h;
            if (!vertexHeights.GetHeight(v, &h))
                h = cell->heights[i];
            float t = terrain->GetAltitude(v);
            if (solvedVertices.find(v) == solvedVertices.end())
                solver.AddVertexToSolve(v, t);
            if (fixedVertices.find(v) != fixedVertices.end())
            {
                solver.InsertFixedVertex(v, t);
                continue;
            }
            if (cell->isFixed && cell->isExisting)
            {
                solver.InsertFixedVertex(v, t);
                continue;
            }
            HeightRange_00644B20 range;
            range.low = t - info.maxDrop;
            range.high = t + info.maxRise;
            if (range.high > h)
                range.high = h;
            void* support;
            if (cell->occupantIndex >= 0)
            {
                SolvedOccupant_00644B20& so = solved[cell->occupantIndex];
                support = GetSupportStructureInfo_00644B20(so.pieceId);
            }
            else if (cell->occupant)
                support = GetSupportStructureInfo_00644B20(cell->occupant->PieceId());
            else
                support = 0;
            if (support)
            {
                float m = h - info.supportClearance;
                if (range.low < m)
                    range.low = m;
                if (range.low > range.high)
                    return false;
            }
            else if (!cell->isFixed)
            {
                if (h > range.high)
                    return false;
                range.high = h;
                range.low = h;
            }
            if (range.low == range.high)
                solver.InsertFixedVertex(v, range.high);
            else
            {
                solver.InsertRangeConstraint(v, range.low, range.high);
                if (cell->isFixed)
                    solver.InsertPreferredValueConstraint(v, t);
                else
                    solver.InsertPreferredValueConstraint(v, h);
            }
        }
    }
    InsertIntersectionConstraints_00644B20(&solver);
    for (VertexSet_00644B20::iterator f = fixedVertices.begin(); f != fixedVertices.end(); ++f)
    {
        unsigned long v = *f;
        if (solvedVertices.find(v) == solvedVertices.end())
        {
            float t = terrain->GetAltitude(v);
            solver.AddVertexToSolve(*f, t);
            solver.InsertFixedVertex(*f, t);
        }
    }
    return solver.Solve();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
