// cSC4NetworkTool::InsertRangeConstraintsForCell (006360C0)
#include <hash_set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
// TODO(layout): cell record fields as used here
struct cSC4NetworkCellInfo {
    int x, z;
    char pad_0x8[0x10];
    unsigned connections[13];
    char pad_0x4c[5];
    bool constrained;      // 0x51
    char pad_0x52;
    bool fixedHeights;     // 0x53
    char pad_0x54[2];
    bool onLot;            // 0x56
    char pad_0x57;
    int heights[4];        // 0x58
    int ranges[4][2];      // 0x68
    int preferred[4][2];   // 0x88
    unsigned vertices[4];  // 0xa8
};
struct cSC4VertexHtConstraintSatisfier {
    void AddVertexToSolve(unsigned vertex, int height);
    void InsertFixedVertex(unsigned vertex, int height);
    void InsertRangeConstraint(unsigned vertex, int lo, int hi);
    void InsertPreferredRangeConstraint(unsigned vertex, int lo, int hi);
    void InsertPreferredValueConstraint(unsigned vertex, int height);
};
// lot bounds in cell coordinates (inclusive)
struct cSC4LotBounds {
    int x0, z0, x1, z1;
    __forceinline bool Contains(int x, int z) const { return x >= x0 && z >= z0 && x <= x1 && z <= z1; }
};
struct cISC4Lot {
    V4 V4 V4 V1 V1
    virtual void GetBoundingBox(cSC4LotBounds *bounds); // +0x38
};
struct cISC4LotManager {
    V4 V1 V1
    virtual cISC4Lot *GetLot(int x, int z, int flags); // +0x18
};
extern cISC4LotManager *g_lotManager;
extern unsigned char g_edgeMasks[4];
struct cSC4NetworkTool {
    char pad_0x0[0xb8];
    std::hash_set<unsigned> fixedVertices;
    char pad_0xcc[0x124 - 0xb8 - sizeof(std::hash_set<unsigned>)];
    cSC4VertexHtConstraintSatisfier satisfier;
    cSC4NetworkCellInfo *GetCellInfo(int cell);
    void InsertRangeConstraintsForCell(int cell);
};
#pragma code_seg(".text$006360C0")
void cSC4NetworkTool::InsertRangeConstraintsForCell(int cell)
{
    cSC4NetworkCellInfo *c = GetCellInfo(cell);
    if (!c)
    {
        return;
    }
    if (c->onLot)
    {
        cISC4Lot *lot = g_lotManager->GetLot(c->x, c->z, 0);
        if (!lot)
        {
            return;
        }
        cSC4LotBounds bounds;
        lot->GetBoundingBox(&bounds);
        unsigned mask = 0;
        int i;
        for (i = 0; i < 13; i++)
        {
            mask |= c->connections[i];
        }
        int x = c->x;
        int z = c->z;
        if (bounds.Contains(x - 1, z))
            mask &= 0xffffff00;
        if (bounds.Contains(x, z - 1))
            mask &= 0xffff00ff;
        if (bounds.Contains(x + 1, z))
            mask &= 0xff00ffff;
        if (bounds.Contains(x, z + 1))
            mask &= 0x00ffffff;
        mask = (((mask & 0x07070707) + 0x07070707) & 0x08080808) * 0x1020408 >> 0x1b;
        for (i = 0; i < 4; i++)
        {
            satisfier.AddVertexToSolve(c->vertices[i] + 100000, c->heights[i]);
            satisfier.InsertFixedVertex(c->vertices[i] + 100000, c->heights[i]);
            if (g_edgeMasks[i] & (unsigned char)mask)
            {
                satisfier.AddVertexToSolve(c->vertices[i], c->heights[i]);
                satisfier.InsertFixedVertex(c->vertices[i], c->heights[i]);
            }
        }
        return;
    }
    if (c->fixedHeights)
    {
        for (int i = 0; i < 4; i++)
        {
            satisfier.InsertFixedVertex(c->vertices[i], c->heights[i]);
        }
        return;
    }
    cSC4VertexHtConstraintSatisfier *s = &satisfier;
    unsigned *vid = c->vertices;
    int *r = c->ranges[0];
    for (int n = 0; n < 4; n++)
    {
        if (fixedVertices.find(*vid) != fixedVertices.end())
            s->InsertFixedVertex(*vid, vid[-20]);
        else
        {
            s->AddVertexToSolve(*vid, vid[-20]);
            s->InsertRangeConstraint(*vid, r[0], r[1]);
            s->InsertPreferredRangeConstraint(*vid, r[8], r[9]);
            if (c->constrained)
                s->InsertPreferredValueConstraint(*vid, vid[-20]);
        }
        vid++;
        r += 2;
    }
}
#pragma code_seg()




// submitted: noratheexplora
