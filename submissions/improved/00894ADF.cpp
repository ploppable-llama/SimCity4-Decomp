// flags: o1
// cGZFontSys::FontAcquire (vtable 0x00AC5488 slot 11, the cRZLangUtilityX
// class of F159_reg.cpp): splits the requested face list at ',', maps each
// face through the alias table (+0x4C) to a known family (unless it is a
// family itself, +0x28), scores every registered font (+0x40) by face
// position, style and flags, and returns a matching live instance or acquires
// the best font by name. Names inferred.
#include "gzcom.h"
#include <string>
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();                                                          // 0x00578390
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);   // 0x00408BE0
	cRZString(const cIGZString &src);                                     // 0x0040AE00
	cRZString &operator=(const cRZString &src);                           // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5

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

bool RZSplitString(const char *text, uint32_t length, char separator, cRZString *fields, uint32_t *count);   // 0x00910BD3
bool RZStringEqual(const std::string *a, const std::string *b);   // 0x0043AB70
void *MapNext(void *node);                                        // 0x0040D4C0

class cIGZFont : public cIGZUnknown   // TODO(layout): only the slot used here
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual uint32_t GetSize();   // +0x28
};

// list of live font instances
struct sFontInstNode { sFontInstNode *next; sFontInstNode *prev; cIGZFont *font; int32_t flags; };
// value of the font map (+0x40): instances, family name, flags, style
struct sFontRec
{
	sFontInstNode *instances;   // +0
	cRZString family;           // +4
	uint32_t flags;             // +0x18
	int32_t style;              // +0x1C
};
struct sFontNode   // map<cRZString, sFontRec> node
{
	char pad_0x0[0x10];
	cRZString name;    // +0x10
	sFontRec rec;      // +0x24
};
// alias map (+0x4C): name -> vector<cRZString>
struct sAliasNode
{
	char pad_0x0[0x10];
	cRZString name;          // +0x10
	cRZString *aliasBegin;   // +0x24
	cRZString *aliasEnd;     // +0x28
	cRZString *aliasCap;
};
struct sTreeHdr { char pad_0x0[8]; void *first; };
struct sFamilySet   // set of family names (+0x28)
{
	sTreeHdr *header;
	uint32_t count;
	void *find(const cRZString &key);   // 0x00662840
};
struct sTree
{
	sTreeHdr *header;
	uint32_t count;
	uint32_t pad;
};

class cGZFontSys
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual cIGZFont *FontAcquireByName(const cRZString *name, uint32_t size, int32_t flags, bool create);   // +0x28
	virtual cIGZFont *FontAcquire(const cIGZString &name, int32_t style, uint32_t size, int32_t flags, bool create);   // +0x2C

	char pad_0x4[0x24];
	sFamilySet families;   // +0x28
	char pad_0x30[0x10];
	sTree fonts;           // +0x40
	sTree aliases;         // +0x4C
};

#pragma code_seg(".text$00894ADF")
cIGZFont *cGZFontSys::FontAcquire(const cIGZString &name, int32_t style, uint32_t size, int32_t flags, bool create)
{
	cIGZFont *result = 0;
	sFontRec *best = 0;
	int bestScore = 1000;
	cRZString key(name);
	cRZString family;
	uint32_t mask = flags & ~0x3C;
	key.MakeLower();
	cRZString faces[32];
	uint32_t faceCount = 32;
	RZSplitString(key.data(), key.size(), ',', faces, &faceCount);
	for (int i = faceCount - 1; i >= 0; i--)
	{
		cRZString *face = &faces[i];
		for (sAliasNode *node = (sAliasNode *)aliases.header->first; node != (sAliasNode *)aliases.header;
			node = (sAliasNode *)MapNext(node))
		{
			for (uint32_t j = 0; j < (uint32_t)(node->aliasEnd - node->aliasBegin); j++)
			{
				if (face->IsEqual(&node->aliasBegin[j], false))
				{
					cRZString lower(*face);
					lower.MakeLower();
					void *end = families.header;
					if (families.find(lower) == end)
					{
						*face = node->name;
						face->MakeLower();
						j = (node->aliasEnd - node->aliasBegin) - 1;
					}
				}
			}
		}
	}
	const cRZString *bestName;
	sTreeHdr *fontEnd = fonts.header;
	for (sFontNode *node = (sFontNode *)fontEnd->first; node != (sFontNode *)fontEnd;
		node = (sFontNode *)MapNext(node))
	{
		sFontRec *rec = &node->rec;
		int score = 0;
		if (faceCount > 0)
		{
			family = rec->family;
			family.MakeLower();
			int k;
			for (k = 0; (uint32_t)k < faceCount; k++)
			{
				if (RZStringEqual(&faces[k], &family))
					break;
			}
			if ((uint32_t)k < faceCount)
			{
				if (k > 0)
					score = 2;
			}
			else
				score = 0x20;
		}
		else if (rec->style != style)
			score = 4;
		if (rec->flags != mask)
		{
			if (rec->flags & ~mask)
				score += 0x10;
			else
				score += 8;
		}
		if (score < bestScore)
		{
			best = rec;
			bestName = &node->name;
			bestScore = score;
		}
	}
	if (best)
	{
		if (create)
		{
			sFontInstNode *head = best->instances;
			for (sFontInstNode *inst = head->next; inst != head; inst = inst->next)
			{
				cIGZFont *font = inst->font;
				if (font->GetSize() == size && inst->flags == flags)
				{
					result = font;
					font->AddRef();
					goto done;
				}
			}
		}
		result = FontAcquireByName(bestName, size, flags, create);
	}
done:
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00894ADF
