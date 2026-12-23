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
struct cRZPoint { int x, y; };
struct cRZRect
{
	int left, top, right, bottom;
	void Set(const int& l, const int& t, const int& r, const int& b) { left = l; top = t; right = r; bottom = b; }
	void Offset(int dx, int dy) { left += dx; right += dx; top += dy; bottom += dy; }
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
	virtual void Draw(cIGZBuffer* buffer, cRZRect* area, const char* text, uint32_t length, int style, uint32_t color, uint32_t background, int a8, int a9);   // 0xd0
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual bool BeginDraw(cIGZBuffer* buffer);   // 0xdc
	virtual bool EndDraw(cIGZBuffer* buffer);   // 0xe0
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
	virtual const cRZPoint* GetOrigin();   // 0xc8
};
cIGZGraphicService* RZGetGraphicService();     // 0x00913C1A
bool RZDrawBltTiled(cIGZBuffer* buffer, cIGZBuffer* source, const cRZRect* tile, const cRZRect* area, int offsetX, int offsetY, const cRZRect* clip);   // 0x008D8BC0
inline int Min(int a, int b) { return b > a ? a : b; }
inline int Clamp(int value, int low, int high)
{
	if (value < low)
		return low;
	return Min(high, value);
}
// The function overrides a virtual of the window interface, the second base of
// cSC4WinCalloutBox: offsets are from that interface (+4 in the whole object).
class cSC4WinCalloutBase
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
	virtual cIGZWin* GetMainWindow();   // 0x2c
};
class cSC4WinCalloutBox : public cSC4WinCalloutBase
{
public:
	char pad_0x04[0x68];
	cIGZCanvas* canvas;                          // 0x6c
	char pad_0x70[0x68];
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

