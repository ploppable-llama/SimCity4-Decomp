#include <math.h>
struct VerticalOffset {
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual unsigned long GetOffset() const;
};
struct RegionPoint {
    char pad_0x00[0x10];
    float x, y;
    char pad_0x18[4];
    VerticalOffset* source;
};
struct RegionView {
    char pad_0x00[0xe8];
    int originX, originY;
    void CenterPoint(const RegionPoint& point, int& x, int& y) const;
};
#pragma code_seg(".text$007B3030")
void RegionView::CenterPoint(const RegionPoint& point, int& x, int& y) const
{
    x = static_cast<int>(floor(point.x) - originX);
    const VerticalOffset& source = *point.source;
    double roundedY = floor(point.y);
    float relativeY = static_cast<float>(roundedY - originY);
    y = static_cast<int>(relativeY - source.GetOffset());
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
