// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <math.h>
#include <string>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cRZRect
{
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	void Offset(int dx, int dy)
	{
		left += dx;
		right += dx;
		top += dy;
		bottom += dy;
	}
	void MoveTo(int x, int y)
	{
		int dx = x - left;
		int dy = y - top;
		Offset(dx, dy);
	}
	// 0x0079DD60 (from the integrated body, not byte-verified here), visible: the binary reads two fields of an image area before it stores the first one (0x7B4272,
	// 0x7B43DA) although this function gets the address of the copy
	bool SetIntersection(const cRZRect &a, const cRZRect &b)
	{
		if (a.right > b.left && a.left < b.right && a.bottom > b.top && a.top < b.bottom)
		{
			left = a.left > b.left ? a.left : b.left;
			top = a.top > b.top ? a.top : b.top;
			right = a.right < b.right ? a.right : b.right;
			bottom = a.bottom < b.bottom ? a.bottom : b.bottom;
			return true;
		}
		left = right = top = bottom = 0;
		return false;
	}
	int left, top, right, bottom;
};
class cIGZBuffer
{
public:
	SLOT(0x00)
	virtual void AddRef();                                       // +0x04
	virtual void Release();                                      // +0x08
	SLOT(0x0c) SLOT(0x10) SLOT(0x14)
	virtual bool Lock(uint32_t flags);                           // +0x18
	virtual void Unlock(uint32_t flags);                         // +0x1c
	SLOT(0x20)
	virtual int Width();                                         // +0x24
	virtual uint32_t Height();                                   // +0x28
	SLOT(0x2c)
	virtual const cRZRect &GetBufferArea();                            // +0x30
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40) SLOT(0x44)
	virtual void Fill(uint32_t color, int);                      // +0x48
	SLOT(0x4c) SLOT(0x50)
	virtual uint32_t GetPixel(int x, int y);                     // +0x54
	virtual void SetPixel(int x, int y, uint32_t color);         // +0x58
	SLOT(0x5c) SLOT4(0x6) SLOT(0x70)
	virtual void Blt(cIGZBuffer *image, const cRZRect &from, const cRZRect &to, int);   // +0x74
	virtual uint32_t ConvertRGBValueToNative(unsigned char red, unsigned char green, unsigned char blue);    // +0x78
	virtual void ConvertNativeValueToRGB(uint32_t color, unsigned char &red, unsigned char &green, unsigned char &blue);   // +0x7c
	SLOT(0x80) SLOT(0x84)
	virtual unsigned char *GetColorSurfaceBits();                          // +0x88
	virtual int GetColorSurfaceStride();                                      // +0x8c
};
typedef std::vector<uint32_t> cSpanList;
struct cCityMarker                                               // 12 bytes
{
	int x, y;
	cRZAutoRefCount<cIGZBuffer> image;
};
struct cRegionTile                                               // one city of the region as it is drawn
{
	char pad_0x00[8];
	int cityX, cityZ;                                            // +0x08
	float x, y;                                                  // +0x10
	unsigned char size;                                          // +0x18
	cRZAutoRefCount<cIGZBuffer> image;                           // +0x1c
	int field_0x20;
	cRZAutoRefCount<cIGZBuffer> alternateImage;                  // +0x24
	int field_0x28;
	cRZAutoRefCount<cIGZBuffer> composedImage;                   // +0x2c
	int field_0x30;
	bool composed;                                               // +0x34
	cSpanList edgeSpans;                                         // +0x38
	cSpanList field_0x44;
	cSpanList tintSpans;                                         // +0x50
	cSpanList outlineSpans;                                      // +0x5c
	int labelX, labelY;                                          // +0x68
	int field_0x70;
	std::vector<cCityMarker> markers;                            // +0x74
};
class cIGZFont
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84) SLOT(0x88)
	virtual int GetLineHeight();                                 // +0x8c
	SLOT4(0x9) SLOT4(0xa) SLOT4(0xb)
	virtual int GetStringWidth(const char *text, uint32_t length); // +0xc0
	SLOT(0xc4)
	virtual void FormatForEllipsis(cIGZString &text, uint32_t style, const cRZRect &area, int);   // +0xc8
	virtual void DrawTextLine(cIGZBuffer *target, int x, int y, const char *text, uint32_t length, uint32_t color, uint32_t background, int, int);   // +0xcc
};
class cIGZWinCtrlMgr
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual cIGZFont *SystemFont(int id);                           // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84) SLOT(0x88)
	virtual uint32_t DefaultText(uint32_t id);                      // +0x8c
};
class cIGZFramework
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual bool GetSystemService(uint32_t serviceID, uint32_t riid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();                                 // 0x008793EC
class cFontServicePtr
{
public:
	cFontServicePtr() : service(0)                               // out-of-line copy at 0x007B2480
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xc2c2eb0f, 0x22c2eb1f, reinterpret_cast<void **>(&service));
	}
	~cFontServicePtr();                                          // 0x007B24B0
	cIGZWinCtrlMgr *operator->() const { return service; }
	cIGZWinCtrlMgr *service;
};
class cIGZDrawContext
{
public:
	SLOT(0x00)
	virtual void AddRef();                                       // +0x04
	virtual void Release();                                      // +0x08
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT(0x40)
	virtual void SetTarget(cIGZBuffer *target);                  // +0x44
	SLOT(0x48) SLOT(0x4c) SLOT(0x50)
	virtual void SetColor(uint32_t color);                       // +0x54
	virtual void vfn_0x58(int);
	virtual void vfn_0x5c(int);
	SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT(0x90) SLOT(0x94)
	virtual void Blt(cIGZBuffer *image, const cRZRect &from, const cRZRect &to);   // +0x98
};
class cIGZCOM
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08)
	virtual bool GetClassObject(uint32_t clsid, uint32_t riid, void **object);      // +0x0c
};
cIGZCOM *RZGetCOM();                                             // 0x0090DDF1
class cISC4RegionalCity
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80)
	virtual void GetCityName(cIGZString &name);                  // +0x84
	SLOT(0x88)
	virtual void GetMayorName(cIGZString &name);                 // +0x8c
	SLOT4(0x9) SLOT(0xa0) SLOT(0xa4) SLOT(0xa8)
	virtual bool vfn_0xac();
	SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT(0x100)
	virtual int GetTutorialGUID();                                 // +0x104
	SLOT(0x108)
	virtual bool IsTutorial();                                // +0x10c, the name is a guess
};
class cISC4Region
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual cISC4RegionalCity **GetCity(int x, int z);           // +0x2c
};
class cISC4Nation
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual cISC4Region *GetRegion(int region);                  // +0x2c
};
struct cTutorialItem
{
	char pad_0x00[0x10];
	bool hidesMayorName;                                         // +0x10
};
class cSC4TutorialRegistry
{
public:
	cTutorialItem *GetItem(int id);                              // 0x004B5D10
};
class cISC4App
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84)
	virtual cISC4Nation *GetNation();              // +0x88
	SLOT(0x8c) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT(0xc0)
	virtual cSC4TutorialRegistry *GetTutorialRegistry();         // +0xc4
};
extern cISC4App *DAT_00b43c94;

