typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef int int32_t;
#include <string>
class cIGZUnknown {
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class cIGZString : public cIGZUnknown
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
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString();   // 0x00414250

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


struct cRZRect { int left, top, right, bottom; };
struct cGZPersistResourceKey { uint32_t type, group, instance; };
class cIGZWinGrid_0066A590 : public cIGZUnknown {      // iid 0xDAA6B9BE, slots as in the integrated cGZWinGrid
public:
	virtual void vfn_0x0c_0066A590(); virtual void vfn_0x10_0066A590(); virtual void vfn_0x14_0066A590(); virtual void vfn_0x18_0066A590();
	virtual void vfn_0x1c_0066A590(); virtual void vfn_0x20_0066A590(); virtual void vfn_0x24_0066A590(); virtual void vfn_0x28_0066A590();
	virtual void vfn_0x2c_0066A590(); virtual void vfn_0x30_0066A590(); virtual void vfn_0x34_0066A590(); virtual void vfn_0x38_0066A590();
	virtual void vfn_0x3c_0066A590(); virtual void vfn_0x40_0066A590(); virtual void vfn_0x44_0066A590(); virtual void vfn_0x48_0066A590();
	virtual void vfn_0x4c_0066A590(); virtual void vfn_0x50_0066A590(); virtual void vfn_0x54_0066A590(); virtual void vfn_0x58_0066A590();
	virtual void vfn_0x5c_0066A590(); virtual void vfn_0x60_0066A590(); virtual void vfn_0x64_0066A590(); virtual void vfn_0x68_0066A590();
	virtual void vfn_0x6c_0066A590(); virtual void vfn_0x70_0066A590(); virtual void vfn_0x74_0066A590(); virtual void vfn_0x78_0066A590();
	virtual void vfn_0x7c_0066A590(); virtual void vfn_0x80_0066A590(); virtual void vfn_0x84_0066A590(); virtual void vfn_0x88_0066A590();
	virtual void vfn_0x8c_0066A590(); virtual void vfn_0x90_0066A590(); virtual void vfn_0x94_0066A590(); virtual void vfn_0x98_0066A590();
	virtual void vfn_0x9c_0066A590(); virtual void vfn_0xa0_0066A590(); virtual void vfn_0xa4_0066A590();
	virtual bool Slot42(int32_t *column, int32_t *row);           // +0xa8
	virtual void vfn_0xac_0066A590(); virtual void vfn_0xb0_0066A590(); virtual void vfn_0xb4_0066A590(); virtual void vfn_0xb8_0066A590();
	virtual void vfn_0xbc_0066A590(); virtual void vfn_0xc0_0066A590(); virtual void vfn_0xc4_0066A590();
	virtual bool Slot50(cRZRect *out);                            // +0xc8
	virtual void vfn_0xcc_0066A590(); virtual void vfn_0xd0_0066A590(); virtual void vfn_0xd4_0066A590(); virtual void vfn_0xd8_0066A590();
	virtual void vfn_0xdc_0066A590(); virtual void vfn_0xe0_0066A590(); virtual void vfn_0xe4_0066A590(); virtual void vfn_0xe8_0066A590();
	virtual void vfn_0xec_0066A590(); virtual void vfn_0xf0_0066A590(); virtual void vfn_0xf4_0066A590(); virtual void vfn_0xf8_0066A590();
	virtual void vfn_0xfc_0066A590(); virtual void vfn_0x100_0066A590(); virtual void vfn_0x104_0066A590(); virtual void vfn_0x108_0066A590();
	virtual void vfn_0x10c_0066A590(); virtual void vfn_0x110_0066A590(); virtual void vfn_0x114_0066A590(); virtual void vfn_0x118_0066A590();
	virtual void vfn_0x11c_0066A590(); virtual void vfn_0x120_0066A590(); virtual void vfn_0x124_0066A590(); virtual void vfn_0x128_0066A590();
	virtual void vfn_0x12c_0066A590(); virtual void vfn_0x130_0066A590(); virtual void vfn_0x134_0066A590(); virtual void vfn_0x138_0066A590();
	virtual void vfn_0x13c_0066A590(); virtual void vfn_0x140_0066A590(); virtual void vfn_0x144_0066A590(); virtual void vfn_0x148_0066A590();
	virtual void vfn_0x14c_0066A590(); virtual void vfn_0x150_0066A590(); virtual void vfn_0x154_0066A590(); virtual void vfn_0x158_0066A590();
	virtual void vfn_0x15c_0066A590(); virtual void vfn_0x160_0066A590(); virtual void vfn_0x164_0066A590(); virtual void vfn_0x168_0066A590();
	virtual void vfn_0x16c_0066A590(); virtual void vfn_0x170_0066A590(); virtual void vfn_0x174_0066A590(); virtual void vfn_0x178_0066A590();
	virtual void vfn_0x17c_0066A590(); virtual void vfn_0x180_0066A590(); virtual void vfn_0x184_0066A590(); virtual void vfn_0x188_0066A590();
	virtual void vfn_0x18c_0066A590(); virtual void vfn_0x190_0066A590(); virtual void vfn_0x194_0066A590(); virtual void vfn_0x198_0066A590();
	virtual void vfn_0x19c_0066A590(); virtual void vfn_0x1a0_0066A590(); virtual void vfn_0x1a4_0066A590(); virtual void vfn_0x1a8_0066A590();
	virtual void vfn_0x1ac_0066A590(); virtual void vfn_0x1b0_0066A590(); virtual void vfn_0x1b4_0066A590(); virtual void vfn_0x1b8_0066A590();
	virtual void vfn_0x1bc_0066A590(); virtual void vfn_0x1c0_0066A590(); virtual void vfn_0x1c4_0066A590(); virtual void vfn_0x1c8_0066A590();
	virtual void vfn_0x1cc_0066A590(); virtual void vfn_0x1d0_0066A590(); virtual void vfn_0x1d4_0066A590(); virtual void vfn_0x1d8_0066A590();
	virtual void vfn_0x1dc_0066A590();
	virtual int32_t GetCellExtraData(int32_t column, int32_t row);   // +0x1e0
};
class cISCProperty_0066A590 : public cIGZUnknown {
public:
	virtual uint32_t GetPropertyID();                             // +0x0c
};
class cISCPropertyList_0066A590 : public cIGZUnknown {
public:
	virtual uint32_t GetPropertyCount();                          // +0x0c
	virtual bool GetProperty(uint32_t index, uint32_t iid, cISCProperty_0066A590 **property);   // +0x10
};
class cISCPropertyHolder_0066A590 : public cIGZUnknown {
public:
	virtual void vfn_0x0c_0066A590();
	virtual bool GetPropertyList(cISCPropertyList_0066A590 **list);        // +0x10
};
class cISCResCohort_0066A590 : public cIGZUnknown {
public:
	virtual void vfn_0x0c_0066A590(); virtual void vfn_0x10_0066A590(); virtual void vfn_0x14_0066A590(); virtual void vfn_0x18_0066A590();
	virtual cISCPropertyHolder_0066A590 *AsPropertyHolder();               // +0x1c
	virtual bool HasLocalProperty(uint32_t id);                   // +0x20
};
class cISCResExemplar_0066A590 : public cIGZUnknown {
public:
	virtual void vfn_0x0c_0066A590(); virtual void vfn_0x10_0066A590(); virtual void vfn_0x14_0066A590(); virtual void vfn_0x18_0066A590();
	virtual void vfn_0x1c_0066A590(); virtual void vfn_0x20_0066A590();
	virtual cISCPropertyHolder_0066A590 *AsPropertyHolder();               // +0x24
	virtual bool HasLocalProperty(uint32_t id);                   // +0x28
};
class cIGZPersistResourceManager_0066A590 : public cIGZUnknown {
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t a, void *b);   // +0x0c
};
extern cIGZPersistResourceManager_0066A590 *DAT_00b43ca8_0066A590;
class cIGZWinMgr : public cIGZUnknown {
public:
	virtual void vfn_0x0c_0066A590(); virtual void vfn_0x10_0066A590(); virtual void vfn_0x14_0066A590(); virtual void vfn_0x18_0066A590();
	virtual void vfn_0x1c_0066A590(); virtual void vfn_0x20_0066A590(); virtual void vfn_0x24_0066A590(); virtual void vfn_0x28_0066A590();
	virtual void vfn_0x2c_0066A590(); virtual void vfn_0x30_0066A590(); virtual void vfn_0x34_0066A590(); virtual void vfn_0x38_0066A590();
	virtual void vfn_0x3c_0066A590(); virtual void vfn_0x40_0066A590(); virtual void vfn_0x44_0066A590(); virtual void vfn_0x48_0066A590();
	virtual void vfn_0x4c_0066A590(); virtual void vfn_0x50_0066A590(); virtual void vfn_0x54_0066A590(); virtual void vfn_0x58_0066A590();
	virtual void vfn_0x5c_0066A590(); virtual void vfn_0x60_0066A590(); virtual void vfn_0x64_0066A590(); virtual void vfn_0x68_0066A590();
	virtual void vfn_0x6c_0066A590(); virtual void vfn_0x70_0066A590(); virtual void vfn_0x74_0066A590(); virtual void vfn_0x78_0066A590();
	virtual void vfn_0x7c_0066A590(); virtual void vfn_0x80_0066A590(); virtual void vfn_0x84_0066A590(); virtual void vfn_0x88_0066A590();
	virtual void vfn_0x8c_0066A590(); virtual void vfn_0x90_0066A590(); virtual void vfn_0x94_0066A590(); virtual void vfn_0x98_0066A590();
	virtual void vfn_0x9c_0066A590(); virtual void vfn_0xa0_0066A590(); virtual void vfn_0xa4_0066A590(); virtual void vfn_0xa8_0066A590();
	virtual void vfn_0xac_0066A590();
	virtual void ShowMessageBox(const cIGZString &text, const cIGZString &title, int a, int b, int c);   // +0xb0
};
class cSCExemplarResourceView_0066A590 {
public:
	virtual void vfn_0x00_0066A590(); virtual void vfn_0x04_0066A590(); virtual void vfn_0x08_0066A590(); virtual void vfn_0x0c_0066A590();
	virtual void vfn_0x10_0066A590(); virtual void vfn_0x14_0066A590(); virtual void vfn_0x18_0066A590(); virtual void vfn_0x1c_0066A590();
	virtual void vfn_0x20_0066A590(); virtual void vfn_0x24_0066A590(); virtual void vfn_0x28_0066A590(); virtual void vfn_0x2c_0066A590();
	virtual void vfn_0x30_0066A590(); virtual void vfn_0x34_0066A590(); virtual void vfn_0x38_0066A590(); virtual void vfn_0x3c_0066A590();
	virtual void vfn_0x40_0066A590(); virtual void vfn_0x44_0066A590(); virtual void vfn_0x48_0066A590(); virtual void vfn_0x4c_0066A590();
	virtual void vfn_0x50_0066A590(); virtual void vfn_0x54_0066A590(); virtual void vfn_0x58_0066A590(); virtual void vfn_0x5c_0066A590();
	virtual void vfn_0x60_0066A590(); virtual void vfn_0x64_0066A590(); virtual void vfn_0x68_0066A590(); virtual void vfn_0x6c_0066A590();
	virtual void vfn_0x70_0066A590(); virtual void vfn_0x74_0066A590(); virtual void vfn_0x78_0066A590(); virtual void vfn_0x7c_0066A590();
	virtual void vfn_0x80_0066A590(); virtual void vfn_0x84_0066A590();
	virtual cIGZUnknown *GetChildWindowFromID(uint32_t id);       // +0x88
	virtual void vfn_0x8c_0066A590(); virtual void vfn_0x90_0066A590(); virtual void vfn_0x94_0066A590(); virtual void vfn_0x98_0066A590();
	virtual void vfn_0x9c_0066A590(); virtual void vfn_0xa0_0066A590(); virtual void vfn_0xa4_0066A590(); virtual void vfn_0xa8_0066A590();
	virtual void vfn_0xac_0066A590(); virtual void vfn_0xb0_0066A590(); virtual void vfn_0xb4_0066A590(); virtual void vfn_0xb8_0066A590();
	virtual void vfn_0xbc_0066A590(); virtual void vfn_0xc0_0066A590(); virtual void vfn_0xc4_0066A590(); virtual void vfn_0xc8_0066A590();
	virtual void vfn_0xcc_0066A590(); virtual void vfn_0xd0_0066A590(); virtual void vfn_0xd4_0066A590(); virtual void vfn_0xd8_0066A590();
	virtual void vfn_0xdc_0066A590(); virtual void vfn_0xe0_0066A590(); virtual void vfn_0xe4_0066A590(); virtual void vfn_0xe8_0066A590();
	virtual void vfn_0xec_0066A590(); virtual void vfn_0xf0_0066A590(); virtual void vfn_0xf4_0066A590(); virtual void vfn_0xf8_0066A590();
	virtual void vfn_0xfc_0066A590(); virtual void vfn_0x100_0066A590(); virtual void vfn_0x104_0066A590(); virtual void vfn_0x108_0066A590();
	virtual void vfn_0x10c_0066A590(); virtual void vfn_0x110_0066A590(); virtual void vfn_0x114_0066A590(); virtual void vfn_0x118_0066A590();
	virtual void vfn_0x11c_0066A590(); virtual void vfn_0x120_0066A590(); virtual void vfn_0x124_0066A590(); virtual void vfn_0x128_0066A590();
	virtual void vfn_0x12c_0066A590(); virtual void vfn_0x130_0066A590(); virtual void vfn_0x134_0066A590(); virtual void vfn_0x138_0066A590();
	virtual void vfn_0x13c_0066A590(); virtual void vfn_0x140_0066A590(); virtual void vfn_0x144_0066A590(); virtual void vfn_0x148_0066A590();
	virtual void vfn_0x14c_0066A590(); virtual void vfn_0x150_0066A590(); virtual void vfn_0x154_0066A590(); virtual void vfn_0x158_0066A590();
	virtual void vfn_0x15c_0066A590(); virtual void vfn_0x160_0066A590(); virtual void vfn_0x164_0066A590(); virtual void vfn_0x168_0066A590();
	virtual void vfn_0x16c_0066A590(); virtual void vfn_0x170_0066A590(); virtual void vfn_0x174_0066A590(); virtual void vfn_0x178_0066A590();
	virtual void vfn_0x17c_0066A590(); virtual void vfn_0x180_0066A590(); virtual void vfn_0x184_0066A590(); virtual void vfn_0x188_0066A590();
	virtual void vfn_0x18c_0066A590(); virtual void vfn_0x190_0066A590(); virtual void vfn_0x194_0066A590(); virtual void vfn_0x198_0066A590();
	virtual void vfn_0x19c_0066A590(); virtual void vfn_0x1a0_0066A590(); virtual void vfn_0x1a4_0066A590(); virtual void vfn_0x1a8_0066A590();
	virtual void vfn_0x1ac_0066A590(); virtual void vfn_0x1b0_0066A590(); virtual void vfn_0x1b4_0066A590(); virtual void vfn_0x1b8_0066A590();
	virtual void vfn_0x1bc_0066A590(); virtual void vfn_0x1c0_0066A590(); virtual void vfn_0x1c4_0066A590(); virtual void vfn_0x1c8_0066A590();
	virtual void vfn_0x1cc_0066A590(); virtual void vfn_0x1d0_0066A590(); virtual void vfn_0x1d4_0066A590(); virtual void vfn_0x1d8_0066A590();
	virtual void vfn_0x1dc_0066A590(); virtual void vfn_0x1e0_0066A590(); virtual void vfn_0x1e4_0066A590(); virtual void vfn_0x1e8_0066A590();
	virtual void vfn_0x1ec_0066A590(); virtual void vfn_0x1f0_0066A590(); virtual void vfn_0x1f4_0066A590(); virtual void vfn_0x1f8_0066A590();
	virtual void vfn_0x1fc_0066A590(); virtual void vfn_0x200_0066A590(); virtual void vfn_0x204_0066A590(); virtual void vfn_0x208_0066A590();
	virtual void vfn_0x20c_0066A590(); virtual void vfn_0x210_0066A590(); virtual void vfn_0x214_0066A590(); virtual void vfn_0x218_0066A590();
	virtual void vfn_0x21c_0066A590(); virtual void vfn_0x220_0066A590(); virtual void vfn_0x224_0066A590(); virtual void vfn_0x228_0066A590();
	virtual void vfn_0x22c_0066A590(); virtual void vfn_0x230_0066A590(); virtual void vfn_0x234_0066A590(); virtual void vfn_0x238_0066A590();
	virtual void vfn_0x23c_0066A590(); virtual void vfn_0x240_0066A590(); virtual void vfn_0x244_0066A590(); virtual void vfn_0x248_0066A590();
	virtual void vfn_0x24c_0066A590(); virtual void vfn_0x250_0066A590(); virtual void vfn_0x254_0066A590(); virtual void vfn_0x258_0066A590();
	virtual void vfn_0x25c_0066A590(); virtual void vfn_0x260_0066A590(); virtual void vfn_0x264_0066A590(); virtual void vfn_0x268_0066A590();
	virtual void Refresh_0066A590(bool redraw);                            // +0x26c
	void editProperty();
private:
	bool editProperty(cISCProperty_0066A590 *property);                    // 0x006692E0
	cIGZWinMgr *mWinMgr;                                          // +0x04
	uint8_t pad_0x08[0xe8 - 0x08];
	uint32_t mResourceType;                                       // +0xe8
	uint32_t field_0xec;
	cGZPersistResourceKey mKey;                                   // +0xf0
	bool field_0xfc;
	bool mIsModified;                                             // +0xfd
};
#pragma code_seg(".text$0066A590")
void cSCExemplarResourceView_0066A590::editProperty()
{
	cIGZUnknown *child = GetChildWindowFromID(0x3a0f0f21);
	cIGZPersistResourceManager_0066A590 *resourceManager = DAT_00b43ca8_0066A590;
	cISCResExemplar_0066A590 *exemplar = 0;
	cISCResCohort_0066A590 *cohort = 0;
	bool changed = false;
	int32_t column = -1;
	int32_t row = -1;
	if (!child)
		return;
	cIGZWinGrid_0066A590 *grid;
	if (child->QueryInterface(0xdaa6b9be, (void **)&grid))
	{
		cRZRect range;
		grid->Slot42(&column, &row);
		grid->Slot50(&range);
		row = grid->GetCellExtraData(0, row);
		grid->Release();
	}
	if (row < 0)
		return;
	bool isExemplar = mResourceType == 0x5342861;
	bool found;
	if (isExemplar)
		found = resourceManager->GetResource(mKey, 0x452160fb, (void **)&exemplar, 0, 0);
	else
		found = resourceManager->GetResource(mKey, 0xa52160f5, (void **)&cohort, 0, 0);
	if (!found)
		return;
	cISCPropertyHolder_0066A590 *holder;
	if (isExemplar)
		holder = exemplar->AsPropertyHolder();
	else
		holder = cohort->AsPropertyHolder();
	cISCPropertyList_0066A590 *properties;
	if (holder->GetPropertyList(&properties))
	{
		if ((uint32_t)row < properties->GetPropertyCount())
		{
			cISCProperty_0066A590 *property;
			if (properties->GetProperty(row, 0x452160ec, &property))
			{
				bool isLocal;
				if (isExemplar)
					isLocal = exemplar->HasLocalProperty(property->GetPropertyID());
				else
					isLocal = cohort->HasLocalProperty(property->GetPropertyID());
				if (isLocal)
					changed = editProperty(property);
				else
				{
					cRZString text("You cannot edit this property because it is inherited from a cohort and is not local to this object.\rYou may go edit the cohort, or create a new property here with the same name to override it.\rCohort properties are indicated by the letter 'C' following their name.");
					mWinMgr->ShowMessageBox(text, cRZString("Cohort property"), 0, 1, 0);
				}
				property->Release();
			}
		}
		properties->Release();
	}
	if (cohort)
	{
		cohort->Release();
		cohort = 0;
	}
	if (exemplar)
	{
		exemplar->Release();
		exemplar = 0;
	}
	if (changed)
	{
		mIsModified = true;
		Refresh_0066A590(true);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
