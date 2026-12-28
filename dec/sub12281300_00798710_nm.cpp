// cSC4WinCalloutBox::GZPaint: lays out and draws the callout box (title, text, gauge, icon and the tail that points at the anchor).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	T** AsPP() { if (p) { T* old = p; p = 0; old->Release(); } return &p; }
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
struct cRZPoint { int x, y; cRZPoint() {} cRZPoint(int px, int py) : x(px), y(py) {} };
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	void Set(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
	void Offset(int dx, int dy) { left += dx; right += dx; top += dy; bottom += dy; }
	void MoveTo(int x, int y) { int dx = x - left; int dy = y - top; Offset(dx, dy); }
	cRZRect Offset(const cRZPoint& by) const   // 0x00798090
	{
		cRZRect moved = *this;
		int dy = by.y;
		int dx = by.x;
		moved.left += dx;
		moved.top += dy;
		moved.right += dx;
		moved.bottom += dy;
		return moved;
	}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	bool operator!=(const cRZRect& o) const { return left != o.left || top != o.top || right != o.right || bottom != o.bottom; }
};
struct cGZBufferFormat
{
	int colorType, bitDepth;
	cGZBufferFormat(int type, int depth) : colorType(type), bitDepth(depth) {}
	cGZBufferFormat(const cGZBufferFormat& o) : colorType(o.colorType), bitDepth(o.bitDepth) {}
};
class cIGZString
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual const char* ToChar() const;   // 0x14
	virtual void vfn_0x18();
	virtual uint32_t Strlen() const;   // 0x1c
};
class cRZString : public cIGZString { char pad_0x04[0x10]; };
class cIGZBuffer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
	virtual bool Init(int width, int height, cGZBufferFormat format);   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // 0x18
	virtual bool Unlock(uint32_t flags);   // 0x1c
	virtual void vfn_0x20();
	virtual uint32_t Width();   // 0x24
	virtual uint32_t Height();   // 0x28
	virtual void vfn_0x2c();
	virtual const cRZRect* GetArea();   // 0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void Fill(uint32_t color, const cRZRect* area);   // 0x48
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual bool Draw(cIGZBuffer* source, const cRZRect* sourceArea, const cRZRect* area, const cRZRect* clip);   // 0x74
	virtual uint32_t MakeColor(uint32_t r, uint32_t g, uint32_t b);   // 0x78
};
class cIGZGraphicService
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual bool CreateBuffer(cIGZBuffer** buffer);   // 0x0c
};
class cIGZFont
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual bool Measure(const char* text, uint32_t length, cRZRect* area, int style, int lines, int width);   // 0xb4
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void DrawTextParagraph(cIGZBuffer* buffer, cRZRect* area, const char* text, uint32_t length, int style, uint32_t color, uint32_t background, int a8, int a9);   // 0xd0
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual bool LockSurfaceForFontUse(cIGZBuffer* buffer);   // 0xdc
	virtual bool UnlockSurfaceForFontUse(cIGZBuffer* buffer);   // 0xe0
};
class cIGZCanvas
{
public:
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
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual bool Draw(cIGZBuffer* buffer, const cRZRect* sourceArea, const cRZRect* area);   // 0x98
	virtual bool DrawStretched(cIGZBuffer* buffer, const cRZRect* sourceArea, const cRZRect* area, int a4, int a5);   // 0x9c
};
class cIGZWin
{
public:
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
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual const cRZPoint* GetAreaAbsolute();   // 0xc8
};
cIGZGraphicService* RZGetGraphicService();     // 0x00913C1A
bool RZDrawBltTiled(cIGZBuffer* buffer, cIGZBuffer* source, const cRZRect* tile, const cRZRect* area, const cRZRect* clip, int offsetX, int offsetY);   // 0x008D8BC0
inline int Clamp(const int& value, const int& low, const int& high)
{
	if (value < low)
		return low;
	if (value > high)
		return high;
	return value;
}
class cISC4WinCalloutBox
{
public:
	virtual void vfn_0x00();
};
class cGZWin
{
public:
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
	virtual void vfn_0x28();
	virtual cIGZWin* GetParentWin();   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual bool GZPaint();   // 0x160
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual void vfn_0x1d0();
	virtual void vfn_0x1d4();
	virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual void vfn_0x1e0();
	virtual void vfn_0x1e4();
	virtual void vfn_0x1e8();
	virtual void vfn_0x1ec();
	virtual void vfn_0x1f0();
	virtual void vfn_0x1f4();
	virtual void vfn_0x1f8();
	virtual void vfn_0x1fc();
	virtual void vfn_0x200();
	virtual void vfn_0x204();
	virtual void vfn_0x208();
	virtual void vfn_0x20c();
	virtual void vfn_0x210();
	virtual void vfn_0x214();
	virtual void vfn_0x218();
	virtual void vfn_0x21c();
	virtual void vfn_0x220();
	virtual void vfn_0x224();
	virtual void vfn_0x228();
	virtual void vfn_0x22c();
	virtual void vfn_0x230();
	virtual void vfn_0x234();
	virtual void vfn_0x238();
	virtual void vfn_0x23c();
	virtual void vfn_0x240();
	virtual void vfn_0x244();
	virtual void vfn_0x248();
	virtual void vfn_0x24c();
	virtual void vfn_0x250();
	char pad_0x04[0x68];
	cIGZCanvas* canvas;                          // 0x6c
	char pad_0x70[0x68];
};
// The window is the second base, so this override gets the address of that base
// in ecx; the offsets below count from the window base (+4 in the whole object).
class cSC4WinCalloutBox : public cISC4WinCalloutBox, public cGZWin
{
public:
	cRZRect limits;                              // 0xd8
	cRZPoint anchor;                             // 0xe8
	cRZString title;                             // 0xf0
	cRZString text;                              // 0x104
	cRZRect anchorMargin;                        // 0x118
	uint32_t flags;                              // 0x128
	cRZAutoRefCount<cIGZBuffer> frameImage;      // 0x12c
	cRZAutoRefCount<cIGZBuffer> iconImage;       // 0x130
	cRZAutoRefCount<cIGZFont> titleFont;         // 0x134
	cRZAutoRefCount<cIGZFont> textFont;          // 0x138
	cRZAutoRefCount<cIGZBuffer> gaugeImage;      // 0x13c
	cRZAutoRefCount<cIGZBuffer> textBuffer;      // 0x140
	cRZAutoRefCount<cIGZBuffer> boxBuffer;       // 0x144
	int marginX;                                 // 0x148
	int marginY;                                 // 0x14c
	int textWidth;                               // 0x150
	int textHeight;                              // 0x154
	int boxWidth;                                // 0x158
	int boxHeight;                               // 0x15c
	uint8_t side;                                // 0x160
	cRZRect totalArea;                           // 0x164
	cRZRect boxArea;                             // 0x174
	cRZRect tailArea;                            // 0x184
	cRZRect gaugeArea;                           // 0x194
	int gaugeCount;                              // 0x1a4
	int titleBottom;                             // 0x1a8
	float gaugeLevel;                            // 0x1ac

