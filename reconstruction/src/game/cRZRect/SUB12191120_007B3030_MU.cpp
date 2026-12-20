#include <math.h>
struct VerticalOffset_007B3030 {
    virtual void vfn_0x00_007B3030();
    virtual void vfn_0x04_007B3030();
    virtual void vfn_0x08_007B3030();
    virtual void vfn_0x0c_007B3030();
    virtual void vfn_0x10_007B3030();
    virtual void vfn_0x14_007B3030();
    virtual void vfn_0x18_007B3030();
    virtual void vfn_0x1c_007B3030();
    virtual void vfn_0x20_007B3030();
    virtual void vfn_0x24_007B3030();
    virtual unsigned long GetOffset() const;
};
struct RegionPoint_007B3030 {
    char pad_0x00[0x10];
    float x, y;
    char pad_0x18[4];
    VerticalOffset_007B3030* source;
};
struct RegionView_007B3030 {
    char pad_0x00[0xe8];
    int originX, originY;
    void CenterPoint(const RegionPoint_007B3030& point, int& x, int& y) const;
};
#pragma code_seg(".text$007B3030")
void RegionView_007B3030::CenterPoint(const RegionPoint_007B3030& point, int& x, int& y) const
{
    x = static_cast<int>(floor(point.x) - originX);
    const VerticalOffset_007B3030& source = *point.source;
    double roundedY = floor(point.y);
    float relativeY = static_cast<float>(roundedY - originY);
    y = static_cast<int>(relativeY - source.GetOffset());
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
