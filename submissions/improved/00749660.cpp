#include <math.h>
#include <vector>
struct TerrainCell
{
    float height;            // +0x0
    char pad_0x4[0x1e];
    unsigned short flags;    // +0x22
};
extern int DAT_00ab3cd0[4];            // y steps to the four neighbours
extern int DAT_00ab3ce0[4];            // x steps to the four neighbours
extern unsigned int DAT_00b0d5f0;      // smallest region that is kept
#define SLOT_NAME2(a, b) a##b
#define SLOT_NAME(a, b) SLOT_NAME2(a, b)
#define SLOT virtual void SLOT_NAME(vfn_unknown, __COUNTER__)();
#define SLOTS10 SLOT SLOT SLOT SLOT SLOT SLOT SLOT SLOT SLOT SLOT
class cSTETerrain
{
public:
    SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10
    virtual void vfn_0xc8(unsigned int cell, float height);
    bool MarkLevelRegion(unsigned int start, float tolerance, unsigned short mask);
    char pad_0x4[0x34];
    unsigned int width;      // +0x38
    unsigned int depth;      // +0x3c
    char pad_0x40[0x2c];
    TerrainCell *cells;      // +0x6c
    char pad_0x70[0xc];
    float lowestHeight;      // +0x7c
};
#pragma code_seg(".text$00749660")
bool cSTETerrain::MarkLevelRegion(unsigned int start, float tolerance, unsigned short mask)
{
    float height = cells[start].height;
    unsigned int current = start;
    std::vector<unsigned int> region;
    int next = 0;
    int count = 1;
    region.push_back(current);
    do
    {
        current = region[next];
        next++;
        unsigned int x = current % width;
        unsigned int y = current / width;
        for (int side = 0; side < 4; side++)
        {
            int neighbourX = DAT_00ab3ce0[side] + x;
            if (neighbourX < 0 || (unsigned int)neighbourX >= width)
                continue;
            int neighbourY = DAT_00ab3cd0[side] + y;
            if (neighbourY < 0 || (unsigned int)neighbourY >= depth)
                continue;
            unsigned int neighbour = neighbourY * width + neighbourX;
            if (!(cells[neighbour].flags & mask) && cells[neighbour].height > lowestHeight && fabs(cells[neighbour].height - height) < tolerance)
            {
                cells[neighbour].flags |= mask;
                region.push_back(neighbour);
                count++;
            }
        }
    } while (next < count);
    if ((unsigned int)count > DAT_00b0d5f0)
    {
        for (int i = 0; i < count; i++)
            vfn_0xc8(region[i], height);
        return true;
    }
    for (int i = 0; i < count; i++)
        cells[region[i]].flags &= ~mask;
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00749660