	virtual bool GZPaint();
};
#pragma code_seg(".text$00798710")
bool cSC4WinCalloutBox::GZPaint()
{
    cRZPoint tile(16, 16);
    int iconWidth = 0;
    int iconHeight = 0;
    cIGZGraphicService* service = RZGetGraphicService();
    if (frameImage)
    {
        tile.x = frameImage->Width() / 5;
        tile.y = frameImage->Height() / 5;
    }
    if (iconImage)
    {
        iconWidth = iconImage->Width() + 4;
        iconHeight = iconImage->Height();
    }
    if (flags & 1)
    {
        cRZRect titleArea(0, 0, 0, 0);
        cRZRect textArea(0, 0, 0, 0);
        int width = limits.Height() - marginX * 2;
        textWidth = 0;
        textHeight = 0;
        if (static_cast<cIGZString&>(title).Strlen() > 0)
        {
            if (titleFont->Measure(static_cast<cIGZString&>(title).ToChar(), static_cast<cIGZString&>(title).Strlen(), &titleArea, 0, 250, width))
            {
                textWidth = titleArea.Width() + 4;
                textHeight = titleArea.Height();
            }
        }
        titleBottom = textHeight + marginY + 3;
        if (static_cast<cIGZString&>(text).Strlen() > 0)
        {
            if (textFont->Measure(static_cast<cIGZString&>(text).ToChar(), static_cast<cIGZString&>(text).Strlen(), &textArea, 0, 250, width))
            {
                if (textWidth < textArea.Width())
                    textWidth = textArea.Width();
                if (textHeight > 0)
                    textHeight += 4;
                textHeight += textArea.Height();
            }
        }
        if (gaugeImage)
        {
            uint32_t gaugeWidth = gaugeImage->Width() * gaugeCount;
            uint32_t gaugeHeight = gaugeImage->Height() / 2;
            if ((uint32_t)textWidth < gaugeWidth)
                textWidth = gaugeWidth;
            textHeight += gaugeHeight + 8;
            gaugeArea.left = (textWidth - gaugeWidth) / 2;
            gaugeArea.right = gaugeArea.left + gaugeWidth;
            gaugeArea.top = titleArea.Height() + 4;
            gaugeArea.bottom = gaugeArea.top + gaugeHeight;
        }
        else
            gaugeArea.Set(0, 0, 0, 0);
        boxWidth = textWidth + marginX * 2 + iconWidth;
        if (textHeight < iconHeight)
            boxHeight = iconHeight + marginY * 2;
        else
            boxHeight = textHeight + marginY * 2;
        textHeight += 2;
        if (!textBuffer || (int)textBuffer->Width() != boxWidth || (int)textBuffer->Height() != boxHeight)
        {
            if (service)
                service->CreateBuffer(textBuffer.AsPP());
            if (textBuffer)
                textBuffer->Init(textWidth, textHeight, cGZBufferFormat(1, 0));
        }
        if (textBuffer)
        {
            if (textBuffer->Lock(0x8010) && frameImage)
            {
                int offset = (boxHeight - textHeight) / 2;
                int upper = titleBottom - offset;
                int lower = textHeight - upper;
                if (upper > 0)
                {
                    RZDrawBltTiled(textBuffer, frameImage, &cRZRect(tile.x, tile.y, tile.x * 2, tile.y * 2), &cRZRect(0, 0, textWidth, upper), 0, 0, 0);
                }
                if (lower > 0)
                {
                    RZDrawBltTiled(textBuffer, frameImage, &cRZRect(tile.x, tile.y * 2, tile.x * 2, tile.y * 3), &cRZRect(0, textHeight - lower, textWidth, textHeight), 0, 0, 0);
                }
            }
            if (titleFont->LockSurfaceForFontUse(textBuffer))
            {
                uint32_t color = textBuffer->MakeColor(0, 0, 0);
                if (static_cast<cIGZString&>(title).Strlen() > 0)
                {
                    titleArea.MoveTo(0, 0);
                    titleFont->DrawTextParagraph(textBuffer, &titleArea, static_cast<cIGZString&>(title).ToChar(), static_cast<cIGZString&>(title).Strlen(), 0, color, 0x8000000, 0, 0);
                }
                if (static_cast<cIGZString&>(text).Strlen() > 0)
                {
                    textArea.MoveTo(0, 0);
                    if (static_cast<cIGZString&>(title).Strlen() > 0)
                        textArea.Offset(0, titleArea.Height() + 4);
                    if (gaugeImage)
                        textArea.Offset(0, gaugeArea.Height() + 4);
                    textFont->DrawTextParagraph(textBuffer, &textArea, static_cast<cIGZString&>(text).ToChar(), static_cast<cIGZString&>(text).Strlen(), 0, color, 0x8000000, 0, 0);
                }
                titleFont->UnlockSurfaceForFontUse(textBuffer);
            }
        }
        flags |= 6;
    }
    if (flags & 2)
    {
        cRZRect tail;
        cRZPoint tip = anchor;
        int above = tip.y - limits.top;
        int below = limits.bottom - tip.y;
        int before = tip.x - limits.left;
        int after = limits.right - tip.x;
        int newSide;
        if (before < tile.x && above > tile.x && below > tile.x)
            newSide = 2;
        else if (after < tile.x && above > tile.x && below > tile.x)
            newSide = 0;
        else if (above > boxHeight - anchorMargin.top)
            newSide = 1;
        else if (below > anchorMargin.bottom + boxHeight)
            newSide = 3;
        else if (before > boxWidth - anchorMargin.left)
            newSide = 0;
        else
            newSide = after > anchorMargin.right + boxWidth ? 2 : 1;
        if (side != newSide)
        {
            side = (uint8_t)newSide;
            flags |= 4;
        }
        switch (side)
        {
            case 1:
            {
                if (boxWidth < tile.x * 3)
                    boxWidth = tile.x * 3;
                if (boxHeight < tile.x * 3 / 2)
                    boxHeight = tile.x * 3 / 2;
                int half = tile.x / 2;
                boxArea.left = Clamp(tip.x - boxWidth / 2, limits.left, limits.right - boxWidth);
                boxArea.right = boxArea.left + boxWidth;
                boxArea.top = anchorMargin.top - boxHeight + tip.y;
                boxArea.bottom = boxArea.top + boxHeight;
                totalArea = boxArea;
                totalArea.bottom += tile.y * 3 / 2;
                int inset = half + tile.x;
                tip.x = Clamp(tip.x, boxArea.left + inset, boxArea.right - inset);
                tail.left = tip.x - half;
                tail.right = tail.left + tile.x;
                tail.top = tile.y / 2 - tile.y + boxArea.bottom;
                tail.bottom = tail.top + tile.y * 2;
                break;
            }
            case 3:
            {
                if (boxWidth < tile.x * 3)
                    boxWidth = tile.x * 3;
                if (boxHeight < tile.x * 3 / 2)
                    boxHeight = tile.x * 3 / 2;
                int half = tile.x / 2;
                boxArea.left = Clamp(tip.x - boxWidth / 2, limits.left, limits.right - boxWidth);
                boxArea.right = boxArea.left + boxWidth;
                boxArea.top = tip.y + anchorMargin.bottom;
                boxArea.bottom = boxArea.top + boxHeight;
                totalArea = boxArea;
                totalArea.top += tile.y * -3 / 2;
                int inset = half + tile.x;
                tip.x = Clamp(tip.x, boxArea.left + inset, boxArea.right - inset);
                tail.left = tip.x - half;
                tail.right = tail.left + tile.x;
                tail.bottom = tile.y / 2 + boxArea.top;
                tail.top = tail.bottom - tile.y * 2;
                break;
            }
            case 0:
            {
                if (boxHeight < tile.x * 2)
                    boxHeight = tile.x * 2;
                boxArea.left = tip.x + anchorMargin.left - boxWidth;
                boxArea.right = boxArea.left + boxWidth;
                boxArea.top = Clamp(tip.y - boxHeight / 2, limits.top, limits.bottom - boxHeight);
                boxArea.bottom = boxArea.top + boxHeight;
                totalArea = boxArea;
                totalArea.right += tile.x * 3 / 2;
                tip.y = Clamp(tip.y, boxArea.top + tile.y, boxArea.bottom - tile.y);
                tail.top = tip.y - tile.x / 2;
                tail.bottom = tail.top + tile.y;
                tail.left = boxArea.right - tile.x + tile.x / 2;
                tail.right = tail.left + tile.x * 2;
                break;
            }
            case 2:
            {
                if (boxHeight < tile.x * 2)
                    boxHeight = tile.x * 2;
                boxArea.left = tip.x + anchorMargin.right;
                boxArea.right = boxArea.left + boxWidth;
                boxArea.top = Clamp(tip.y - boxHeight / 2, limits.top, limits.bottom - boxHeight);
                boxArea.bottom = boxArea.top + boxHeight;
                totalArea = boxArea;
                totalArea.left += tile.x * -3 / 2;
                tip.y = Clamp(tip.y, boxArea.top + tile.y, boxArea.bottom - tile.y);
                tail.top = tip.y - tile.x / 2;
                tail.bottom = tail.top + tile.y;
                tail.right = boxArea.left + tile.x / 2;
                tail.left = tail.right - tile.x * 2;
                break;
            }
        }
        if (tailArea != tail)
        {
            tailArea = tail;
            flags |= 4;
        }
    }
    if (flags & 4)
    {
        cRZRect box = boxArea;
        cRZRect tail = tailArea;
        box.Offset(-totalArea.left, -totalArea.top);
        tail.Offset(-totalArea.left, -totalArea.top);
        uint32_t upperHeight = titleBottom - tile.y;
        uint32_t lowerHeight = box.Height() - titleBottom - tile.y;
        if (!boxBuffer || (int)boxBuffer->Width() != totalArea.Width() || (int)boxBuffer->Height() != totalArea.Height())
        {
            if (service)
                service->CreateBuffer(boxBuffer.AsPP());
            if (boxBuffer)
                boxBuffer->Init(totalArea.Width(), totalArea.Height(), cGZBufferFormat(1, 0));
        }
        if (boxBuffer && boxBuffer->Lock(0x8010))
        {
            boxBuffer->Fill(0, 0);
            if (frameImage)
            {
                if (upperHeight > 0)
                {
                    RZDrawBltTiled(boxBuffer, frameImage, &cRZRect(0, tile.y, tile.x, tile.y * 2), &cRZRect(box.left, box.top + tile.y, box.left + tile.x, box.top + upperHeight + tile.y), 0, 0, 0);
                    RZDrawBltTiled(boxBuffer, frameImage, &cRZRect(tile.x * 3, tile.y, tile.x * 4, tile.y * 2), &cRZRect(box.right - tile.x, box.top + tile.y, box.right, box.top + upperHeight + tile.y), 0, 0, 0);
                    RZDrawBltTiled(boxBuffer, frameImage, &cRZRect(tile.x, tile.y, tile.x * 2, tile.y * 2), &cRZRect(box.left + tile.x, box.top + tile.y, box.right - tile.x, box.top + upperHeight + tile.y), 0, 0, 0);
                }
                if (lowerHeight > 0)
                {
                    RZDrawBltTiled(boxBuffer, frameImage, &cRZRect(0, tile.y * 2, tile.x, tile.y * 3), &cRZRect(box.left, box.bottom - lowerHeight - tile.y, box.left + tile.x, box.bottom - tile.y), 0, 0, 0);
                    RZDrawBltTiled(boxBuffer, frameImage, &cRZRect(tile.x * 3, tile.y * 2, tile.x * 4, tile.y * 3), &cRZRect(box.right - tile.x, box.bottom - lowerHeight - tile.y, box.right, box.bottom - tile.y), 0, 0, 0);
                    RZDrawBltTiled(boxBuffer, frameImage, &cRZRect(tile.x, tile.y * 2, tile.x * 2, tile.y * 3), &cRZRect(box.left + tile.x, box.bottom - lowerHeight - tile.y, box.right - tile.x, box.bottom - tile.y), 0, 0, 0);
                }
                boxBuffer->Draw(frameImage, &cRZRect(0, 0, tile.x, tile.y), &cRZRect(box.left, box.top, box.left + tile.x, box.top + tile.y), 0);
                int right = box.right - tile.x;
                boxBuffer->Draw(frameImage, &cRZRect(tile.x * 3, 0, tile.x * 4, tile.y), &cRZRect(right, box.top, box.right, box.top + tile.y), 0);
                boxBuffer->Draw(frameImage, &cRZRect(0, tile.y * 3, tile.x, tile.y * 4), &cRZRect(box.left, box.bottom - tile.y, box.left + tile.x, box.bottom), 0);
                boxBuffer->Draw(frameImage, &cRZRect(tile.x * 3, tile.y * 3, tile.x * 4, tile.y * 4), &cRZRect(right, box.bottom - tile.y, box.right, box.bottom), 0);
                RZDrawBltTiled(boxBuffer, frameImage, &cRZRect(tile.x, 0, tile.x * 2, tile.y), &cRZRect(box.left + tile.x, box.top, right, box.top + tile.y), 0, 0, 0);
                RZDrawBltTiled(boxBuffer, frameImage, &cRZRect(tile.x, tile.y * 3, tile.x * 2, tile.y * 4), &cRZRect(box.left + tile.x, box.bottom - tile.y, right, box.bottom), 0, 0, 0);
                switch (side)
                {
                    case 1:
                    {
                        boxBuffer->Draw(frameImage, &cRZRect(tile.x * 4, tile.y * 2, tile.x * 5, tile.y * 4), &tail, 0);
                        break;
                    }
                    case 3:
                    {
                        boxBuffer->Draw(frameImage, &cRZRect(tile.x * 4, 0, tile.x * 5, tile.y * 2), &tail, 0);
                        break;
                    }
                    case 0:
                    {
                        boxBuffer->Draw(frameImage, &cRZRect(tile.x * 2, tile.y * 4, tile.x * 4, tile.y * 5), &tail, 0);
                        break;
                    }
                    case 2:
                    {
                        boxBuffer->Draw(frameImage, &cRZRect(0, tile.y * 4, tile.x * 2, tile.y * 5), &tail, 0);
                        break;
                    }
                }
            }
            cRZRect textArea;
            textArea.left = box.left + marginX + iconWidth;
            textArea.right = textArea.left + textWidth;
            textArea.top = (boxArea.Height() - textHeight) / 2 + box.top;
            textArea.bottom = textArea.top + textHeight;
            if (textBuffer)
                boxBuffer->Draw(textBuffer, textBuffer->GetArea(), &textArea, 0);
            boxBuffer->Unlock(0x8010);
        }
    }
    flags = 0;
    const cRZPoint* origin = GetParentWin()->GetAreaAbsolute();
    cRZPoint offset;
    offset.x = -origin->x;
    offset.y = -origin->y;
    if (boxBuffer)
    {
        cRZRect area = totalArea;
        canvas->Draw(boxBuffer, boxBuffer->GetArea(), &area.Offset(offset));
    }
    if (iconImage)
    {
        cRZRect area;
        area.left = boxArea.left + marginX;
        area.right = area.left + iconImage->Width();
        area.top = (boxArea.Height() - iconHeight) / 2 + boxArea.top;
        area.bottom = area.top + iconImage->Height();
        canvas->Draw(iconImage, iconImage->GetArea(), &area.Offset(offset));
    }
    if (gaugeImage)
    {
        cRZRect area = gaugeArea;
        area.Offset(boxArea.left + marginX + iconWidth, boxArea.top + marginX);
        area.Offset(offset.x, offset.y);
        canvas->DrawStretched(gaugeImage, &cRZRect(0, gaugeImage->Height() / 2, gaugeImage->Width(), gaugeImage->Height() / 2 + area.Height()), &area, 0, 0);
        area.right = area.left + (int)(area.Width() * gaugeLevel);
        canvas->DrawStretched(gaugeImage, &cRZRect(0, 0, gaugeImage->Width(), area.Height()), &area, 0, 0);
    }
    return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00798710
