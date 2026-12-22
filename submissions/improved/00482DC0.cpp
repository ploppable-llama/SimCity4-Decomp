#pragma intrinsic(memcmp, strlen)
#include <string.h>
#include <string>
#include <vector>
#include <algorithm>
#include <hash_map>
typedef unsigned int uint32_t;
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
struct cGZWinListSelection { uint32_t column, row; };
struct __declspec(novtable) cIGZWinListView : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(int a, int b, int c);   // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void GetSelectedCells(cGZWinListSelection *cells, int *count);   // +0xa4
	virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void SelectCell(int column, int row, bool selected);   // +0xb0
	virtual void vfn_0xb4();
	virtual void DeleteAllRows();   // +0xb8
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8();
	virtual void GetCellText(int column, uint32_t row, cIGZString &text);   // +0x1bc
	virtual void SetCellText(int column, int row, const char *text, uint32_t length, int a, int b);   // +0x1c0
	virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8(); virtual void vfn_0x1dc(); virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec(); virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc(); virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208();
	virtual void vfn_0x20c(int a, int b, int c, int d);   // +0x20c
};
struct cIGZWin : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool GetChildAs(uint32_t windowId, uint32_t iid, void **out);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc();
	virtual void AddTarget(void *target);   // +0x1d0
	virtual void RemoveTarget(void *target);   // +0x1d4
};
struct cIGZWinMgr
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void RemoveWindow(cIGZWin *window);   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void AddWindow(cIGZWin *window, bool value);   // +0x28
};
struct cIGZWinModalHost
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94(void *owner);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual uint32_t RunModal(cIGZWin *window);   // +0xa4
};
struct cISC4PropFloraManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetFamilies(std::vector<uint32_t> &ids);   // +0x20
	virtual void vfn_0x24();
	virtual void GetFlora(std::vector<uint32_t> &ids);   // +0x28
};
extern uint32_t gWindowResourceGroup;         // 0xB43DC8
extern cIGZWinMgr *gWinMgr;                   // 0xB43CE0
extern cISC4PropFloraManager *gPropFloraManager;   // 0xB43D80
extern std::hash_map<uint32_t, cRZString> gMappedStrings;   // 0xB216A4
struct sResourceKey { uint32_t type, group, instance; sResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {} };
cIGZWin *CreateWindowFromResource(const sResourceKey &key, uint32_t group, uint32_t clsid);   // 0x5F9390
uint32_t RZHexToULong(const char *text);      // 0x90FCEF
inline bool Contains(const std::vector<uint32_t> &ids, uint32_t id)
{
	return std::find(ids.begin(), ids.end(), id) != ids.end();
}
struct cSC4LotEditorTarget { virtual void vfn_0x00(); };
struct cSC4LotEditorBase { virtual void vfn_0x00(); cIGZWinModalHost *host; char pad_0x08[0x120]; };
struct cSC4WinLotConfigurationEditor : cSC4LotEditorBase, cSC4LotEditorTarget   // second base at +0x128
{
	// 0x47F950. codegen-only: noinline copy of the callee's body (integrated in SUB12121206_0047F950_MU.cpp), so cl knows
	// that the name string does not escape; not byte-verified here
	__declspec(noinline) void GetMappedString(uint32_t id, cRZString &name)
	{
		std::hash_map<uint32_t, cRZString>::iterator it = gMappedStrings.find(id);
		if (it != gMappedStrings.end())
			name = it->second;
		else
			name = cRZString("<Flora>");
	}
	bool SelectFlora(std::vector<uint32_t> &chosen, const std::vector<uint32_t> *selected);
};
#pragma code_seg(".text$00482DC0")
bool cSC4WinLotConfigurationEditor::SelectFlora(std::vector<uint32_t> &chosen, const std::vector<uint32_t> *selected)
{
	bool result = false;
	cIGZWin *window = CreateWindowFromResource(sResourceKey(0, 0x96a006b0, 0x89404462), gWindowResourceGroup, 0x89264bfa);
	if (window)
	{
		cIGZWinListView *list;
		if (window->GetChildAs(0x69433083, 0xdaa6b9be, (void **)&list))
		{
			int row = 0;
			list->vfn_0x78(2, 0x20, 0);
			list->DeleteAllRows();
			cISC4PropFloraManager *manager = gPropFloraManager;
			std::vector<uint32_t> ids;
			manager->GetFlora(ids);
			if (!ids.empty())
			{
				for (uint32_t i = 0; i < ids.size(); i++)
				{
					uint32_t id = ids[i];
					cRZString idText;
					cRZString name;
					GetMappedString(id, name);
					idText.Sprintf("0x%08x", id);
					list->SetCellText(0, row, idText.data(), idText.size(), 1, 0);
					list->SetCellText(1, row, name.data(), name.size(), 1, 0);
					if (selected && Contains(*selected, id))
						list->SelectCell(0, row, true);
					row++;
				}
			}
			manager->GetFamilies(ids);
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
			window->AddTarget(static_cast<cSC4LotEditorTarget *>(this));
			gWinMgr->AddWindow(window, true);
			uint32_t answer = host->RunModal(window);
			gWinMgr->RemoveWindow(window);
			host->vfn_0x94(this);
			window->RemoveTarget(static_cast<cSC4LotEditorTarget *>(this));
			if (answer == 0x42b7c356)
			{
				cGZWinListSelection cells[32];
				int count = 32;
				result = true;
				list->GetSelectedCells(cells, &count);
				for (int i = 0; i < count; i++)
				{
					cRZString text;
					list->GetCellText(0, cells[i].row, text);
					uint32_t id = RZHexToULong(text.data());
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
// improves: 00482DC0
