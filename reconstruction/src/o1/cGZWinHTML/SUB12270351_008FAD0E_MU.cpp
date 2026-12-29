// flags: o1
// cGZWinHTML_008FAD0E::SetScrollPosition (class tables): clamps the scroll offset to the
// document size, moves the visible area and tells the two scroll bars.
struct cRZRect
{
	int left, top, right, bottom;

	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	void Set(int l, int t, int r, int b)
	{
		left = l;
		top = t;
		right = r;
		bottom = b;
	}
};
struct cPoint_008FAD0E { int x, y; };

class cIGZWinScrollbar_008FAD0E
{
public:
	virtual void vfn_0x00_008FAD0E();
	virtual void vfn_0x04_008FAD0E();
	virtual void vfn_0x08_008FAD0E();
	virtual void vfn_0x0C_008FAD0E();
	virtual void vfn_0x10_008FAD0E();
	virtual void SetValue(int position);   // +0x14
};

struct cHTMLDocumentInfo_008FAD0E
{
	char pad_0x00[0x14];
	int width;    // +0x14
	int height;   // +0x18
};

class cHTMLView_008FAD0E
{
public:
	virtual void vfn_0x00_008FAD0E();
	virtual void vfn_0x04_008FAD0E();
	virtual void vfn_0x08_008FAD0E();
	virtual void vfn_0x0C_008FAD0E();
	virtual void vfn_0x10_008FAD0E();
	virtual void vfn_0x14_008FAD0E();
	virtual void vfn_0x18_008FAD0E();
	virtual void vfn_0x1C_008FAD0E();
	virtual void vfn_0x20_008FAD0E();
	virtual void vfn_0x24_008FAD0E();
	virtual void vfn_0x28_008FAD0E();
	virtual void vfn_0x2C_008FAD0E();
	virtual cHTMLDocumentInfo_008FAD0E *GetInfo();   // +0x30
};

class cGZWinBase_008FAD0E
{
public:
	virtual void vfn_0x00_008FAD0E();
	virtual void vfn_0x04_008FAD0E();
	virtual void vfn_0x08_008FAD0E();
	virtual void vfn_0x0C_008FAD0E();
	virtual void vfn_0x10_008FAD0E();
	virtual void vfn_0x14_008FAD0E();
	virtual void vfn_0x18_008FAD0E();
	virtual void vfn_0x1C_008FAD0E();
	virtual void vfn_0x20_008FAD0E();
	virtual void vfn_0x24_008FAD0E();
	virtual void vfn_0x28_008FAD0E();
	virtual void vfn_0x2C_008FAD0E();
	virtual void vfn_0x30_008FAD0E();
	virtual void vfn_0x34_008FAD0E();
	virtual void vfn_0x38_008FAD0E();
	virtual void vfn_0x3C_008FAD0E();
	virtual void vfn_0x40_008FAD0E();
	virtual void vfn_0x44_008FAD0E();
	virtual void vfn_0x48_008FAD0E();
	virtual void vfn_0x4C_008FAD0E();
	virtual void vfn_0x50_008FAD0E();
	virtual void vfn_0x54_008FAD0E();
	virtual void vfn_0x58_008FAD0E();
	virtual void vfn_0x5C_008FAD0E();
	virtual void vfn_0x60_008FAD0E();
	virtual void vfn_0x64_008FAD0E();
	virtual void vfn_0x68_008FAD0E();
	virtual void vfn_0x6C_008FAD0E();
	virtual void vfn_0x70_008FAD0E();
	virtual void vfn_0x74_008FAD0E();
	virtual void vfn_0x78_008FAD0E();
	virtual void vfn_0x7C_008FAD0E();
	virtual void vfn_0x80_008FAD0E();
	virtual void vfn_0x84_008FAD0E();
	virtual void vfn_0x88_008FAD0E();
	virtual void vfn_0x8C_008FAD0E();
	virtual void vfn_0x90_008FAD0E();
	virtual void vfn_0x94_008FAD0E();
	virtual void vfn_0x98_008FAD0E();
	virtual void vfn_0x9C_008FAD0E();
	virtual void vfn_0xA0_008FAD0E();
	virtual void vfn_0xA4_008FAD0E();
	virtual void vfn_0xA8_008FAD0E();
	virtual void vfn_0xAC_008FAD0E();
	virtual void vfn_0xB0_008FAD0E();
	virtual void vfn_0xB4_008FAD0E();
	virtual void vfn_0xB8_008FAD0E();
	virtual void vfn_0xBC_008FAD0E();
	virtual void vfn_0xC0_008FAD0E();
	virtual void vfn_0xC4_008FAD0E();
	virtual void vfn_0xC8_008FAD0E();
	virtual void vfn_0xCC_008FAD0E();
	virtual void vfn_0xD0_008FAD0E();
	virtual void vfn_0xD4_008FAD0E();
	virtual void vfn_0xD8_008FAD0E();
	virtual void vfn_0xDC_008FAD0E();
	virtual void vfn_0xE0_008FAD0E();
	virtual void vfn_0xE4_008FAD0E();
	virtual void vfn_0xE8_008FAD0E();
	virtual void vfn_0xEC_008FAD0E();
	virtual void vfn_0xF0_008FAD0E();
	virtual void vfn_0xF4_008FAD0E();
	virtual void vfn_0xF8_008FAD0E();
	virtual void vfn_0xFC_008FAD0E();
	virtual void vfn_0x100_008FAD0E();
	virtual void vfn_0x104_008FAD0E();
	virtual void vfn_0x108_008FAD0E();
	virtual void vfn_0x10C_008FAD0E();
	virtual void vfn_0x110_008FAD0E();
	virtual void vfn_0x114_008FAD0E();
	virtual void vfn_0x118_008FAD0E();
	virtual void vfn_0x11C_008FAD0E();
	virtual void vfn_0x120_008FAD0E();
	virtual void vfn_0x124_008FAD0E();
	virtual void vfn_0x128_008FAD0E();
	virtual void vfn_0x12C_008FAD0E();
	virtual void vfn_0x130_008FAD0E();
	virtual void vfn_0x134_008FAD0E();
	virtual void vfn_0x138_008FAD0E();
	virtual void vfn_0x13C_008FAD0E();
	virtual void vfn_0x140_008FAD0E();
	virtual void vfn_0x144_008FAD0E();
	virtual void vfn_0x148_008FAD0E();
	virtual void vfn_0x14C_008FAD0E();
	virtual void vfn_0x150_008FAD0E();
	virtual void vfn_0x154_008FAD0E();
	virtual void vfn_0x158_008FAD0E();
	virtual void vfn_0x15C_008FAD0E();
	virtual void vfn_0x160_008FAD0E();
	virtual void vfn_0x164_008FAD0E();
	virtual void vfn_0x168_008FAD0E();
	virtual void vfn_0x16C_008FAD0E();
	virtual void InvalidateSelfAndParents_008FAD0E();   // +0x170
	char pad_0x04[0xD8 - 4];   // TODO(layout): the window base classes
};

