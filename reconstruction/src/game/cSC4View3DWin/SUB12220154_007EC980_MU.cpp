// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
#include <map>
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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded
// in this function.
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



#define SLOT_007EC980(n) virtual void vfn_##n();
#define SLOT4_007EC980(n) SLOT_007EC980(n##0) SLOT_007EC980(n##4) SLOT_007EC980(n##8) SLOT_007EC980(n##c)
struct cGZPersistResourceKey
{
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
	uint32_t type, group, instance;
};
class cISCPropertyHolder_007EC980
{
public:
	SLOT_007EC980(0x00) SLOT_007EC980(0x04) SLOT_007EC980(0x08)
	virtual bool HasProperty(uint32_t id);   // +0x0c
};
class cISC4AutomataModel_007EC980
{
public:
	SLOT4_007EC980(0x0) SLOT_007EC980(0x10) SLOT_007EC980(0x14) SLOT_007EC980(0x18)
	virtual cISCPropertyHolder_007EC980 *AsPropertyHolder();        // +0x1c
	SLOT_007EC980(0x20) SLOT_007EC980(0x24) SLOT_007EC980(0x28)
	virtual void GetKey(cGZPersistResourceKey &key);       // +0x2c
};
// TODO(layout): 0x6c bytes, only two fields are used here.
struct cAutomataEntry_007EC980
{
	char pad_0x00[0x30];
	cISC4AutomataModel_007EC980 *model;   // +0x30
	char pad_0x34[0x34];
	uint32_t id;                 // +0x68
};
class cISC4AutomataCollection_007EC980
{
public:
	SLOT4_007EC980(0x0) SLOT4_007EC980(0x1) SLOT4_007EC980(0x2) SLOT4_007EC980(0x3) SLOT4_007EC980(0x4) SLOT4_007EC980(0x5) SLOT4_007EC980(0x6)
	virtual std::vector<cAutomataEntry_007EC980> &GetEntries();     // +0x70
	SLOT_007EC980(0x74) SLOT_007EC980(0x78) SLOT_007EC980(0x7c) SLOT4_007EC980(0x8) SLOT_007EC980(0x90)
	virtual uint32_t GetCount(uint32_t id);                // +0x94
};
class cISC4AutomataManager_007EC980
{
public:
	SLOT4_007EC980(0x0) SLOT4_007EC980(0x1) SLOT4_007EC980(0x2) SLOT4_007EC980(0x3) SLOT_007EC980(0x40) SLOT_007EC980(0x44) SLOT_007EC980(0x48)
	virtual bool vfn_0x4c(uint32_t id);
};
class cISC4App_007EC980
{
public:
	SLOT4_007EC980(0x0) SLOT4_007EC980(0x1) SLOT4_007EC980(0x2) SLOT4_007EC980(0x3) SLOT4_007EC980(0x4) SLOT4_007EC980(0x5) SLOT4_007EC980(0x6) SLOT4_007EC980(0x7) SLOT4_007EC980(0x8)
	SLOT4_007EC980(0x9) SLOT4_007EC980(0xa) SLOT4_007EC980(0xb) SLOT_007EC980(0xc0)
	virtual cISC4AutomataManager_007EC980 *GetAutomataManager();    // +0xc4
};
extern cISC4App_007EC980 *gApp_007EC980;   // 0x00B43CEC

class cIGZBuffer
{
public:
	SLOT4_007EC980(0x0) SLOT4_007EC980(0x1) SLOT4_007EC980(0x2) SLOT4_007EC980(0x3) SLOT4_007EC980(0x4) SLOT_007EC980(0x50) SLOT_007EC980(0x54) SLOT_007EC980(0x58)
	virtual void SetTransparency(uint32_t color);      // +0x5c
};
class cSLBuffer_007EC980   // (layout as in the integrated constructor at 0x00602B00)
{
public:
	cSLBuffer_007EC980(const cGZPersistResourceKey &key, bool param2, bool param3);   // 0x00602B00
	~cSLBuffer_007EC980();                                                            // 0x00602BE0
	int field_0x00;
	cIGZBuffer *buffer;           // +0x04
	cGZPersistResourceKey key;    // +0x08
	cRZString field_0x14;
	int field_0x28;
	bool field_0x2c;
};

void *AllocateItem_007EC980(size_t size);   // 0x005E55E0
class cSC4ListItem_007EC980
{
public:
	void *operator new(size_t size) { return AllocateItem_007EC980(size); }
	cSC4ListItem_007EC980();                          // 0x0079B6B0
	SLOT_007EC980(0x00)
	virtual void AddRef();                   // +0x04
	SLOT_007EC980(0x08) SLOT_007EC980(0x0c) SLOT4_007EC980(0x1) SLOT_007EC980(0x20) SLOT_007EC980(0x24)
	virtual void SetEnabled(bool enabled);   // +0x28
	void SetImage(cIGZBuffer *image);        // 0x0078DAF0
	void SetName(const cIGZString &text) { static_cast<cIGZString &>(name) = text; }
	void SetDescription(const cIGZString &text) { static_cast<cIGZString &>(description) = text; }

