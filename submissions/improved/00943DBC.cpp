// flags: o1
// cClass7B1ACFCD::Load (vtable 0x00AD4648 slot 19, the running-median store of
// RunMedian101.cpp): reads the resource into a buffer and accepts three
// layouts: a length-prefixed text list ("1,4,7-9"), a version-1 block (1,
// count, values) or a plain block (count, values). Every value goes into the
// first list; the median target is then set to a third of the count, plus one.
// Names inferred.
#include "gzcom.h"
#include <string>

void *operator new[](unsigned int size);   // 0x005E55E0
void operator delete[](void *p);           // 0x005E5620

class cRZString : public std::string   // TODO(layout): cIGZString vptr at +0 via the virtuals below
{
public:
	cRZString(const char *src);                                      // 0x00408480
	cRZString(const cRZString &src, int position = 0, int count = -1);   // 0x00408BE0
	cRZString &operator=(const cRZString &src);                      // 0x00424380
	virtual ~cRZString() {}
	virtual uint32_t Strlen() const;                                 // 0x0090E4B6
	virtual const char *ToChar() const;                              // 0x009D7E63
	cRZString SplitToken(const char *delimiters);                    // 0x0090E98C
	uint32_t refCount;
};
int SpecAtoi(const char *text);   // 0x0090FE93

struct LNode { LNode *next; LNode *prev; uint32_t value; };
struct cLB
{
	LNode *head;
	void PushBack(const uint32_t &v);   // 0x00427640
	inline uint32_t Len() { uint32_t n = 0; LNode *l = head; LNode *f = l->next; while (f != l) { f = f->next; n++; } return n; }
};

// the sized stream interface asked for with 0xC56B8F08
class cIGZIStreamSized : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void Read(void *buffer, uint32_t size);   // +0x6C
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual uint32_t GetSize();                       // +0xD0
};

struct cRCBase { int refs; cRCBase() : refs(0) {} };

class cClass7B1ACFCD : public cRCBase
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool S3(uint32_t v);
	virtual bool Add(uint32_t v);
	virtual bool Rebalance(uint32_t v);
	virtual bool Clear();
	virtual bool SetMedian(uint32_t v);                       // +0x1C
	virtual uint32_t S8();
	virtual uint32_t Count();
	virtual bool S10(uint8_t &v, uint32_t i);
	virtual bool GetAt(uint32_t i, uint32_t *out);
	virtual bool S12(uint8_t &v, uint32_t i);
	virtual bool S13(uint8_t &v, uint32_t i);
	virtual bool SetAt(uint32_t i, uint32_t v);
	virtual bool S15(uint8_t &v, uint32_t i);
	virtual bool RemoveAt(uint32_t i);
	virtual ~cClass7B1ACFCD();
	virtual void S18();
	virtual bool Load(cIGZUnknown *stream, uint32_t, cIGZUnknown *);   // +0x4C
	virtual bool Save(cIGZUnknown *out, uint32_t, uint32_t);
	virtual void S21();
protected:
	cLB listA;
	cLB listB;
	uint32_t median;
	bool fixed;
};

#pragma code_seg(".text$00943DBC")
bool cClass7B1ACFCD::Load(cIGZUnknown *stream, uint32_t, cIGZUnknown *)
{
	cIGZIStreamSized *sized = 0;
	uint32_t size = (uint32_t)stream;   // (as compiled: the stream pointer when the query fails)
	if (stream->QueryInterface(0xC56B8F08, (void **)&sized))
		size = sized->GetSize();
	char *buffer = new char[size + 1];
	sized->Read(buffer, size);
	uint32_t *words = (uint32_t *)buffer;
	int layout = -1;
	uint32_t count = (uint32_t)-1;
	if (size == words[0] + 4)
		layout = 0;
	else
	{
		count = words[1];
		if (words[0] == 1 && size == count * 4 + 8)
			layout = 1;
		else
		{
			count = words[0];
			if (size == count * 4 + 4)
				layout = 2;
		}
	}
	switch (layout)
	{
	case 0:
	{
		buffer[size] = 0;
		cRZString text(buffer + 4);
		while (text.Strlen() != 0)
		{
			cRZString item(text.SplitToken(","));
			if (item.Strlen() == 0)
			{
				item = text;
				text = cRZString("");
			}
			cRZString low(item.SplitToken("-"));
			uint32_t value;
			if (low.Strlen() != 0)
			{
				uint32_t first = SpecAtoi(low.ToChar());
				uint32_t last = SpecAtoi(item.ToChar());
				for (uint32_t i = first; i <= last; i++)
				{
					value = i;
					listA.PushBack(value);
				}
			}
			else
			{
				value = SpecAtoi(item.ToChar());
				listA.PushBack(value);
			}
		}
		break;
	}
	case 1:
	{
		uint32_t *p = words + 2;
		for (; count != 0; count--, p++)
		{
			uint32_t value = *p;
			listA.PushBack(value);
		}
		break;
	}
	case 2:
	{
		uint32_t *p = words + 1;
		for (; count != 0; count--, p++)
		{
			uint32_t value = *p;
			listA.PushBack(value);
		}
		break;
	}
	default:
		delete[] buffer;
		if (sized)
			sized->Release();
		return false;
	}
	SetMedian(listA.Len() / 3 + 1);
	delete[] buffer;
	if (sized)
		sized->Release();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00943DBC
