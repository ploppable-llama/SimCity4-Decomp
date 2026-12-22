#include <vector>
struct GridPoint { int x, y; };
class NetworkToolView {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
    virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void SetPoints(std::vector<GridPoint> *points);   // +0x58
    virtual void vfn_0x5C(); virtual void vfn_0x60();
    virtual int GetCount();             // +0x64
    virtual int GetFixedCount();        // +0x68
    virtual int GetLimit();             // +0x6c
    virtual bool CanRemove(int index);  // +0x70
    virtual void Clamp(GridPoint *point);   // +0x74
};
struct ZoomSource { void GetZoomAndRotation(int *zoom, int *rotation); };
extern ZoomSource *g_zoomSource;
bool __cdecl PointsAreInLine(const GridPoint *a, const GridPoint *b, const GridPoint *c);   // 00645130
unsigned int __cdecl GetTickTime();   // 00932A45
// The two stored points are copied before the test, x and y loads first, as for by-value parameters.
inline bool IsMiddlePointRedundant(GridPoint first, GridPoint middle, const GridPoint &last)
{
    return PointsAreInLine(&first, &middle, &last);
}
struct NetworkToolUI {   // TODO(layout): only the members used here are known
    void AddPoint(const GridPoint &point);
    char pad_0x00[0x14];
    NetworkToolView *view;
    char pad_0x18[8];
    unsigned int lastTime;
    char pad_0x24[0x20];
    std::vector<GridPoint> points;
    char pad_0x50[0xac - 0x50];
    unsigned int *minimumCountPerZoom;
};
#pragma code_seg(".text$006460F0")
void NetworkToolUI::AddPoint(const GridPoint &point)
{
    int n = points.size();
    if (points[n - 1].x == points[n - 2].x && points[n - 1].y == points[n - 2].y)
        return;
    int count = view->GetCount();
    int zoom, rotation;
    g_zoomSource->GetZoomAndRotation(&zoom, &rotation);
    if ((unsigned int)count < minimumCountPerZoom[zoom])
        return;
    int fixedCount = view->GetFixedCount();
    if (fixedCount >= 1 && fixedCount <= 3)
        return;
    int freeCount = count - fixedCount;
    if (freeCount >= 1 && freeCount <= 3)
        return;
    if (!view->CanRemove(count - 1))
        return;
    GridPoint added = point;
    if (count < view->GetLimit())
        view->Clamp(&added);
    points.pop_back();
    n--;
    if (n > 1)
    {
        if (IsMiddlePointRedundant(points[n - 2], points[n - 1], added))
            points.pop_back();
    }
    points.push_back(added);
    points.push_back(added);
    lastTime = GetTickTime();
    view->SetPoints(&points);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
