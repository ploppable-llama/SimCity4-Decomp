// flags: o1
// Font-name registry of the language utility class (cRZLangUtilityX; names
// inferred): a map of id -> name at +0x34, filled with the default names.
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

struct sS { char *b, *e, *c; sS &assign(const char *first, const char *last); };   // 0x0044D3A0
struct sCRZ { void *vt; sS s; uint32_t rc; ~sCRZ(); };   // dtor 0x00414250
struct sPairUS
{
	uint32_t first;
	sCRZ second;
	sPairUS(const uint32_t &k, const sCRZ &v);   // 0x004CCF20
};
struct sMapRes { void *it; bool inserted; };
struct sMapHdr { char pad[8]; };
struct M34x
{
	void *header; uint32_t size;
	void *find(const uint32_t &k);                          // 0x004B5C40
	void Insert(sMapRes *res, const sPairUS &p);            // 0x004B6530
	sCRZ &Index(const uint32_t &k);                         // 0x004B6D90
};

class cLangFonts
{
public:
	bool SetName(uint32_t id, const cIGZString *name);   // 0x00895DCF
	bool Init();                                          // 0x00895E68
	char pad[8];
	uint8_t flag8;
	char pad2[0x34 - 9];
	M34x m34;
};

#pragma code_seg(".text$00895DCF")
bool cLangFonts::SetName(uint32_t id, const cIGZString *name)
{
	if (m34.find(id) == m34.header)
	{
		sPairUS p(id, (const sCRZ &)cRZString(*name));
		sMapRes r;
		m34.Insert(&r, p);
	}
	else
	{
		uint32_t len = name->Strlen();
		const char *d = name->Data();
		sS &s = m34.Index(id).s;
		s.assign(d, d + len);
	}
	return true;
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 00895DCF