void BlitArea(cIGZBuffer *target, cIGZBuffer *source, const cRZRect &from, const cRZRect &to, int x, int y, int);   // 0x008D8BC0
// One channel of a color drawn over another: inverseAlpha belongs to the color on top.
__forceinline void BlendChannel(uint32_t &channel, uint32_t inverseAlpha, uint32_t top)
{
	channel = ((channel * inverseAlpha + 0x80) >> 8) + top;
}
// Draws every pixel of a composed tile image over the pixel below it and the one to its right, and lists where each
// row changes between clear, half transparent and opaque (y << 16 | x).
#pragma code_seg(".text$007B3670")
static __declspec(noinline) void SmoothEdges(cIGZBuffer *image, cSpanList &spans)
{
	cRZRect area = image->GetBufferArea();
	int width = area.Width();
	int height = area.Height();
	if (width <= 0 || height <= 0)
		return;
	spans.clear();
	if (!image->Lock(0x8040))
		return;
	std::vector<uint32_t> emptyRow(width);
	std::fill(emptyRow.begin(), emptyRow.end(), 0);
	for (int y = 0; y < height; y++)
	{
		uint32_t *row = reinterpret_cast<uint32_t *>(image->GetColorSurfaceBits() + image->GetColorSurfaceStride() * y);
		uint32_t *below;
		if (y >= height - 1)
			below = &emptyRow[0];
		else
			below = reinterpret_cast<uint32_t *>(image->GetColorSurfaceBits() + image->GetColorSurfaceStride() * (y + 1));
		int state = 0;   // 0 clear, 1 half transparent, 2 opaque
		int x;
		for (x = 0; x < width; x++)
		{
			uint32_t pixel = row[x];
			uint32_t alpha = pixel >> 24;
			if (pixel < 0xff000000)
			{
				uint32_t under = below[x];
				uint32_t right = x >= width - 1 ? 0 : row[x + 1];
				uint32_t a = right >> 24;
				uint32_t r = (right >> 16) & 0xff;
				uint32_t g = (right >> 8) & 0xff;
				uint32_t b = right & 0xff;
				uint32_t inverseAlpha = ~under >> 24;
				BlendChannel(a, inverseAlpha, under >> 24);
				BlendChannel(r, inverseAlpha, (under >> 16) & 0xff);
				BlendChannel(g, inverseAlpha, (under >> 8) & 0xff);
				BlendChannel(b, inverseAlpha, under & 0xff);
				inverseAlpha = ~pixel >> 24;
				BlendChannel(a, inverseAlpha, pixel >> 24);
				BlendChannel(r, inverseAlpha, (pixel >> 16) & 0xff);
				BlendChannel(g, inverseAlpha, (pixel >> 8) & 0xff);
				BlendChannel(b, inverseAlpha, pixel & 0xff);
				if (a > 0xff)
					a = 0xff;
				if (r > 0xff)
					r = 0xff;
				if (g > 0xff)
					g = 0xff;
				if (b > 0xff)
					b = 0xff;
				row[x] = (((((a << 8) + r) << 8) + g) << 8) + b;
				alpha = a;
			}
			if (alpha != 0)
			{
				int newState = 1;
				if (alpha >= 0xff)
					newState = 2;
				if (state != newState)
				{
					if (state != 0)
						spans.push_back((y << 16) + x);
					spans.push_back((y << 16) + x);
					state = newState;
				}
			}
			else if (state != 0)
			{
				state = 0;
				spans.push_back((y << 16) + x);
			}
		}
		if (state != 0)
			spans.push_back((y << 16) + x);
	}
	image->Unlock(0x8040);
}
#pragma code_seg()
// Copies source to target, then blends color over the runs in spans. Each run is two words
// (y << 16 | first x, last x) followed by one coverage byte word per pixel.
#pragma code_seg(".text$007B3300")
static __declspec(noinline) void CopyAndTint(cIGZBuffer *source, cIGZBuffer *target, const std::vector<uint32_t> *spans, uint32_t color)
{
	if (!target->Lock(0x8080))
		return;
	if (source->Lock(0x800))
	{
		const cRZRect &sourceArea = source->GetBufferArea();
		const cRZRect &targetArea = source->GetBufferArea();
		int width = std::min(sourceArea.Width(), targetArea.Width());
		int height = std::min(sourceArea.Height(), targetArea.Height());
		for (int y = 0; y < height; y++)
			memcpy(target->GetColorSurfaceBits() + target->GetColorSurfaceStride() * y, source->GetColorSurfaceBits() + source->GetColorSurfaceStride() * y, width * 4);
		if (spans && !spans->empty())
		{
			source->GetBufferArea();
			int red = (color >> 16) & 0xff;
			int green = (color >> 8) & 0xff;
			int blue = color & 0xff;
			const uint32_t *span = spans->begin();
			const uint32_t *last = spans->end() - 1;
			while (span <= last)
			{
				uint32_t start = *span++;
				uint32_t end = *span++;
				uint32_t *row = reinterpret_cast<uint32_t *>(target->GetColorSurfaceBits() + target->GetColorSurfaceStride() * (start >> 16));
				for (int x = start & 0xffff, lastX = end & 0xffff; x < lastX; x++)
				{
					unsigned char alpha = static_cast<unsigned char>(*span++) >> 1;
					if (alpha)
					{
						uint32_t pixel = row[x];
						int oldRed = (pixel >> 16) & 0xff;
						int oldGreen = (pixel >> 8) & 0xff;
						int oldBlue = pixel & 0xff;
						int newRed = oldRed + (((red - oldRed) * alpha + 0x80) >> 8);
						int newGreen = oldGreen + (((green - oldGreen) * alpha + 0x80) >> 8);
						int newBlue = oldBlue + (((blue - oldBlue) * alpha + 0x80) >> 8);
						row[x] = (pixel & 0xff000000) + (((newRed << 8) + newGreen) << 8) + newBlue;
					}
				}
			}
		}
	}
	target->Unlock(0x8080);
}
#pragma code_seg()
// Draws the runs of a composed tile image. A run is one word (y << 16 | first x) and one word (last x).
#pragma code_seg(".text$007B2A30")
static __declspec(noinline) void DrawTile(cIGZBuffer *target, cIGZBuffer *image, const cRZRect &from, const cRZRect &to, const cSpanList &spans)
{
	cRZRect imageArea = image->GetBufferArea();
	cRZRect targetArea = target->GetBufferArea();
	cRZRect source = from;
	cRZRect dest = to;
	int delta = imageArea.left - source.left;
	if (delta > 0)
	{
		source.left += delta;
		dest.left += delta;
	}
	delta = imageArea.top - source.top;
	if (delta > 0)
	{
		source.top += delta;
		dest.top += delta;
	}
	delta = imageArea.right - source.right;
	if (delta < 0)
	{
		source.right += delta;
		dest.right += delta;
	}
	delta = imageArea.bottom - source.bottom;
	if (delta < 0)
	{
		source.bottom += delta;
		dest.bottom += delta;
	}
	delta = targetArea.left - dest.left;
	if (delta > 0)
	{
		source.left += delta;
		dest.left += delta;
	}
	delta = targetArea.top - dest.top;
	if (delta > 0)
	{
		source.top += delta;
		dest.top += delta;
	}
	delta = targetArea.right - dest.right;
	if (delta < 0)
	{
		source.right += delta;
		dest.right += delta;
	}
	delta = targetArea.bottom - dest.bottom;
	if (delta < 0)
	{
		source.bottom += delta;
		dest.bottom += delta;
	}
	if (dest.Width() <= 0 || dest.Height() <= 0)
		return;
	if (!target->Lock(0x8080))
		return;
	if (image->Lock(0x40))
	{
		for (cSpanList::const_iterator span = spans.begin(), end = spans.end(); span != end;)
		{
			int y = *span >> 16;
			int left = std::max((int)(*span & 0xffff), source.left);
			++span;
			int right = std::min((int)(*span & 0xffff), source.right);
			++span;
			if (y >= source.top && y < source.bottom && right > left)
			{
				const uint32_t *row = reinterpret_cast<const uint32_t *>(image->GetColorSurfaceBits() + image->GetColorSurfaceStride() * y);
				int toY = y - source.top + dest.top;
				int offsetX = dest.left - source.left;
				if (row[left] >= 0xff000000)
				{
					target->Blt(image, cRZRect(left, y, right, y + 1), cRZRect(left + offsetX, toY, right + offsetX, toY + 1), 0);
				}
				else
				{
					for (int x = left, toX = left + offsetX; x < right; x++, toX++)
					{
						uint32_t pixel = row[x];
						uint32_t alpha = pixel >> 24;
						if (alpha > 0)
						{
							unsigned char oldRed, oldGreen, oldBlue;
							target->ConvertNativeValueToRGB(target->GetPixel(toX, toY), oldRed, oldGreen, oldBlue);
							uint32_t rest = 0xff - alpha;
							uint32_t red = static_cast<unsigned char>(pixel >> 16) + ((oldRed * rest + 0x80) >> 8);
							uint32_t green = static_cast<unsigned char>(pixel >> 8) + ((oldGreen * rest + 0x80) >> 8);
							uint32_t blue = static_cast<unsigned char>(pixel) + ((oldBlue * rest + 0x80) >> 8);
							if (red > 0xff)
								red = 0xff;
							if (green > 0xff)
								green = 0xff;
							if (blue > 0xff)
								blue = 0xff;
							target->SetPixel(toX, toY, target->ConvertRGBValueToNative(red, green, blue));
						}
					}
				}
			}
		}
		image->Unlock(0x40);
	}
	target->Unlock(0x8040);
}
#pragma code_seg()
// Blends color over the runs in spans, clipped to the target. The runs have the format of CopyAndTint().
#pragma code_seg(".text$007B2DD0")
static __declspec(noinline) void DrawOutline(cIGZBuffer *target, const cRZRect &to, const cSpanList &spans, uint32_t color)
{
	if (!spans.empty())
	{
		cRZRect targetArea = target->GetBufferArea();
		cRZRect clip = to;
		int offsetX = clip.left;
		int offsetY = clip.top;
		int delta = targetArea.left - clip.left;
		if (delta > 0)
			clip.left += delta;
		delta = targetArea.top - clip.top;
		if (delta > 0)
			clip.top += delta;
		delta = targetArea.right - clip.right;
		if (delta < 0)
			clip.right += delta;
		delta = targetArea.bottom - clip.bottom;
		if (delta < 0)
			clip.bottom += delta;
		if (clip.Width() > 0 && clip.Height() > 0 && target->Lock(0x8080))
		{
			uint32_t red = (color >> 16) & 0xff;
			uint32_t green = (color >> 8) & 0xff;
			uint32_t blue = color & 0xff;
			const uint32_t *span = spans.begin();
			const uint32_t *last = spans.end() - 1;
			while (span <= last)
			{
				uint32_t start = *span++;
				uint32_t end = *span++;
				int y = (start >> 16) + offsetY;
				int startX = (start & 0xffff) + offsetX;
				int endX = (end & 0xffff) + offsetX;
				int x = startX;
				const uint32_t *coverage = span;
				span += endX - startX;
				if (y >= clip.top && y < clip.bottom)
				{
					if (x < clip.left)
						x = clip.left;
					if (endX > clip.right)
						endX = clip.right;
					coverage += x - startX;
					for (; x < endX; x++)
					{
						uint32_t alpha = *coverage++;
						if (alpha > 0)
						{
							unsigned char newRed, newGreen, newBlue;
							target->ConvertNativeValueToRGB(target->GetPixel(x, y), newRed, newGreen, newBlue);
							newRed += ((red - newRed) * alpha + 0x80) >> 8;
							newGreen += ((green - newGreen) * alpha + 0x80) >> 8;
							newBlue += ((blue - newBlue) * alpha + 0x80) >> 8;
							target->SetPixel(x, y, target->ConvertRGBValueToNative(newRed, newGreen, newBlue));
						}
					}
				}
			}
			target->Unlock(0x8040);
		}
	}
}
#pragma code_seg()

