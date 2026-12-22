// flags: o1
// cGZWinHTML::SetScrollPosition (class tables): clamps the scroll offset to the
// document size, moves the visible area and tells the two scroll bars.
struct cRZRect { int left, top, right, bottom; };
struct cPoint { int x, y; };

class cIGZWinScrollbar
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void SetPosition(int position);   // +0x14
};

struct cHTMLDocumentInfo
{
	char pad_0x00[0x14];
	int width;    // +0x14
	int height;   // +0x18
};

class cHTMLView
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual cHTMLDocumentInfo *GetInfo();   // +0x30
};

class cGZWinBase
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6C();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7C();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8C();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9C();
	virtual void vfn_0xA0();
	virtual void vfn_0xA4();
	virtual void vfn_0xA8();
	virtual void vfn_0xAC();
	virtual void vfn_0xB0();
	virtual void vfn_0xB4();
	virtual void vfn_0xB8();
	virtual void vfn_0xBC();
	virtual void vfn_0xC0();
	virtual void vfn_0xC4();
	virtual void vfn_0xC8();
	virtual void vfn_0xCC();
	virtual void vfn_0xD0();
	virtual void vfn_0xD4();
	virtual void vfn_0xD8();
	virtual void vfn_0xDC();
	virtual void vfn_0xE0();
	virtual void vfn_0xE4();
	virtual void vfn_0xE8();
	virtual void vfn_0xEC();
	virtual void vfn_0xF0();
	virtual void vfn_0xF4();
	virtual void vfn_0xF8();
	virtual void vfn_0xFC();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10C();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11C();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12C();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13C();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14C();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15C();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16C();
	virtual void Refresh();   // +0x170
	char pad_0x04[0xD8 - 4];   // TODO(layout): the window base classes
};

// the interface part at +0xD8
class cIGZWinHTML
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void GetScrollPosition(int *x, int *y);   // +0x18
	virtual void SetScrollPosition(int x, int y);     // +0x1C
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void GetDocumentSize(cPoint *size);       // +0x28
	virtual void vfn_0x2C();
	char pad_0x04[0x24 - 4];
	cRZRect visibleArea;                // +0x24
	char pad_0x34[0x70 - 0x34];
	cHTMLView *view;                    // +0x70
	char pad_0x74[0xCC - 0x74];
	cIGZWinScrollbar * verticalBar;      // +0xCC
	cIGZWinScrollbar * horizontalBar;    // +0xD0
};

class cGZWinHTML : public cGZWinBase, public cIGZWinHTML
{
public:
	virtual void SetScrollPosition(int x, int y);
};

__forceinline const int &Min(const int &a, const int &b) { return a < b ? a : b; }
__forceinline const int &Max(const int &a, const int &b) { return a > b ? a : b; }

#pragma code_seg(".text$008FAD0E")
void cGZWinHTML::SetScrollPosition(int x, int y)
{
	cPoint documentSize;
	int oldX, oldY;
	GetDocumentSize(&documentSize);
	GetScrollPosition(&oldX, &oldY);
	int width = visibleArea.right - visibleArea.left;
	int height = visibleArea.bottom - visibleArea.top;
	const cHTMLDocumentInfo *info = view->GetInfo();
	int documentWidth = info->width;
	int documentHeight = info->height;
	x = Max(Min(documentWidth - width, x), 0);
	y = Max(Min(documentHeight - height, y), 0);
	if (oldX != x || oldY != y)
	{
		visibleArea.right = width + x;
		visibleArea.bottom = height + y;
		visibleArea.left = x;
		visibleArea.top = y;
		if (horizontalBar)
			horizontalBar->SetPosition(x);
		if (verticalBar)
			verticalBar->SetPosition(y);
		Refresh();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008FAD0E
