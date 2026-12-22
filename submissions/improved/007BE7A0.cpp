#include <string>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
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


class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);   // 0x00408BE0
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);   // 0x0044ABE0
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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


struct cRZPoint { int x, y; };
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	cRZRect Offset(const cRZPoint &by) const;   // 0x00798090
};

class cIGZSurface : public cIGZUnknownNV   // the slots used here
{
public:
	 virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);                                             // +0x18
	virtual void Unlock(uint32_t flags);                                           // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void Fill(uint32_t color, const cRZRect *rect, int mode);              // +0x50
};
bool DrawRectOutline(cIGZSurface *surface, const cRZRect *rect, int color, int width);   // 0x00931180

class cIGZFont : public cIGZUnknownNV   // the slots used here
{
public:
	 virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual int GetLineHeight();                                                   // +0x8c
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual uint32_t FitLine(const char *text, uint32_t length, int width, int a, int breakMode);   // +0xa4
	virtual uint32_t FitCharacters(const char *text, uint32_t length, int width, int a);            // +0xa8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual int GetStringWidth(const char *text, uint32_t length);                 // +0xc0
	virtual void vfn_0xc4();
	virtual void TruncateToRect(cRZString &text, const cIGZString *suffix, const cRZRect *rect, int a);   // +0xc8
	virtual void vfn_0xcc();
	virtual void DrawTextParagraph(cIGZSurface *surface, const cRZRect *rect, const char *text, uint32_t length,
		uint32_t alignment, uint32_t color, uint32_t background, uint32_t a, uint32_t b);                 // +0xd0
};

class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t service, uint32_t iid, void **out);     // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZLanguageStrings   // TODO(layout): service 0xc2c2eb0f, one slot known
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual const cIGZString *GetString(uint32_t id);                              // +0x8c
};
class cLanguageStringsPtr
{
public:
	cLanguageStringsPtr() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xc2c2eb0f, 0x22c2eb1f, (void **)&service);
	}
	~cLanguageStringsPtr();   // 0x007B24B0
	operator cIGZLanguageStrings *() const { return service; }
private:
	cIGZLanguageStrings *service;
};

struct TextLine
{
	const char *text;
	uint32_t length;
	TextLine(const char *lineText, uint32_t lineLength) : text(lineText), length(lineLength) {}
};

class cSC4WinText   // window class of 151 slots; the ones used here are named
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual bool GZPaint();                                                        // +0x160
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190();
	virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual uint32_t GetFillColorNative();                                         // +0x19c
	virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac();
	virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc();
	virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc();
	virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8(); virtual void vfn_0x1dc();
	virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec();
	virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8();
	virtual uint32_t MakeColorFromPacked(uint32_t packed);                         // +0x1fc

	char pad_0x4[0x20];
	cRZRect area;                // +0x24
	char pad_0x34[0x1c];
	cRZString caption;           // +0x50
	int pad_0x64;
	cIGZSurface *surface;        // +0x68
	char pad_0x6c[0x3c];
	cRZRect clientArea;          // +0xa8
	char pad_0xb8[0x24];
	cRZAutoRefCount<cIGZFont> font;   // +0xdc
	uint32_t fontStyle;          // +0xe0
	int8_t gutterX, gutterY;     // +0xe4
	int8_t offsetX, offsetY;     // +0xe6
	cRZRect textPos;             // +0xe8
	uint32_t textFlags;          // +0xf8
	uint32_t outlineColor;       // +0xfc
	uint32_t pad_0x100;
	uint32_t alignment;          // +0x104
	uint32_t colors[2];          // +0x108
	uint32_t horizontalAlign;    // +0x110
};

#pragma code_seg(".text$007BE7A0")
bool cSC4WinText::GZPaint()
{
	if (surface) {
		if ((textFlags & 4) && surface->Lock(0x8001)) {
			surface->Fill(GetFillColorNative(), &area, 0);
			surface->Unlock(0x8001);
		}
		if (font && caption.size() != 0) {
			cIGZLanguageStrings *strings = cLanguageStringsPtr();
			const cIGZString *ellipsis = strings->GetString(0x5377be31);
			uint32_t color = 0x8000000;
			uint32_t background = 0x8000000;
			if (!(textFlags & 0x10000000)) {
				color = MakeColorFromPacked(colors[0]);
				background = MakeColorFromPacked(colors[1]);
			}
			if (textFlags & 2) {
				const char *text = caption.data();
				const char *textEnd = text + caption.size();
				int lineHeight = font->GetLineHeight();
				int linesLeft = clientArea.Height() / lineHeight;
				int width = clientArea.right - gutterX * 2 - clientArea.left;
				std::vector<TextLine> lines;
				bool truncated = false;
				while (text != textEnd && linesLeft > 0) {
					uint32_t remaining = textEnd - text;
					uint32_t length = font->FitLine(text, remaining, width, 0, 2);
					if (length == 0) {
						truncated = true;
						break;
					}
					lines.push_back(TextLine(text, length));
					if (length < remaining && linesLeft == 1) {
						truncated = true;
						break;
					}
					text += length;
					--linesLeft;
				}
				int freeHeight = -gutterY * 2 - (int)lines.size() * lineHeight - clientArea.top + clientArea.bottom;
				int offset = freeHeight;
				switch (alignment) {
					case 0:
					case 3:
					case 6:
						offset = 0;
						break;
					case 1:
					case 4:
					case 7:
						offset = freeHeight >> 1;
						break;
					case 2:
					case 5:
					case 8:
						offset = freeHeight;
						break;
				}
				cRZRect lineRect;
				lineRect.left = area.left + gutterX;
				lineRect.top = area.top + gutterY + offset;
				lineRect.right = area.right - gutterX;
				lineRect.bottom = lineRect.top + lineHeight;
				for (std::vector<TextLine>::iterator line = lines.begin(); line != lines.end(); ++line) {
					if (truncated && line == lines.end() - 1) {
						int ellipsisWidth = font->GetStringWidth(ellipsis->Data(), ellipsis->Strlen());
						if (ellipsisWidth <= lineRect.Width()) {
							cRZString last(line->text, font->FitCharacters(line->text, line->length, lineRect.right - ellipsisWidth - lineRect.left, 0));
							last.Append(*ellipsis);
							font->DrawTextParagraph(surface, &lineRect, last.data(), last.size(), horizontalAlign, color, background, 0, 0);
						}
					} else {
						font->DrawTextParagraph(surface, &lineRect, line->text, line->length, horizontalAlign, color, background, 0, 0);
					}
					lineRect.top += lineHeight;
					lineRect.bottom += lineHeight;
				}
			} else {
				cRZString text(caption);
				font->TruncateToRect(text, ellipsis, &textPos, 0);
				font->DrawTextParagraph(surface, &textPos.Offset(reinterpret_cast<const cRZPoint &>(area)), text.data(), text.size(), horizontalAlign, color, background, 0, 0);
			}
		}
		if ((textFlags & 8) && surface->Lock(0x8008)) {
			DrawRectOutline(surface, &area, outlineColor, 1);
			surface->Unlock(0x8008);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007BE7A0