class cGZWinRegionViewBase
{
public:
	SLOT(0x00)
	char pad_0x04[0xd8 - 4];
};
class cISC4TiledScrollingCanvasSource
{
public:
	virtual void canvas_0x00(); virtual void canvas_0x04(); virtual void canvas_0x08();
	virtual void RenderTile(cIGZBuffer *target, int x, int y);   // +0x0c
};
// division that rounds towards minus infinity
inline int FloorDivide(int value, int divisor)
{
	int quotient = value / divisor;
	if (value >= 0)
		return quotient;
	if (quotient * divisor == value)
		return quotient;
	return quotient - 1;
}

struct tTile
{
	int texture;                      // the name is a guess
	bool dirty;                       // +0x04
	char pad_0x05[3];
};

class cTileCache                          // the class name is a guess
{
public:
	void InvalidateRect(const cRZRect *area);

	char pad_0x00[0x0c];
	tTile *tiles;                     // +0x0c
	char pad_0x10[8];
	int originColumn, originRow;      // +0x18
	char pad_0x20[8];
	int tileWidth, tileHeight;        // +0x28
	int columnCount, rowCount;        // +0x30
};

class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void ForceFullRedraw();   // +0x50
};
extern cISC43DRender *gp3DRender;   // 0x00B43DD0

