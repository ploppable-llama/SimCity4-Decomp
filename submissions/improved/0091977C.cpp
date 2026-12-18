// flags: o1
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"

bool RZIsValidFileNameChar(char c, bool flag);   // 0x009180D4 (called with two arguments here)
extern const char *g_reservedNames[23];   // 0x00B16938: reserved device names

#pragma code_seg(".text$0091977C")
bool RZIsValidFileName(cRZString *name, cRZString *fsName)
{
	cRZString fs;
	if (fsName == 0)
		fs = "FAT";
	if (name->size() <= 0x100)
	{
		uint32_t length = name->size();
		for (uint32_t i = 0; i < length; i++)
		{
			if (!RZIsValidFileNameChar(name->Data()[i], false))
				return false;
		}
		if (fs == "FAT" || fs == "HPFS" || fs == "NTFS")
		{
			cRZString base(*name, 0, (uint32_t)-1);
			base.MakeLower();
			uint32_t dot = base.find('.', 0);
			if (dot != (uint32_t)-1)
				base.erase(dot, (uint32_t)-1);
			for (uint32_t k = 0; k < 23; k++)
				if (base == g_reservedNames[k])
					return false;
		}
		if (name->find_first_not_of(". ", 0) == (uint32_t)-1)
			return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0091977C
