#pragma intrinsic(memcmp, strlen)
#include <string.h>
#include <string>
#include <vector>
#include <algorithm>
#include <hash_map>
typedef unsigned int uint32_t;
// codegen-only: novtable on both interfaces, because the original string constructor stores only the cRZString vtable
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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
	virtual void __cdecl Sprintf(const char *format, ...) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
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
	virtual void __cdecl Sprintf(const char *format, ...);   // 0x90F574
protected:
	uint32_t refCount;
};
struct cGZWinListSelection_00482DC0 { uint32_t column, row; };
struct cIGZWinListView_00482DC0 : cIGZUnknown
{
	virtual void vfn_0x0c_00482DC0(); virtual void vfn_0x10_00482DC0(); virtual void vfn_0x14(); virtual void vfn_0x18_00482DC0(); virtual void vfn_0x1c_00482DC0(); virtual void vfn_0x20_00482DC0(); virtual void vfn_0x24_00482DC0(); virtual void vfn_0x28_00482DC0(); virtual void vfn_0x2c_00482DC0(); virtual void vfn_0x30_00482DC0(); virtual void vfn_0x34_00482DC0(); virtual void vfn_0x38_00482DC0(); virtual void vfn_0x3c_00482DC0(); virtual void vfn_0x40_00482DC0(); virtual void vfn_0x44_00482DC0(); virtual void vfn_0x48_00482DC0(); virtual void vfn_0x4c_00482DC0(); virtual void vfn_0x50_00482DC0(); virtual void vfn_0x54_00482DC0(); virtual void vfn_0x58_00482DC0(); virtual void vfn_0x5c_00482DC0(); virtual void vfn_0x60_00482DC0(); virtual void vfn_0x64_00482DC0(); virtual void vfn_0x68_00482DC0(); virtual void vfn_0x6c_00482DC0(); virtual void vfn_0x70_00482DC0(); virtual void vfn_0x74_00482DC0();
	virtual void vfn_0x78(int a, int b, int c);   // +0x78
	virtual void vfn_0x7c_00482DC0(); virtual void vfn_0x80_00482DC0(); virtual void vfn_0x84_00482DC0(); virtual void vfn_0x88_00482DC0(); virtual void vfn_0x8c_00482DC0(); virtual void vfn_0x90_00482DC0(); virtual void vfn_0x94_00482DC0(); virtual void vfn_0x98_00482DC0(); virtual void vfn_0x9c_00482DC0(); virtual void vfn_0xa0_00482DC0();
	virtual void GetSelectedCells(cGZWinListSelection_00482DC0 *cells, int *count);   // +0xa4
	virtual void vfn_0xa8_00482DC0(); virtual void vfn_0xac_00482DC0();
	virtual void SelectCell(int column, int row, bool selected);   // +0xb0
	virtual void vfn_0xb4_00482DC0();
	virtual void DeleteAllRows();   // +0xb8
	virtual void vfn_0xbc_00482DC0(); virtual void vfn_0xc0_00482DC0(); virtual void vfn_0xc4_00482DC0(); virtual void vfn_0xc8_00482DC0(); virtual void vfn_0xcc_00482DC0(); virtual void vfn_0xd0_00482DC0(); virtual void vfn_0xd4_00482DC0(); virtual void vfn_0xd8_00482DC0(); virtual void vfn_0xdc_00482DC0(); virtual void vfn_0xe0_00482DC0(); virtual void vfn_0xe4_00482DC0(); virtual void vfn_0xe8_00482DC0(); virtual void vfn_0xec_00482DC0(); virtual void vfn_0xf0_00482DC0(); virtual void vfn_0xf4_00482DC0(); virtual void vfn_0xf8_00482DC0(); virtual void vfn_0xfc_00482DC0(); virtual void vfn_0x100_00482DC0(); virtual void vfn_0x104_00482DC0(); virtual void vfn_0x108_00482DC0(); virtual void vfn_0x10c_00482DC0(); virtual void vfn_0x110_00482DC0(); virtual void vfn_0x114_00482DC0(); virtual void vfn_0x118_00482DC0(); virtual void vfn_0x11c_00482DC0(); virtual void vfn_0x120_00482DC0(); virtual void vfn_0x124_00482DC0(); virtual void vfn_0x128_00482DC0(); virtual void vfn_0x12c_00482DC0(); virtual void vfn_0x130_00482DC0(); virtual void vfn_0x134_00482DC0(); virtual void vfn_0x138_00482DC0(); virtual void vfn_0x13c_00482DC0(); virtual void vfn_0x140_00482DC0(); virtual void vfn_0x144_00482DC0(); virtual void vfn_0x148_00482DC0(); virtual void vfn_0x14c_00482DC0(); virtual void vfn_0x150_00482DC0(); virtual void vfn_0x154_00482DC0(); virtual void vfn_0x158_00482DC0(); virtual void vfn_0x15c_00482DC0(); virtual void vfn_0x160_00482DC0(); virtual void vfn_0x164_00482DC0(); virtual void vfn_0x168_00482DC0(); virtual void vfn_0x16c_00482DC0(); virtual void vfn_0x170_00482DC0(); virtual void vfn_0x174_00482DC0(); virtual void vfn_0x178_00482DC0(); virtual void vfn_0x17c_00482DC0(); virtual void vfn_0x180_00482DC0(); virtual void vfn_0x184_00482DC0(); virtual void vfn_0x188_00482DC0(); virtual void vfn_0x18c_00482DC0(); virtual void vfn_0x190_00482DC0(); virtual void vfn_0x194_00482DC0(); virtual void vfn_0x198_00482DC0(); virtual void vfn_0x19c_00482DC0(); virtual void vfn_0x1a0_00482DC0(); virtual void vfn_0x1a4_00482DC0(); virtual void vfn_0x1a8_00482DC0(); virtual void vfn_0x1ac_00482DC0(); virtual void vfn_0x1b0_00482DC0(); virtual void vfn_0x1b4_00482DC0(); virtual void vfn_0x1b8_00482DC0();
	virtual void GetCellText(int column, uint32_t row, cIGZString &text);   // +0x1bc
	virtual void SetCellText(int column, int row, const char *text, uint32_t length, int a, int b);   // +0x1c0
	virtual void vfn_0x1c4_00482DC0(); virtual void vfn_0x1c8_00482DC0(); virtual void vfn_0x1cc_00482DC0(); virtual void vfn_0x1d0_00482DC0(); virtual void vfn_0x1d4_00482DC0(); virtual void vfn_0x1d8_00482DC0(); virtual void vfn_0x1dc_00482DC0(); virtual void vfn_0x1e0_00482DC0(); virtual void vfn_0x1e4_00482DC0(); virtual void vfn_0x1e8_00482DC0(); virtual void vfn_0x1ec_00482DC0(); virtual void vfn_0x1f0_00482DC0(); virtual void vfn_0x1f4_00482DC0(); virtual void vfn_0x1f8_00482DC0(); virtual void vfn_0x1fc_00482DC0(); virtual void vfn_0x200_00482DC0(); virtual void vfn_0x204_00482DC0(); virtual void vfn_0x208_00482DC0();
	virtual void vfn_0x20c(int a, int b, int c, int d);   // +0x20c
};
struct cIGZWin : cIGZUnknown
{
	virtual void vfn_0x0c_00482DC0(); virtual void vfn_0x10_00482DC0();
	virtual void vfn_0x14();   // +0x14
	virtual void vfn_0x18_00482DC0(); virtual void vfn_0x1c_00482DC0(); virtual void vfn_0x20_00482DC0(); virtual void vfn_0x24_00482DC0(); virtual void vfn_0x28_00482DC0(); virtual void vfn_0x2c_00482DC0(); virtual void vfn_0x30_00482DC0(); virtual void vfn_0x34_00482DC0(); virtual void vfn_0x38_00482DC0(); virtual void vfn_0x3c_00482DC0(); virtual void vfn_0x40_00482DC0(); virtual void vfn_0x44_00482DC0(); virtual void vfn_0x48_00482DC0(); virtual void vfn_0x4c_00482DC0(); virtual void vfn_0x50_00482DC0(); virtual void vfn_0x54_00482DC0(); virtual void vfn_0x58_00482DC0(); virtual void vfn_0x5c_00482DC0(); virtual void vfn_0x60_00482DC0(); virtual void vfn_0x64_00482DC0(); virtual void vfn_0x68_00482DC0(); virtual void vfn_0x6c_00482DC0(); virtual void vfn_0x70_00482DC0(); virtual void vfn_0x74_00482DC0(); virtual void vfn_0x78(); virtual void vfn_0x7c_00482DC0(); virtual void vfn_0x80_00482DC0(); virtual void vfn_0x84_00482DC0(); virtual void vfn_0x88_00482DC0(); virtual void vfn_0x8c_00482DC0();
	virtual bool GetChildAs(uint32_t windowId, uint32_t iid, void **out);   // +0x90
	virtual void vfn_0x94_00482DC0(); virtual void vfn_0x98_00482DC0(); virtual void vfn_0x9c_00482DC0(); virtual void vfn_0xa0_00482DC0(); virtual void vfn_0xa4_00482DC0(); virtual void vfn_0xa8_00482DC0(); virtual void vfn_0xac_00482DC0(); virtual void vfn_0xb0_00482DC0(); virtual void vfn_0xb4_00482DC0(); virtual void vfn_0xb8_00482DC0(); virtual void vfn_0xbc_00482DC0(); virtual void vfn_0xc0_00482DC0(); virtual void vfn_0xc4_00482DC0(); virtual void vfn_0xc8_00482DC0(); virtual void vfn_0xcc_00482DC0(); virtual void vfn_0xd0_00482DC0(); virtual void vfn_0xd4_00482DC0(); virtual void vfn_0xd8_00482DC0(); virtual void vfn_0xdc_00482DC0(); virtual void vfn_0xe0_00482DC0(); virtual void vfn_0xe4_00482DC0(); virtual void vfn_0xe8_00482DC0(); virtual void vfn_0xec_00482DC0(); virtual void vfn_0xf0_00482DC0(); virtual void vfn_0xf4_00482DC0(); virtual void vfn_0xf8_00482DC0(); virtual void vfn_0xfc_00482DC0(); virtual void vfn_0x100_00482DC0(); virtual void vfn_0x104_00482DC0(); virtual void vfn_0x108_00482DC0(); virtual void vfn_0x10c_00482DC0(); virtual void vfn_0x110_00482DC0(); virtual void vfn_0x114_00482DC0(); virtual void vfn_0x118_00482DC0(); virtual void vfn_0x11c_00482DC0(); virtual void vfn_0x120_00482DC0(); virtual void vfn_0x124_00482DC0(); virtual void vfn_0x128_00482DC0(); virtual void vfn_0x12c_00482DC0(); virtual void vfn_0x130_00482DC0(); virtual void vfn_0x134_00482DC0(); virtual void vfn_0x138_00482DC0(); virtual void vfn_0x13c_00482DC0(); virtual void vfn_0x140_00482DC0(); virtual void vfn_0x144_00482DC0(); virtual void vfn_0x148_00482DC0(); virtual void vfn_0x14c_00482DC0(); virtual void vfn_0x150_00482DC0(); virtual void vfn_0x154_00482DC0(); virtual void vfn_0x158_00482DC0(); virtual void vfn_0x15c_00482DC0(); virtual void vfn_0x160_00482DC0(); virtual void vfn_0x164_00482DC0(); virtual void vfn_0x168_00482DC0(); virtual void vfn_0x16c_00482DC0(); virtual void vfn_0x170_00482DC0(); virtual void vfn_0x174_00482DC0(); virtual void vfn_0x178_00482DC0(); virtual void vfn_0x17c_00482DC0(); virtual void vfn_0x180_00482DC0(); virtual void vfn_0x184_00482DC0(); virtual void vfn_0x188_00482DC0(); virtual void vfn_0x18c_00482DC0(); virtual void vfn_0x190_00482DC0(); virtual void vfn_0x194_00482DC0(); virtual void vfn_0x198_00482DC0(); virtual void vfn_0x19c_00482DC0(); virtual void vfn_0x1a0_00482DC0(); virtual void vfn_0x1a4_00482DC0(); virtual void vfn_0x1a8_00482DC0(); virtual void vfn_0x1ac_00482DC0(); virtual void vfn_0x1b0_00482DC0(); virtual void vfn_0x1b4_00482DC0(); virtual void vfn_0x1b8_00482DC0(); virtual void vfn_0x1bc_00482DC0(); virtual void vfn_0x1c0_00482DC0(); virtual void vfn_0x1c4_00482DC0(); virtual void vfn_0x1c8_00482DC0(); virtual void vfn_0x1cc_00482DC0();
	virtual void AddMessageFilter(void *target);   // +0x1d0
	virtual void RemoveMessageFilter(void *target);   // +0x1d4
};
struct cModalWindowHost_00482DC0
{
	virtual void vfn_0x00_00482DC0(); virtual void vfn_0x04_00482DC0(); virtual void vfn_0x08_00482DC0(); virtual void vfn_0x0c_00482DC0(); virtual void vfn_0x10_00482DC0(); virtual void vfn_0x14();
	virtual void RemoveWindow(cIGZWin *window);   // +0x18
	virtual void vfn_0x1c_00482DC0(); virtual void vfn_0x20_00482DC0(); virtual void vfn_0x24_00482DC0();
	virtual void AddWindow(cIGZWin *window, bool value);   // +0x28
};
struct cIGZWinMgr
{
	virtual void vfn_0x00_00482DC0(); virtual void vfn_0x04_00482DC0(); virtual void vfn_0x08_00482DC0(); virtual void vfn_0x0c_00482DC0(); virtual void vfn_0x10_00482DC0(); virtual void vfn_0x14(); virtual void vfn_0x18_00482DC0(); virtual void vfn_0x1c_00482DC0(); virtual void vfn_0x20_00482DC0(); virtual void vfn_0x24_00482DC0(); virtual void vfn_0x28_00482DC0(); virtual void vfn_0x2c_00482DC0(); virtual void vfn_0x30_00482DC0(); virtual void vfn_0x34_00482DC0(); virtual void vfn_0x38_00482DC0(); virtual void vfn_0x3c_00482DC0(); virtual void vfn_0x40_00482DC0(); virtual void vfn_0x44_00482DC0(); virtual void vfn_0x48_00482DC0(); virtual void vfn_0x4c_00482DC0(); virtual void vfn_0x50_00482DC0(); virtual void vfn_0x54_00482DC0(); virtual void vfn_0x58_00482DC0(); virtual void vfn_0x5c_00482DC0(); virtual void vfn_0x60_00482DC0(); virtual void vfn_0x64_00482DC0(); virtual void vfn_0x68_00482DC0(); virtual void vfn_0x6c_00482DC0(); virtual void vfn_0x70_00482DC0(); virtual void vfn_0x74_00482DC0(); virtual void vfn_0x78(); virtual void vfn_0x7c_00482DC0(); virtual void vfn_0x80_00482DC0(); virtual void vfn_0x84_00482DC0(); virtual void vfn_0x88_00482DC0(); virtual void vfn_0x8c_00482DC0(); virtual void vfn_0x90_00482DC0();
	virtual void GZSetFocus(void *owner);   // +0x94
	virtual void vfn_0x98_00482DC0(); virtual void vfn_0x9c_00482DC0(); virtual void vfn_0xa0_00482DC0();
	virtual uint32_t DoModalWin(cIGZWin *window);   // +0xa4
};
struct cISC4FloraSimulator_00482DC0
{
	virtual void vfn_0x00_00482DC0(); virtual void vfn_0x04_00482DC0(); virtual void vfn_0x08_00482DC0(); virtual void vfn_0x0c_00482DC0(); virtual void vfn_0x10_00482DC0(); virtual void vfn_0x14(); virtual void vfn_0x18_00482DC0(); virtual void vfn_0x1c_00482DC0();
	virtual void GetAllFloraTypes(std::vector<uint32_t> &ids);   // +0x20
	virtual void vfn_0x24_00482DC0();
	virtual void GetAllFloraFamilyTypes(std::vector<uint32_t> &ids);   // +0x28
};
extern cIGZWin *gMainWindow_00482DC0;                  // 0xB43DC8
extern cModalWindowHost_00482DC0 *gModalWindowHost_00482DC0;                   // 0xB43CE0
extern cISC4FloraSimulator_00482DC0 *gFloraSimulator_00482DC0;   // 0xB43D80
extern std::hash_map<uint32_t, cRZString> gMappedStrings_00482DC0;   // 0xB216A4
struct sResourceKey_00482DC0 { uint32_t type, group, instance; sResourceKey_00482DC0(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {} };
cIGZWin *CreateWindowFromResource_00482DC0(const sResourceKey_00482DC0 &key, cIGZWin *parent, uint32_t id);   // 0x5F9390
uint32_t RZHexToULong_00482DC0(const char *text);      // 0x90FCEF
inline bool Contains(const std::vector<uint32_t> &ids, uint32_t id)
{
	return std::find(ids.begin(), ids.end(), id) != ids.end();
}
struct cSC4LotEditorTarget_00482DC0 { virtual void vfn_0x00_00482DC0(); };
struct cSC4LotEditorBase_00482DC0 { virtual void vfn_0x00_00482DC0(); cIGZWinMgr *windowManager; char pad_0x08[0x120]; };
struct cSC4WinLotConfigurationEditor_00482DC0 : cSC4LotEditorBase_00482DC0, cSC4LotEditorTarget_00482DC0   // second base at +0x128
{
	// 0x47F950. Body of the callee (integrated in SUB12121206_0047F950_MU.cpp), so cl knows
	// that the name string does not escape; not byte-verified here
	void GetMappedString_00482DC0(uint32_t id, cRZString &name)
	{
		std::hash_map<uint32_t, cRZString>::iterator it = gMappedStrings_00482DC0.find(id);
		if (it != gMappedStrings_00482DC0.end())
			name = it->second;
		else
			name = cRZString("<Flora>");
	}
	bool SelectFlora(std::vector<uint32_t> &chosen, const std::vector<uint32_t> *selected);
};
#pragma code_seg(".text$00482DC0")
bool cSC4WinLotConfigurationEditor_00482DC0::SelectFlora(std::vector<uint32_t> &chosen, const std::vector<uint32_t> *selected)
{
	bool result = false;
	sResourceKey_00482DC0 key(0, 0x96a006b0, 0x89404462);
	// The parent is a local of its own, as in the matched dialogs of this class (0x0047CC30, 0x00480D10): at
	// 0x00482DD4 the key's address goes to eax while ecx still holds this, which is copied only afterwards.
	// With the global written as the argument, this is copied first and the address goes to ecx.
	cIGZWin *parent = gMainWindow_00482DC0;
	cIGZWin *window = CreateWindowFromResource_00482DC0(key, parent, 0x89264bfa);
	if (window)
	{
		cIGZWinListView_00482DC0 *list;
		if (window->GetChildAs(0x69433083, 0xdaa6b9be, (void **)&list))
		{
			int row = 0;
			list->vfn_0x78(2, 0x20, 0);
			list->DeleteAllRows();
			cISC4FloraSimulator_00482DC0 *manager = gFloraSimulator_00482DC0;
			std::vector<uint32_t> ids;
			manager->GetAllFloraFamilyTypes(ids);
			if (!ids.empty())
			{
				for (uint32_t i = 0; i < ids.size(); i++)
				{
					uint32_t id = ids[i];
					cRZString idText;
					cRZString name;
					GetMappedString_00482DC0(id, name);
					idText.Sprintf("0x%08x", id);
					list->SetCellText(0, row, idText.data(), idText.size(), 1, 0);
					list->SetCellText(1, row, name.data(), name.size(), 1, 0);
					if (selected && Contains(*selected, id))
						list->SelectCell(0, row, true);
					row++;
				}
			}
			manager->GetAllFloraTypes(ids);
			if (!ids.empty())
			{
				for (uint32_t i = 0; i < ids.size(); i++)
				{
					uint32_t id = ids[i];
					cRZString idText;
					cRZString name("<Flora>");
					idText.Sprintf("0x%08x", id);
					list->SetCellText(0, row, idText.data(), idText.size(), 1, 0);
					list->SetCellText(1, row, name.data(), name.size(), 1, 0);
					if (selected && Contains(*selected, id))
						list->SelectCell(0, row, true);
					row++;
				}
			}
			list->vfn_0x20c(0, 0, 1, 0);
			window->AddMessageFilter(static_cast<cSC4LotEditorTarget_00482DC0 *>(this));
			gModalWindowHost_00482DC0->AddWindow(window, true);
			uint32_t answer = windowManager->DoModalWin(window);
			gModalWindowHost_00482DC0->RemoveWindow(window);
			windowManager->GZSetFocus(this);
			window->RemoveMessageFilter(static_cast<cSC4LotEditorTarget_00482DC0 *>(this));
			if (answer == 0x42b7c356)
			{
				cGZWinListSelection_00482DC0 cells[32];
				int count = 32;
				result = true;
				list->GetSelectedCells(cells, &count);
				for (int i = 0; i < count; i++)
				{
					cRZString text;
					list->GetCellText(0, cells[i].row, text);
					uint32_t id = RZHexToULong_00482DC0(text.data());
					if (id != 0)
						chosen.push_back(id);
				}
			}
			list->Release();
		}
		window->vfn_0x14();
		window->Release();
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