class cSC4WinRegionView : public cGZWinRegionViewBase, public cISC4TiledScrollingCanvasSource
{
public:
	virtual void RenderTile(cIGZBuffer *target, int x, int y);
	void CenterPoint(const cRegionTile &tile, int &x, int &y) const;
	void DrawTileNow(cRegionTile *tile);                         // 0x007B59B0
	void RedrawTile(cRegionTile *tile);

	int region;                                                  // +0xdc
	cRZAutoRefCount<cIGZBuffer> background;                      // +0xe0
	cRegionTile *selectedTile;                                   // +0xe4
	int originX, originY;                                        // +0xe8
	int field_0xf0, field_0xf4;
	uint32_t tintColor;                                          // +0xf8
	uint32_t outlineColor;                                       // +0xfc
	std::vector<cRegionTile *> tiles;                            // +0x100
	cTileCache *tileCache;                                       // +0x10c
	char pad_0x110[3];
	bool showTint;                                               // +0x113
	bool showNames;                                              // +0x114
	bool showSelectedName;                                       // +0x115
	int displayMode;                                             // +0x118
};
#pragma code_seg(".text$007B3030")
void cSC4WinRegionView::CenterPoint(const cRegionTile &tile, int &x, int &y) const
{
	x = static_cast<int>(floor(tile.x) - originX);
	cIGZBuffer &image = *tile.image;
	double roundedY = floor(tile.y);
	float relativeY = static_cast<float>(roundedY - originY);
	y = static_cast<int>(relativeY - image.Height());
}
#pragma code_seg()
// The binary keeps the city and calls Resize() through the string's vtable: both arrive as parameters.
inline void HideTutorialMayor(cISC4RegionalCity *city, cIGZString &mayorName)
{
	cSC4TutorialRegistry *tutorials = DAT_00b43c94->GetTutorialRegistry();
	if (city->IsTutorial())
	{
		cTutorialItem *item = tutorials->GetItem(city->GetTutorialGUID());
		if (item && item->hidesMayorName)
			mayorName.Resize(0);
	}
}
#pragma code_seg(".text$007B4150")
void cSC4WinRegionView::RenderTile(cIGZBuffer *target, int x, int y)
{
	if (background)
		BlitArea(target, background, background->GetBufferArea(), target->GetBufferArea(), -(originX + x), -(originY + y), 0);
	else
		target->Fill(target->ConvertRGBValueToNative(0, 0, 0), 0);
	for (uint32_t i = 0; i < tiles.size(); i++)
	{
		cRegionTile *tile = tiles[i];
		int tileX, tileY;
		CenterPoint(*tile, tileX, tileY);
		tileX += originX - x;
		tileY += originY - y;
		cIGZBuffer *image = tile->image;
		cRZRect to(tileX, tileY, image->Width() + tileX, image->Height() + tileY);
		cRZRect area = tile->image->GetBufferArea();
		if (area.SetIntersection(area, target->GetBufferArea()) && tile->composedImage)
		{
			if (!tile->composed)
			{
				const cSpanList *spans = showTint ? &tile->tintSpans : 0;
				const cRZAutoRefCount<cIGZBuffer> &source = displayMode == 1 && tile->alternateImage ? tile->alternateImage : tile->image;
				CopyAndTint(source, tile->composedImage, spans, tintColor);
				SmoothEdges(tile->composedImage, tile->edgeSpans);
				tile->composed = true;
			}
			cIGZBuffer *composed = tile->composedImage;
			DrawTile(target, composed, composed->GetBufferArea(), to, tile->edgeSpans);
		}
	}
	for (uint32_t i = 0; i < tiles.size(); i++)
	{
		cRegionTile *tile = tiles[i];
		int tileX, tileY;
		CenterPoint(*tile, tileX, tileY);
		tileX += originX - x;
		tileY += originY - y;
		cRZRect area = tile->image->GetBufferArea();
		area.MoveTo(tileX, tileY);
		if (area.SetIntersection(area, target->GetBufferArea()))
		{
			cISC4RegionalCity **city = DAT_00b43c94->GetNation()->GetRegion(region)->GetCity(tile->cityX, tile->cityZ);
			if (city)
			{
				bool established = (*city)->IsTutorial();
				if ((established || (*city)->vfn_0xac()) && (tile != selectedTile || showSelectedName) && (established || showNames))
				{
					cFontServicePtr fonts;
					int labelX = tile->labelX + tileX;
					int labelY = tile->labelY + tileY;
					// (signed arithmetic: the binary halves the first constant as a signed number, 0x7B450B)
					cIGZFont *nameFont = fonts->SystemFont((int)0x8a8cc984 - tile->size * 2);
					cIGZFont *mayorFont = fonts->SystemFont((int)0x8a8cc985 - tile->size * 2);
					target->ConvertRGBValueToNative(0x3c, 0x53, 0x8c);
					uint32_t color = target->ConvertRGBValueToNative(0xde, 0xe8, 0xe3);
					cRZString cityName;
					cRZString mayorName;
					(*city)->GetCityName(cityName);
					(*city)->GetMayorName(mayorName);
					HideTutorialMayor(*city, mayorName);
					const cRZRect &imageArea = tile->image->GetBufferArea();
					int maximumWidth = imageArea.Width() * 4 / 3;
					cRZRect textArea(0, 0, maximumWidth, nameFont->GetLineHeight());
					uint32_t style = fonts->DefaultText(0x5377be31);
					nameFont->FormatForEllipsis(cityName, style, textArea, 0);
					mayorFont->FormatForEllipsis(mayorName, style, textArea, 0);
					int nameX = labelX - nameFont->GetStringWidth(cityName.data(), cityName.size()) / 2;
					int mayorX = labelX - mayorFont->GetStringWidth(mayorName.data(), mayorName.size()) / 2;
					int nameY = labelY - nameFont->GetLineHeight();
					int mayorY = mayorFont->GetLineHeight() + nameY;
					nameFont->DrawTextLine(target, nameX, nameY, cityName.data(), cityName.size(), color, 0x8000000, 0, 0);
					mayorFont->DrawTextLine(target, mayorX, mayorY, mayorName.data(), mayorName.size(), color, 0x8000000, 0, 0);
				}
				if (displayMode)
				{
					cRZAutoRefCount<cIGZDrawContext> canvas;
					RZGetCOM()->GetClassObject(0x0ae6320e, 0x2ae63219, canvas.AsPPVoid());
					canvas->SetTarget(target);
					canvas->SetColor(0xffffffff);
					canvas->vfn_0x5c(1);
					canvas->vfn_0x58(1);
					for (std::vector<cCityMarker>::iterator marker = tile->markers.begin(), end = tile->markers.end(); marker != end; ++marker)
					{
						cRZRect from = marker->image->GetBufferArea();
						cRZRect to = from;
						to.Offset(marker->x - from.Width() / 2 - x, marker->y - from.Height() / 2 - y);
						canvas->Blt(marker->image, from, to);
					}
				}
			}
		}
	}
	if (selectedTile)
	{
		int tileX, tileY;
		CenterPoint(*selectedTile, tileX, tileY);
		tileX += originX - x;
		tileY += originY - y;
		cIGZBuffer *image = selectedTile->image;
		cRZRect to(tileX, tileY, image->Width() + tileX, image->Height() + tileY);
		DrawOutline(target, to, selectedTile->outlineSpans, outlineColor);
	}
}
#pragma code_seg()