// the interface part at +0xD8
class cIGZWinHTML_008FAD0E
{
public:
	virtual void vfn_0x00_008FAD0E();
	virtual void vfn_0x04_008FAD0E();
	virtual void vfn_0x08_008FAD0E();
	virtual void vfn_0x0C_008FAD0E();
	virtual void vfn_0x10_008FAD0E();
	virtual void vfn_0x14_008FAD0E();
	virtual void GetScrollPosition_008FAD0E(int *x, int *y);   // +0x18
	virtual void SetScrollPosition(int x, int y);     // +0x1C
	virtual void vfn_0x20_008FAD0E();
	virtual void vfn_0x24_008FAD0E();
	virtual void GetDocumentSize_008FAD0E(cPoint_008FAD0E *size);       // +0x28
	virtual void vfn_0x2C_008FAD0E();
	char pad_0x04[0x24 - 4];
	cRZRect visibleArea;                // +0x24
	char pad_0x34[0x70 - 0x34];
	cHTMLView_008FAD0E *view;                    // +0x70
	char pad_0x74[0xCC - 0x74];
	cIGZWinScrollbar_008FAD0E * verticalBar;      // +0xCC
	cIGZWinScrollbar_008FAD0E * horizontalBar;    // +0xD0
};

class cGZWinHTML_008FAD0E : public cGZWinBase_008FAD0E, public cIGZWinHTML_008FAD0E
{
public:
	virtual void SetScrollPosition(int x, int y);
};

inline const int &Min_008FAD0E(const int &a, const int &b) { return a < b ? a : b; }
inline const int &Max(const int &a, const int &b) { return a > b ? a : b; }

#pragma code_seg(".text$008FAD0E")
void cGZWinHTML_008FAD0E::SetScrollPosition(int x, int y)
{
	cPoint_008FAD0E documentSize;
	int oldX, oldY;
	GetDocumentSize_008FAD0E(&documentSize);
	GetScrollPosition_008FAD0E(&oldX, &oldY);
	int width = visibleArea.Width();
	int height = visibleArea.Height();
	const cHTMLDocumentInfo_008FAD0E *info = view->GetInfo();
	int documentWidth = info->width;
	int documentHeight = info->height;
	x = Max(Min_008FAD0E(documentWidth - width, x), 0);
	y = Max(Min_008FAD0E(documentHeight - height, y), 0);
	if (oldX != x || oldY != y)
	{
		visibleArea.Set(x, y, x + width, y + height);
		if (horizontalBar)
			horizontalBar->SetValue(x);
		if (verticalBar)
			verticalBar->SetValue(y);
		InvalidateSelfAndParents_008FAD0E();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
