// flags: o1
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

struct sGZRect { int x0, y0, x1, y1; };

class cGZFont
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
	virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual uint32_t GetCharsThatFit(const char *text, uint32_t len, int width, int flags);   // +0xa8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual int GetStringWidth(const char *text, uint32_t len);   // +0xc0

	uint32_t FormatForEllipsis(cIGZString &text, cIGZString &ellipsis, const sGZRect &bounds, bool skip);
};

#pragma code_seg(".text$00896A2D")
uint32_t cGZFont::FormatForEllipsis(cIGZString &text, cIGZString &ellipsis, const sGZRect &bounds, bool skip)
{
	uint32_t len = text.Strlen();
	if (!skip)
	{
		int width = bounds.x1 - bounds.x0;
		if (GetCharsThatFit(text.Data(), len, width, 0) < len)
		{
			int ellipsisWidth = GetStringWidth(ellipsis.Data(), ellipsis.Strlen());
			if (ellipsisWidth >= width)
				text.Resize(0);
			else
			{
				uint32_t fit = GetCharsThatFit(text.Data(), len, width - ellipsisWidth, 0);
				text.Resize(fit);
				while (text.Strlen() && text.Data()[text.Strlen() - 1] == ' ')
					text.Resize(text.Strlen() - 1);
				text.Append(ellipsis.Data(), ellipsis.Strlen());
			}
		}
	}
	return len;
}
#pragma code_seg()
// submitted: noratheexplora