// Both callees of RedrawTile have to be visible: cl then sees that CenterPoint does not keep the addresses of x
// and y, and that InvalidateRect only reads the area.
// marks every tile that the area touches as dirty
#pragma code_seg(".text$007B2620")
void cTileCache::InvalidateRect(const cRZRect *area)
{
	int originX = originColumn * tileWidth;
	int originY = originRow * tileHeight;
	int firstColumn = std::max(0, FloorDivide(area->left - originX, tileWidth));
	int firstRow = std::max(0, FloorDivide(area->top - originY, tileHeight));
	int lastColumn = std::min(columnCount - 1, FloorDivide(area->right - originX - 1, tileWidth));
	int lastRow = std::min(rowCount - 1, FloorDivide(area->bottom - originY - 1, tileHeight));
	for (int row = firstRow; row <= lastRow; ++row)
		for (int column = firstColumn; column <= lastColumn; ++column)
			tiles[row * columnCount + column].dirty = true;
}
#pragma code_seg()
#pragma code_seg(".text$007B5CA0")
void cSC4WinRegionView::RedrawTile(cRegionTile *tile)
{
	int x, y;
	CenterPoint(*tile, x, y);
	x += originX;
	y += originY;
	cRZRect area = tile->image->GetBufferArea();
	area.MoveTo(x, y);
	tileCache->InvalidateRect(&area);
	gp3DRender->ForceFullRedraw();
	DrawTileNow(tile);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: alfrothull; model claude-opus-5-6
// merge-into: src/game/cRZRect/SUB12191120_007B3030_MU.cpp
// merge-vas: 007B3670
