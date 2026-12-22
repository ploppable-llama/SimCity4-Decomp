// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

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
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	bool SplitTokenDelimited(char delimiter, cRZString &token);   // 0x0090F335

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
#include <hash_map>

unsigned long __cdecl RZHexToULong_0090FCEF(const char *text);   // 0x0090FCEF

struct IntersectionRule
{
	uint32_t id;
	char pad_0x4[0xe8];
	uint32_t previousId;     // +0xec
	uint32_t nextId;         // +0xf0
	uint32_t addPreviousId;  // +0xf4
	uint32_t addNextId;      // +0xf8
	IntersectionRule();
	IntersectionRule(const IntersectionRule &);
	~IntersectionRule();
};

class RuleMap : public std::hash_map<unsigned long, IntersectionRule>
{
public:
	IntersectionRule &Get(const unsigned long &id);   // 0x0062C2F0 (operator[])
};

struct OrderingContext
{
	int field_0x0;
	RuleMap *rules;          // +0x4
	char pad_0x8[0x10];
	int firstId;             // +0x18
};

#pragma code_seg(".text$006416B0")
void ReadIntersectionOrderingEntries(const cRZString *key, const cRZString *value, OrderingContext *context)
{
	unsigned long current;
	static cRZString rotationRing("RotationRing");
	static cRZString addTypes("AddTypes");
	cRZString line(*value);
	if (key->IsEqual(&rotationRing, false))
	{
		IntersectionRule *first = 0;
		IntersectionRule *previous = 0;
		context->firstId = -1;
		for (;;)
		{
			cRZString token;
			bool more = line.SplitTokenDelimited(',', token);
			unsigned long id = RZHexToULong_0090FCEF(token.c_str());
			if (context->firstId < 0)
				context->firstId = id;
			RuleMap::iterator it = context->rules->find(id);
			if (it != context->rules->end())
			{
				IntersectionRule *rule = &it->second;
				if (previous)
				{
					rule->previousId = previous->id;
					rule->nextId = first->id;
					previous->nextId = rule->id;
					first->previousId = rule->id;
				}
				previous = rule;
				if (!first)
					first = rule;
			}
			if (!more)
				break;
		}
	}
	else if (key->IsEqual(&addTypes, false))
	{
		current = context->firstId;
		IntersectionRule *first = 0;
		IntersectionRule *previous = 0;
		for (;;)
		{
			cRZString token;
			bool more = line.SplitTokenDelimited(',', token);
			unsigned long id = RZHexToULong_0090FCEF(token.c_str());
			if (!first)
				context->firstId = id;
			RuleMap::iterator it = context->rules->find(id);
			if (it != context->rules->end())
			{
				IntersectionRule *rule = &it->second;
				if (previous)
				{
					rule->previousId = previous->id;
					rule->nextId = first->id;
					previous->nextId = rule->id;
					first->previousId = rule->id;
				}
				if (!first)
					first = rule;
				previous = rule;
				RuleMap::iterator at = context->rules->find(current);
				if (at != context->rules->end())
				{
					current = at->second.addNextId;
					IntersectionRule &following = context->rules->Get(current);
					rule->addPreviousId = at->second.id;
					rule->addNextId = following.id;
					at->second.addNextId = rule->id;
					following.addPreviousId = rule->id;
					current = at->second.nextId;
				}
			}
			if (!more)
				break;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006416B0
