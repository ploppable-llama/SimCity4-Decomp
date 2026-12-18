//@@block 0074D010
#include <set>
#include <map>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V32 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct TerrainGrid {
    V4 V4 V1 V1 V1
    virtual unsigned* GetCell(int x, int z);       // +0x2c
    V4 V4
    virtual int GetCellSize();                     // +0x50
    V1 V1 V1
    virtual void GetBounds(int* rect);             // +0x60
};
struct TerrainView {
    V4 V1
    virtual void GetOrigin(int* x, int* z);        // +0x14
    V1
    virtual void GetSize(int* x, int* z);          // +0x1c
};
struct CityIface {
    V32 V1 V1 V1
    virtual TerrainGrid* GetGrid();                // +0x8c
    virtual TerrainView* GetView();                // +0x90
};
extern CityIface* DAT_00b43c94;
void GetCityVertexRect(TerrainView* view, int* rect);
struct EdgeVertex { float height; char pad_0x4[0x20]; };
typedef std::map<int, float> HeightMap;
struct Self {
    char pad_0x0[0x6c];
    EdgeVertex* vertices;  // +0x6c
    void ComputeEdge(int side, int* rect, unsigned occupant, HeightMap* heights);
    void Fallback(int side, int ox, int oz, int x, int z, float height, HeightMap* heights);
    void Go(HeightMap* heights, bool fill);
};
extern int DAT_00ab3ee0[4];
extern int DAT_00ab3ed0[4];
#pragma code_seg(".text$0074D010")
void Self::Go(HeightMap* heights, bool fill)
{
    std::set<unsigned> seen;
    TerrainGrid* grid = DAT_00b43c94->GetGrid();
    if (!grid)
        return;
    int bounds[4];
    grid->GetBounds(bounds);
    TerrainView* view = DAT_00b43c94->GetView();
    int vertexRect[4];
    GetCityVertexRect(view, vertexRect);
    int ox, oz, sx, sz;
    view->GetOrigin(&ox, &oz);
    view->GetSize(&sx, &sz);
    float edgeHeight = 1.5f * (float)grid->GetCellSize();
    for (int side = 0; side < 4; side++)
    {
        int count, x, z;
        if (side != 0 && side != 2)
        {
            count = sx;
            x = ox;
            if (side == 1)
                z = oz - 1;
            else
                z = sz + oz;
        }
        else
        {
            count = sz;
            z = oz;
            if (side == 0)
                x = ox - 1;
            else
                x = sx + ox;
        }
        if (x >= bounds[0] && z >= bounds[1] && x <= bounds[2] && z <= bounds[3] && count > 0)
        {
            int left = count;
            do
            {
                unsigned* cell = grid->GetCell(x, z);
                if (cell && *cell)
                {
                    unsigned occupant = *cell;
                    if (seen.find(occupant) == seen.end())
                    {
                        seen.insert(occupant);
                        ComputeEdge(side, vertexRect, occupant, heights);
                    }
                }
                else if (fill)
                {
                    Fallback(side, ox, oz, x, z, edgeHeight, heights);
                }
                x += DAT_00ab3ee0[side];
                z += DAT_00ab3ed0[side];
            }
            while (--left);
        }
    }
    std::vector<unsigned> close;
    std::vector<unsigned> exact;
    for (HeightMap::iterator it = heights->begin(); it != heights->end(); ++it)
    {
        int key = it->first;
        EdgeVertex& v = vertices[key];
        if (v.height == it->second)
        {
            exact.push_back(key);
            close.push_back(key);
        }
        else if ((float)fabs(v.height - it->second) <= 1.2f)
        {
            close.push_back(key);
        }
    }
    if (close.size() == heights->size())
    {
        heights->clear();
    }
    else
    {
        for (std::vector<unsigned>::iterator p = exact.begin(); p != exact.end(); ++p)
            heights->erase(*p);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: volatile draft calls wrong vtable slots (+0x6c/+0xd4 instead of +0x2c/+0x60), frees the exact-match vector right after creating it, discards the map iterator increment (endless loop) and inserts an uninitialised key into the set; clean rewrite with real std::set/map/vector
// improves: 0074D010
