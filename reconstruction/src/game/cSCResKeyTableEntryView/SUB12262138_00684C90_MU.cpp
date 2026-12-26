typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef int int32_t;
#include <string>
// codegen-only: novtable on the string interfaces, the original stores one vtable pointer per string
class __declspec(novtable) cIGZUnknown {
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cRZString &Strcat(const char *text);   // 0x0090EA42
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


class cISCProperty_00684C90 : public cIGZUnknown {
public:
	virtual uint32_t GetPropertyID() = 0;    // +0x0c
	virtual void vfn_0x10_00684C90() = 0;
	virtual uint32_t GetValueType() = 0;     // +0x14
};
struct sColumnListSelection_00684C90 { int field_0x00, field_0x04, field_0x08, row; };
class cIGZWinColumnList_00684C90 : public cIGZUnknown {
public:
	virtual void vfn_0x0c_00684C90(); virtual void vfn_0x10_00684C90(); virtual void vfn_0x14_00684C90(); virtual void vfn_0x18_00684C90();
	virtual void vfn_0x1c_00684C90(); virtual void vfn_0x20_00684C90(); virtual void vfn_0x24_00684C90(); virtual void vfn_0x28_00684C90();
	virtual void vfn_0x2c_00684C90(); virtual void vfn_0x30_00684C90(); virtual void vfn_0x34_00684C90(); virtual void vfn_0x38_00684C90();
	virtual void vfn_0x3c_00684C90(); virtual void vfn_0x40_00684C90(); virtual void vfn_0x44_00684C90(); virtual void vfn_0x48_00684C90();
	virtual void vfn_0x4c_00684C90(); virtual void vfn_0x50_00684C90(); virtual void vfn_0x54_00684C90(); virtual void vfn_0x58_00684C90();
	virtual void vfn_0x5c_00684C90(); virtual void vfn_0x60_00684C90(); virtual void vfn_0x64_00684C90(); virtual void vfn_0x68_00684C90();
	virtual void vfn_0x6c_00684C90(); virtual void vfn_0x70_00684C90(); virtual void vfn_0x74_00684C90(); virtual void vfn_0x78_00684C90();
	virtual void vfn_0x7c_00684C90(); virtual void vfn_0x80_00684C90(); virtual void vfn_0x84_00684C90(); virtual void vfn_0x88_00684C90();
	virtual void vfn_0x8c_00684C90(); virtual void vfn_0x90_00684C90(); virtual void vfn_0x94_00684C90(); virtual void vfn_0x98_00684C90();
	virtual void vfn_0x9c_00684C90(); virtual void vfn_0xa0_00684C90(); virtual void vfn_0xa4_00684C90(); virtual void vfn_0xa8_00684C90();
	virtual void vfn_0xac_00684C90(); virtual void vfn_0xb0_00684C90(); virtual void vfn_0xb4_00684C90(); virtual void vfn_0xb8_00684C90();
	virtual void vfn_0xbc_00684C90(); virtual void vfn_0xc0_00684C90(); virtual void vfn_0xc4_00684C90();
	virtual bool GetSelection(sColumnListSelection_00684C90 *selection);   // +0xc8
	virtual void vfn_0xcc_00684C90(); virtual void vfn_0xd0_00684C90(); virtual void vfn_0xd4_00684C90(); virtual void vfn_0xd8_00684C90();
	virtual void vfn_0xdc_00684C90(); virtual void vfn_0xe0_00684C90(); virtual void vfn_0xe4_00684C90(); virtual void vfn_0xe8_00684C90();
	virtual void vfn_0xec_00684C90(); virtual void vfn_0xf0_00684C90(); virtual void vfn_0xf4_00684C90(); virtual void vfn_0xf8_00684C90();
	virtual void vfn_0xfc_00684C90(); virtual void vfn_0x100_00684C90(); virtual void vfn_0x104_00684C90(); virtual void vfn_0x108_00684C90();
	virtual void vfn_0x10c_00684C90(); virtual void vfn_0x110_00684C90(); virtual void vfn_0x114_00684C90(); virtual void vfn_0x118_00684C90();
	virtual void vfn_0x11c_00684C90(); virtual void vfn_0x120_00684C90(); virtual void vfn_0x124_00684C90(); virtual void vfn_0x128_00684C90();
	virtual void vfn_0x12c_00684C90(); virtual void vfn_0x130_00684C90(); virtual void vfn_0x134_00684C90(); virtual void vfn_0x138_00684C90();
	virtual void vfn_0x13c_00684C90(); virtual void vfn_0x140_00684C90(); virtual void vfn_0x144_00684C90(); virtual void vfn_0x148_00684C90();
	virtual void vfn_0x14c_00684C90(); virtual void vfn_0x150_00684C90(); virtual void vfn_0x154_00684C90(); virtual void vfn_0x158_00684C90();
	virtual void vfn_0x15c_00684C90(); virtual void vfn_0x160_00684C90(); virtual void vfn_0x164_00684C90(); virtual void vfn_0x168_00684C90();
	virtual void vfn_0x16c_00684C90(); virtual void vfn_0x170_00684C90(); virtual void vfn_0x174_00684C90(); virtual void vfn_0x178_00684C90();
	virtual void vfn_0x17c_00684C90(); virtual void vfn_0x180_00684C90(); virtual void vfn_0x184_00684C90(); virtual void vfn_0x188_00684C90();
	virtual void vfn_0x18c_00684C90(); virtual void vfn_0x190_00684C90(); virtual void vfn_0x194_00684C90(); virtual void vfn_0x198_00684C90();
	virtual void vfn_0x19c_00684C90(); virtual void vfn_0x1a0_00684C90(); virtual void vfn_0x1a4_00684C90(); virtual void vfn_0x1a8_00684C90();
	virtual void vfn_0x1ac_00684C90(); virtual void vfn_0x1b0_00684C90(); virtual void vfn_0x1b4_00684C90(); virtual void vfn_0x1b8_00684C90();
	virtual void vfn_0x1bc_00684C90();
	virtual void InsertItem(int column, int row, const char *text, int a, int b, int c);   // +0x1c0
};
void __cdecl GetPropertyNameString_00684C90(uint32_t id, cRZString &name);                          // 0x0066E3E0
void __cdecl GetPropertyValueString_00684C90(uint32_t id, uint32_t valueType, cRZString &value);    // 0x00674140
class cSCResKeyTableEntryView_00684C90 {
public:
	void addPropertyToListBox(cIGZWinColumnList_00684C90 *list, cISCProperty_00684C90 *property, bool isLocal, bool markLocal);
};
#pragma code_seg(".text$00684C90")
void cSCResKeyTableEntryView_00684C90::addPropertyToListBox(cIGZWinColumnList_00684C90 *list, cISCProperty_00684C90 *property, bool isLocal, bool markLocal)
{
	uint32_t id = property->GetPropertyID();
	uint32_t valueType = property->GetValueType();
	cRZString *columns[2];
	for (int i = 0; i < 2; i++)
		columns[i] = new cRZString;
	GetPropertyNameString_00684C90(id, *columns[0]);
	if (isLocal && markLocal)
		columns[0]->Strcat("(L)");
	GetPropertyValueString_00684C90(id, valueType, *columns[1]);
	int row = 0;
	sColumnListSelection_00684C90 selection;
	if (list->GetSelection(&selection))
		row = selection.row + 1;
	list->InsertItem(0, row, columns[0]->ToChar(), -1, 1, 0);
	list->InsertItem(1, row, columns[1]->ToChar(), -1, 1, 0);
	for (int j = 0; j < 2; j++)
		delete columns[j];
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