	cRZString name;          // +0x04
	cRZString description;   // +0x18
	char pad_0x2c[8];
	uint32_t type;           // +0x34
	uint32_t instance;       // +0x38
	char pad_0x3c[8];
};
typedef std::multimap<uint32_t, cSC4ListItem_007EC980 *> cItemList_007EC980;

bool GetLocalizedString_007EC980(cRZString &text, cISCPropertyHolder_007EC980 *holder, uint32_t id, bool param4);   // 0x00603220
bool GetPropertyValue_007EC980(cISCPropertyHolder_007EC980 *holder, uint32_t id, cRZString &value);                 // 0x005FD570
bool GetPropertyValue_007EC980(cISCPropertyHolder_007EC980 *holder, uint32_t id, uint32_t &value);                  // 0x005FD480

class cGZWinBase0x00_007EC980
{
public:
	SLOT_007EC980(0x00)
	int field_0x04;
	int field_0x08;
};
class cIGZWin
{
public:
	SLOT4_007EC980(0x0) SLOT4_007EC980(0x1) SLOT4_007EC980(0x2) SLOT4_007EC980(0x3) SLOT4_007EC980(0x4) SLOT4_007EC980(0x5) SLOT4_007EC980(0x6) SLOT4_007EC980(0x7) SLOT4_007EC980(0x8)
	SLOT4_007EC980(0x9) SLOT4_007EC980(0xa) SLOT4_007EC980(0xb) SLOT4_007EC980(0xc) SLOT4_007EC980(0xd) SLOT4_007EC980(0xe) SLOT4_007EC980(0xf) SLOT4_007EC980(0x10) SLOT4_007EC980(0x11)
	SLOT4_007EC980(0x12) SLOT4_007EC980(0x13) SLOT4_007EC980(0x14) SLOT4_007EC980(0x15) SLOT4_007EC980(0x16) SLOT4_007EC980(0x17) SLOT4_007EC980(0x18) SLOT4_007EC980(0x19) SLOT4_007EC980(0x1a)
	virtual uint32_t MakeFillColor_007EC980(int red, int green, int blue);   // +0x1b0
};
class cSC4View3DWin_007EC980 : public cGZWinBase0x00_007EC980, public cIGZWin
{
public:
	void AddAutomataToItemList(cISC4AutomataCollection_007EC980 *automata, cItemList_007EC980 &items);
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$007EC980")
void cSC4View3DWin_007EC980::AddAutomataToItemList(cISC4AutomataCollection_007EC980 *automata, cItemList_007EC980 &items)
{
	cISC4AutomataManager_007EC980 *manager = gApp_007EC980->GetAutomataManager();
	if (!manager || !automata)
		return;
	std::vector<cAutomataEntry_007EC980> &entries = automata->GetEntries();
	std::vector<cAutomataEntry_007EC980>::iterator end = entries.end();
	for (std::vector<cAutomataEntry_007EC980>::iterator it = entries.begin(); it != end; ++it)
	{
		cISC4AutomataModel_007EC980 *model = it->model;
		cGZPersistResourceKey key;
		cISCPropertyHolder_007EC980 *holder = model->AsPropertyHolder();
		model->GetKey(key);
		if (holder->HasProperty(0x8bbd735e))
		{
			cRZString name;
			cRZString description;
			if (!GetLocalizedString_007EC980(name, holder, 0x8a416a99, false) && !GetPropertyValue_007EC980(holder, 0x899afbad, name))
				GetPropertyValue_007EC980(holder, 0x20, name);
			if (!GetLocalizedString_007EC980(description, holder, 0xca416ab5, false) && !GetPropertyValue_007EC980(holder, 0x8a2602a9, description))
				GetPropertyValue_007EC980(holder, 0x20, description);
			if (!name.empty())
			{
				uint32_t icon = 0x144161ec;
				if (manager->vfn_0x4c(it->id))
					GetPropertyValue_007EC980(holder, 0xabe1af70, icon);
				else
					GetPropertyValue_007EC980(holder, 0x8a2602b8, icon);
				cGZPersistResourceKey iconKey;
				iconKey.instance = icon;
				iconKey.type = 0x856ddbac;
				iconKey.group = 0x6a386d26;
				bool inUse = automata->GetCount(it->id) > 0;
				cSC4ListItem_007EC980 *item = new cSC4ListItem_007EC980;
				item->AddRef();
				cSLBuffer_007EC980 image(iconKey, true, false);
				cIGZBuffer *buffer = image.buffer;
				if (buffer)
				{
					buffer->SetTransparency(MakeFillColor_007EC980(0xff, 0, 0xff));
					item->SetImage(buffer);
				}
				uint32_t order = 0;
				GetPropertyValue_007EC980(holder, 0x8a2602b9, order);
				item->SetName(name);
				if (!inUse)
					item->SetDescription(description);
				else
					item->SetDescription(cRZString());
				item->instance = key.instance;
				item->type = 0x0bb2e43e;
				item->SetEnabled(inUse);
				items.insert(cItemList_007EC980::value_type(order, item));
			}
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