	bool DoPaint();
};
#pragma code_seg(".text$00798710")
bool cSC4WinCalloutBox::DoPaint()
{
	int X = 16;
	int Y = 16;
	cRZPoint iconSize;
	iconSize.x = 0;
	iconSize.y = 0;
	cIGZGraphicService* service = RZGetGraphicService();
	if (frameImage)
	{
		X = frameImage->Width() / 5;
		Y = frameImage->Height() / 5;
	}
	if (iconImage)
	{
		iconSize.x = iconImage->Width() + 4;
		iconSize.y = iconImage->Height();
	}
	if (flags & 1)
	{
		cRZRect titleArea;
		cRZRect textArea;
		int width = -marginX * 2 - limits.top + limits.bottom;
		titleArea.Set(0, 0, 0, 0);
		textArea.Set(0, 0, 0, 0);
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
		boxWidth = textWidth + marginX * 2 + iconSize.x;
		boxHeight = textHeight < iconSize.y ? iconSize.y + marginY * 2 : textHeight + marginY * 2;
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
				cRZRect source;
				cRZRect dest;
				int upper = titleBottom - (boxHeight - textHeight) / 2;
				int lower = textHeight - upper;
				if (upper > 0)
				{
					dest.Set(0, 0, textWidth, upper);
					source.Set(X, Y, X * 2, Y * 2);
					RZDrawBltTiled(textBuffer, frameImage, &source, &dest, 0, 0, 0);
				}
				if (lower > 0)
				{
					dest.Set(0, textHeight - lower, textWidth, textHeight);
					source.Set(X, Y * 2, X * 2, Y * 3);
					RZDrawBltTiled(textBuffer, frameImage, &source, &dest, 0, 0, 0);
				}
			}
			if (titleFont->BeginDraw(textBuffer))
			{
				uint32_t color = textBuffer->MakeColor(0, 0, 0);
				if (static_cast<cIGZString&>(title).Strlen() > 0)
				{
					titleArea.Offset(-titleArea.left, -titleArea.top);
					titleFont->Draw(textBuffer, &titleArea, static_cast<cIGZString&>(title).ToChar(), static_cast<cIGZString&>(title).Strlen(), 0, color, 0x8000000, 0, 0);
				}
				if (static_cast<cIGZString&>(text).Strlen() > 0)
				{
					textArea.Offset(-textArea.left, -textArea.top);
					if (static_cast<cIGZString&>(title).Strlen() > 0)
						textArea.Offset(0, titleArea.Height() + 4);
					if (gaugeImage)
						textArea.Offset(0, gaugeArea.Height() + 4);
					textFont->Draw(textBuffer, &textArea, static_cast<cIGZString&>(text).ToChar(), static_cast<cIGZString&>(text).Strlen(), 0, color, 0x8000000, 0, 0);
				}
				titleFont->EndDraw(textBuffer);
			}
		}
		flags |= 6;
	}
	if (flags & 2)
	{
		cRZRect tail;
		int anchorX = anchor.x;
		int above = anchor.y - limits.top;
		int below = limits.bottom - anchor.y;
		int before = anchorX - limits.left;
		int after = limits.right - anchorX;
		int newSide;
		if (before < X && above > X && below > X)
			newSide = 2;
		else if (after < X && above > X && below > X)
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
			if (boxWidth < X * 3)
				boxWidth = X * 3;
			if (boxHeight < X * 3 / 2)
				boxHeight = X * 3 / 2;
			int half = X / 2;
			int left = Clamp(anchorX - boxWidth / 2, limits.left, limits.right - boxWidth);
			int right = left + boxWidth;
			int top = anchorMargin.top - boxHeight + anchor.y;
			int bottom = top + boxHeight;
			boxArea.left = left;
			boxArea.top = top;
			boxArea.bottom = bottom;
			boxArea.right = right;
			totalArea = boxArea;
			totalArea.bottom += Y * 3 / 2;
			int inset = half + X;
			int low = left + inset;
			int high = right - inset;
			if (anchorX < low)
				anchorX = low;
			else if (anchorX > high)
				anchorX = high;
			tail.left = anchorX - half;
			tail.right = tail.left + X;
			tail.top = Y / 2 - Y + bottom;
			tail.bottom = tail.top + Y * 2;
			break;
		}
		case 3:
		{
			if (boxWidth < X * 3)
				boxWidth = X * 3;
			if (boxHeight < X * 3 / 2)
				boxHeight = X * 3 / 2;
			int half = X / 2;
			int left = Clamp(anchorX - boxWidth / 2, limits.left, limits.right - boxWidth);
			int right = left + boxWidth;
			int top = anchor.y + anchorMargin.bottom;
			int bottom = top + boxHeight;
			boxArea.left = left;
			boxArea.top = top;
			boxArea.bottom = bottom;
			boxArea.right = right;
			totalArea = boxArea;
			totalArea.top += Y * -3 / 2;
			int inset = half + X;
			int low = left + inset;
			int high = right - inset;
			if (anchorX < low)
				anchorX = low;
			else if (anchorX > high)
				anchorX = high;
			tail.left = anchorX - half;
			tail.right = tail.left + X;
			tail.bottom = Y / 2 + top;
			tail.top = tail.bottom - Y * 2;
			break;
		}
		case 0:
		{
			if (boxHeight < X * 2)
				boxHeight = X * 2;
			int left = anchorX + anchorMargin.left - boxWidth;
			int right = left + boxWidth;
			int top = Clamp(anchor.y - boxHeight / 2, limits.top, limits.bottom - boxHeight);
			int bottom = top + boxHeight;
			boxArea.left = left;
			boxArea.top = top;
			boxArea.bottom = bottom;
			boxArea.right = right;
			totalArea = boxArea;
			totalArea.right += X * 3 / 2;
			int anchorY = Clamp(anchor.y, top + Y, bottom - Y);
			tail.top = anchorY - X / 2;
			tail.left = right - X + X / 2;
			tail.right = tail.left + X * 2;
			tail.bottom = tail.top + Y;
			break;
		}
		case 2:
		{
			if (boxHeight < X * 2)
				boxHeight = X * 2;
			int left = anchorX + anchorMargin.right;
			int right = left + boxWidth;
			int top = Clamp(anchor.y - boxHeight / 2, limits.top, limits.bottom - boxHeight);
			int bottom = top + boxHeight;
			boxArea.left = left;
			boxArea.top = top;
			boxArea.bottom = bottom;
			boxArea.right = right;
			totalArea = boxArea;
			totalArea.left += X * -3 / 2;
			int anchorY = Clamp(anchor.y, top + Y, bottom - Y);
			tail.top = anchorY - X / 2;
			tail.right = left + X / 2;
			tail.left = tail.right - X * 2;
			tail.bottom = tail.top + Y;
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
		uint32_t upperHeight = titleBottom - Y;
		uint32_t lowerHeight = box.Height() - titleBottom - Y;
		if (!boxBuffer || totalArea.Width() != (int)boxBuffer->Width() || totalArea.Height() != (int)boxBuffer->Height())
		{
			if (service)
				service->CreateBuffer(boxBuffer.AsPP());
			if (boxBuffer)
				boxBuffer->Init(totalArea.Width(), totalArea.Height(), cGZBufferFormat(1, 0));
		}
		if (boxBuffer && boxBuffer->Lock(0x8010))
		{
			boxBuffer->Fill(0, 0);
			cRZRect source;
			cRZRect dest;
			if (frameImage)
			{
				if (upperHeight > 0)
				{
					int middle = box.top + upperHeight + Y;
					dest.Set(box.left, box.top + Y, box.left + X, middle);
					source.Set(0, Y, X, Y * 2);
					RZDrawBltTiled(boxBuffer, frameImage, &source, &dest, 0, 0, 0);
					int right = box.right - X;
					dest.Set(right, box.top + Y, box.right, middle);
					source.Set(X * 3, Y, X * 4, Y * 2);
					RZDrawBltTiled(boxBuffer, frameImage, &source, &dest, 0, 0, 0);
					dest.Set(box.left + X, box.top + Y, right, middle);
					source.Set(X, Y, X * 2, Y * 2);
					RZDrawBltTiled(boxBuffer, frameImage, &source, &dest, 0, 0, 0);
				}
				if (lowerHeight > 0)
				{
					int middle = box.bottom - lowerHeight - Y;
					int bottom = box.bottom - Y;
					dest.Set(box.left, middle, box.left + X, bottom);
					source.Set(0, Y * 2, X, Y * 3);
					RZDrawBltTiled(boxBuffer, frameImage, &source, &dest, 0, 0, 0);
					int right = box.right - X;
					dest.Set(right, middle, box.right, bottom);
					source.Set(X * 3, Y * 2, X * 4, Y * 3);
					RZDrawBltTiled(boxBuffer, frameImage, &source, &dest, 0, 0, 0);
					dest.Set(box.left + X, middle, right, bottom);
					source.Set(X, Y * 2, X * 2, Y * 3);
					RZDrawBltTiled(boxBuffer, frameImage, &source, &dest, 0, 0, 0);
				}
				dest.Set(box.left, box.top, box.left + X, box.top + Y);
				source.Set(0, 0, X, Y);
				boxBuffer->Draw(frameImage, &source, &dest, 0);
				int right = box.right - X;
				dest.Set(right, box.top, box.right, box.top + Y);
				source.Set(X * 3, 0, X * 4, Y);
				boxBuffer->Draw(frameImage, &source, &dest, 0);
				int bottom = box.bottom - Y;
				dest.Set(box.left, bottom, box.left + X, box.bottom);
				source.Set(0, Y * 3, X, Y * 4);
				boxBuffer->Draw(frameImage, &source, &dest, 0);
				dest.Set(right, bottom, box.right, box.bottom);
				source.Set(X * 3, Y * 3, X * 4, Y * 4);
				boxBuffer->Draw(frameImage, &source, &dest, 0);
				dest.Set(box.left + X, box.top, right, box.top + Y);
				source.Set(X, 0, X * 2, Y);
				RZDrawBltTiled(boxBuffer, frameImage, &source, &dest, 0, 0, 0);
				dest.Set(box.left + X, bottom, right, box.bottom);
				source.Set(X, Y * 3, X * 2, Y * 4);
				RZDrawBltTiled(boxBuffer, frameImage, &source, &dest, 0, 0, 0);
				switch (side)
				{
				case 1:
				{
					dest.Set(X * 4, Y * 2, X * 5, Y * 4);
					boxBuffer->Draw(frameImage, &dest, &tail, 0);
					break;
				}
				case 3:
				{
					source.Set(X * 4, 0, X * 5, Y * 2);
					boxBuffer->Draw(frameImage, &source, &tail, 0);
					break;
				}
				case 0:
				{
					cRZRect image;
					image.Set(X * 2, Y * 4, X * 4, Y * 5);
					boxBuffer->Draw(frameImage, &image, &tail, 0);
					break;
				}
				case 2:
				{
					cRZRect image;
					image.Set(0, Y * 4, X * 2, Y * 5);
					boxBuffer->Draw(frameImage, &image, &tail, 0);
					break;
				}
				}
			}
			cRZRect textArea;
			textArea.left = box.left + marginX + iconSize.x;
			textArea.right = textArea.left + textWidth;
			textArea.top = (boxArea.Height() - textHeight) / 2 + box.top;
			textArea.bottom = textArea.top + textHeight;
			if (textBuffer)
				boxBuffer->Draw(textBuffer, textBuffer->GetArea(), &textArea, 0);
			boxBuffer->Unlock(0x8010);
		}
	}
	flags = 0;
	const cRZPoint* origin = GetMainWindow()->GetOrigin();
	int offsetX = -origin->x;
	int offsetY = -origin->y;
	if (boxBuffer)
	{
		cRZRect area = totalArea;
		area.Offset(offsetX, offsetY);
		cRZRect dest = area;
		canvas->Draw(boxBuffer, boxBuffer->GetArea(), &dest);
	}
	if (iconImage)
	{
		cRZRect area;
		area.left = boxArea.left + marginX;
		area.right = area.left + iconImage->Width();
		area.top = (boxArea.Height() - iconSize.y) / 2 + boxArea.top;
		area.bottom = area.top + iconImage->Height();
		area.Offset(offsetX, offsetY);
		cRZRect dest = area;
		canvas->Draw(iconImage, iconImage->GetArea(), &dest);
	}
	if (gaugeImage)
	{
		cRZRect source;
		cRZRect area = gaugeArea;
		area.Offset(boxArea.left + marginX + iconSize.x, boxArea.top + marginX);
		area.Offset(offsetX, offsetY);
		source.Set(0, gaugeImage->Height() / 2, gaugeImage->Width(), gaugeImage->Height() / 2 + area.Height());
		canvas->DrawStretched(gaugeImage, &source, &area, 0, 0);
		area.right = area.left + (int)(area.Width() * gaugeLevel);
		source.Set(0, 0, gaugeImage->Width(), area.Height());
		canvas->DrawStretched(gaugeImage, &source, &area, 0, 0);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00798710
