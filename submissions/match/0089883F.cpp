// flags: o1
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

struct FaceStyle { char pad_0x00[0x30]; uint32_t flags; };   // +0x30: 1 bold, 2 italic
struct FaceRec { char pad_0x00[0x3c]; FaceStyle *style; };
__forceinline bool IsBold(FaceRec *face) { return face && face->style && (face->style->flags & 1); }
__forceinline bool IsItalic(FaceRec *face) { return face && face->style && (face->style->flags & 2); }
struct FontFile { char pad_0x00[0x180]; FaceRec *face; };

class cGZFontFace
{
public:
	virtual void vfn_0x00();
	bool GetText(cRZString *text, int which);   // 0x0089801E
	uint32_t GetStyleFlags();

	void *pad_0x04;
	FontFile *file;   // +8
};

#pragma code_seg(".text$0089883F")
uint32_t cGZFontFace::GetStyleFlags()
{
	uint32_t flags = 0;
	if (file)
	{
		if (IsBold(file->face))
			flags++;
		if (IsItalic(file->face))
			flags |= 2;
		cRZString name;
		GetText(&name, 2);
		if (!name.empty())
		{
			name.MakeLower();
			if (name.find("italic", 0) != std::string::npos)
				flags |= 2;
			if (name.find("bold", 0) != std::string::npos)
				flags |= 1;
		}
	}
	return flags;
}
#pragma code_seg()
// submitted: noratheexplora
