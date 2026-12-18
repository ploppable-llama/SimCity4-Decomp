#include <hash_set>
#include <vector>
struct cISC4NetworkOccupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual int GetPieceId();   // 0x5c
};
struct cISTETerrain {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual float GetVertexHeight(unsigned long vertex);   // 0x30
};
struct VertexHeightMap { bool GetHeight(unsigned long vertex, float* height); };
struct cSC4NetworkSolver {
    void Shutdown();
    void Init(float lo, float hi);
    bool Solve();
    void AddVertexToSolve(unsigned long vertex, float value);
    void InsertFixedVertex(unsigned long vertex, float value);
    void InsertRangeConstraint(unsigned long vertex, float lo, float hi);
    void InsertPreferredValueConstraint(unsigned long vertex, float value);
};
struct NetworkTypeInfo {
    char pad_0x00[0x5c];
    float maxRise;      // 0x5c
    float maxDrop;      // 0x60
    char pad_0x64[0x8c - 0x64];
    float supportClearance; // 0x8c
    char pad_0x90[0x114 - 0x90];
};
extern NetworkTypeInfo gNetworkTypeInfo[13];
struct cSC4NetworkCellInfo {
    int x, z;
    unsigned flags;
    cISC4NetworkOccupant* occupant;     // 0x0c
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
struct SolvedOccupant { int pieceId; char rotFlip; unsigned long key; };
typedef std::hash_set<unsigned long> VertexSet;
class cSC4NetworkTool {
public:
    char pad_0x00[0x44];
    cISTETerrain* terrain;                  // 0x44
    char pad_0x48[0x98 - 0x48];
    std::vector<SolvedOccupant> solved;     // 0x98
    std::hash_set<int> cellsToBeSolved;     // 0xa4
    VertexSet fixedVertices;                // 0xb8
    char pad_0xcc[0x124 - 0xcc];
    VertexHeightMap vertexHeights;          // 0x124
    char pad_0x125[0x188 - 0x125];
    cSC4NetworkSolver solver;               // 0x188
    char pad_0x189[0x1b0 - 0x189];
    VertexSet solvedVertices;               // 0x1b0

    cSC4NetworkCellInfo* GetCellInfo(unsigned long key);
    void* GetSupportStructureInfo(int pieceId);
    void InsertIntersectionConstraints(cSC4NetworkSolver* s);
    bool CanTilesBeSupportedOnTerrain(int networkType);
};
#pragma code_seg(".text$00644B20")
bool cSC4NetworkTool::CanTilesBeSupportedOnTerrain(int networkType)
{
    NetworkTypeInfo& info = gNetworkTypeInfo[networkType];
    cSC4NetworkSolver* s = &solver;
    s->Shutdown();
    s->Init(-3.4028235e38f, 3.4028235e38f);
    for (std::hash_set<int>::iterator it = cellsToBeSolved.begin(); it != cellsToBeSolved.end(); ++it)
    {
        cSC4NetworkCellInfo* cell = GetCellInfo(*it);
        if (!cell || cell->isSuspended)
            continue;
        for (unsigned i = 0; i < 4; i++)
        {
            unsigned long v = cell->vertexIds[i];
            float h;
            if (!vertexHeights.GetHeight(v, &h))
                h = cell->heights[i];
            float t = terrain->GetVertexHeight(v);
            if (solvedVertices.find(v) == solvedVertices.end())
                s->AddVertexToSolve(v, t);
            if (fixedVertices.find(v) != fixedVertices.end())
            {
                s->InsertFixedVertex(v, t);
                continue;
            }
            if (cell->isFixed && cell->isExisting)
            {
                s->InsertFixedVertex(v, t);
                continue;
            }
            float lo = t - info.maxDrop;
            float hi = t + info.maxRise;
            if (hi > h)
                hi = h;
            void* support;
            if (cell->occupantIndex >= 0)
            {
                SolvedOccupant& so = solved[cell->occupantIndex];
                support = GetSupportStructureInfo(so.pieceId);
            }
            else if (cell->occupant)
                support = GetSupportStructureInfo(cell->occupant->GetPieceId());
            else
                support = 0;
            if (support)
            {
                float m = h - info.supportClearance;
                if (lo < m)
                    lo = m;
                if (lo > hi)
                    return false;
            }
            else if (!cell->isFixed)
            {
                if (h > hi)
                    return false;
                hi = h;
                lo = h;
            }
            if (lo == hi)
                s->InsertFixedVertex(v, hi);
            else
            {
                s->InsertRangeConstraint(v, lo, hi);
                s->InsertPreferredValueConstraint(v, cell->isFixed ? t : h);
            }
        }
    }
    InsertIntersectionConstraints(s);
    for (VertexSet::iterator f = fixedVertices.begin(); f != fixedVertices.end(); ++f)
    {
        unsigned long v = *f;
        if (solvedVertices.find(v) == solvedVertices.end())
        {
            float t = terrain->GetVertexHeight(v);
            s->AddVertexToSolve(*f, t);
            s->InsertFixedVertex(*f, t);
        }
    }
    return s->Solve();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00644B20
