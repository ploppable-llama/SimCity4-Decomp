#include <math.h>
#include <vector>

struct cRZPoint
{
	int x, y;
	cRZPoint() {}
	cRZPoint(int px, int py) : x(px), y(py) {}
};

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	cRZPoint Center() const { return cRZPoint((left + right) / 2, (top + bottom) / 2); }
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};

class cIGZWin
{
public:
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
	virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
	virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
	virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
	virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
	virtual void vA0();
	virtual int GetW();  // +0xa4
	virtual int GetH(); // +0xa8
	virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
	virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
	virtual void GZWinMoveTo(int x, int y); // +0xe0
};

class cGZTiledScrollingCanvas
{
public:
	void ScrollTo(int x, int y); // 0x7B3E80
};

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
    virtual void vfn_0x2c_007B3030();
    virtual const cRZRect& GetArea(); // +0x30
};
struct RegionPoint_007B3030 {
    char pad_0x00[0x10];
    float x, y;
    char pad_0x18[4];
    VerticalOffset_007B3030* source;
    char pad_0x20[0x30 - 0x20];
    cIGZWin* window; // +0x30
};
struct RegionView_007B3030 {
    char pad_0x00[0xe8];
    int originX, originY;
    char pad_0xf0[0x100 - 0xf0];
    std::vector<RegionPoint_007B3030*> tiles; // +0x100
    cGZTiledScrollingCanvas* canvas; // +0x10c
    void SetScrollPos(int x, int y);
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
// cSC4WinRegionView::SetScrollPos; cRZPoint, Center(), the tile members' and canvas names are inferred.
#pragma code_seg(".text$007B4A60")
void RegionView_007B3030::SetScrollPos(int x, int y)
{
    if (originX == x && originY == y)
        return;
    originX = x;
    originY = y;
    for (std::vector<RegionPoint_007B3030*>::iterator it = tiles.begin(), end = tiles.end(); it != end; ++it)
    {
        RegionPoint_007B3030* tile = *it;
        if (tile->window)
        {
            cRZRect area;
            CenterPoint(*tile, area.left, area.top);
            area.right = area.left + tile->source->GetArea().Width();
            area.bottom = area.top + tile->source->GetArea().Height();
            cRZPoint center = area.Center();
            int centerX = center.x;   // (Center() and the two copies were found by trying)
            int centerY = center.y;
            cIGZWin* window = tile->window;
            window->GZWinMoveTo(centerX - window->GetW() / 2, centerY - window->GetH());
        }
    }
    canvas->ScrollTo(originX, originY);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cRZRect/SUB12191120_007B3030_MU.cpp
// merge-vas: 007B4A60
