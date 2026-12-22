#include <vector>
#include <algorithm>
struct NtPoint {
    unsigned x, z;
    bool operator==(const NtPoint &o) const { return x == o.x && z == o.z; }
};
struct INetTool {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11();
    virtual void DrawNetworkLine(NtPoint &from, NtPoint &to, bool preview, int type);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void GetDraggedCells(std::vector<NtPoint> &cells);
};
struct cSC4NetworkToolUI {
    char pad00[0x14];
    INetTool *tool;
    char pad18[0x2b - 0x18];
    bool preview;
    char pad2c[0x80 - 0x2c];
    int networkType;
    bool LiesOnSegment(NtPoint &cell, NtPoint &from, NtPoint &to);
};
#pragma code_seg(".text$00645AC0")

bool cSC4NetworkToolUI::LiesOnSegment(NtPoint &cell, NtPoint &from, NtPoint &to)
{
    NtPoint lo = from, hi = from;
    if (to.x < lo.x)
    {
        lo.x = to.x;
    }
    if (to.x > hi.x)
    {
        hi.x = to.x;
    }
    if (to.z < lo.z)
    {
        lo.z = to.z;
    }
    if (to.z > hi.z)
    {
        hi.z = to.z;
    }
    if (cell.x < lo.x || cell.z < lo.z || cell.x > hi.x || cell.z > hi.z)
    {
        return false;
    }
    NtPoint a = from;
    NtPoint b = to;
    NtPoint startPoint = a;
    tool->DrawNetworkLine(startPoint, b, preview, networkType);
    std::vector<NtPoint> cells;
    tool->GetDraggedCells(cells);
    if (cells.end() != std::find(cells.begin(), cells.end(), cell))
    {
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 00645AC0
