#include <vector>
struct NetSegment { unsigned long first; unsigned long last; int kind; };
struct NetTile { unsigned long x; unsigned long z; };
struct HeightRange { float lo; float hi; };
struct cSC4NetworkCellInfo {
    char pad_0x00[0x58];
    float heights[4];       // 0x58
    HeightRange ranges[4];  // 0x68
};
struct BridgeSpan { float startHeight; float endHeight; int startSegment; int endSegment; };
struct BridgeEnd { int startSegment; int endSegment; float startHeight; float endHeight; };
class cSC4NetworkTool {
public:
    char pad_0x00[0x54];
    NetSegment* segments;           // 0x54
    char pad_0x58[0x60 - 0x58];
    NetTile* tiles;                 // 0x60
    char pad_0x64[0x78 - 0x64];
    int segmentCount;               // 0x78
    char pad_0x7c[0xe4 - 0x7c];
    std::vector<BridgeSpan> spans;  // 0xe4
    cSC4NetworkCellInfo* GetCellInfo(unsigned long key);
    void FlattenSpans(std::vector<BridgeEnd>* out);
};
#pragma code_seg(".text$006274B0")
void cSC4NetworkTool::FlattenSpans(std::vector<BridgeEnd>* out)
{
    for (std::vector<BridgeSpan>::iterator it = spans.begin(), e = spans.end(); it != e; ++it)
    {
        if (it->endSegment < segmentCount)
        {
            BridgeEnd be;
            be.startSegment = it->startSegment;
            be.endSegment = it->endSegment;
            be.startHeight = it->startHeight;
            be.endHeight = it->endHeight;
            out->push_back(be);
            unsigned long t;
            for (t = segments[it->startSegment].first; t <= segments[it->startSegment].last; t++)
            {
                unsigned long key = (tiles[t].z << 16) + tiles[t].x;
                float h = it->startHeight;
                cSC4NetworkCellInfo* cell = GetCellInfo(key);
                for (int i = 0; i < 4; i++)
                {
                    cell->ranges[i].hi = h;
                    cell->ranges[i].lo = h;
                    cell->heights[i] = h;
                }
            }
            for (t = segments[it->endSegment].first; t <= segments[it->endSegment].last; t++)
            {
                unsigned long key = (tiles[t].z << 16) + tiles[t].x;
                float h = it->endHeight;
                cSC4NetworkCellInfo* cell = GetCellInfo(key);
                for (int i = 0; i < 4; i++)
                {
                    cell->ranges[i].hi = h;
                    cell->ranges[i].lo = h;
                    cell->heights[i] = h;
                }
            }
        }
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006274B0
// cleaner: clean rewrite with real std::vector push_back, named span/cell types
