#include <map>
#include <vector>
#include <hash_map>
#include <hash_set>
#include <algorithm>

#include <ctype.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (cIGZString made novtable: the original stores only the cRZString vptr)
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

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
class cIGZWin;
class cIGZWinProc
{
public:
	virtual void vfn_0x00();
};
struct tGridSelection { int column, row; };
class cIGZWinGrid                                                // iid 0xDAA6B9BE
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();                                      // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetStyle(int, int, int);                        // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void GetSelection(tGridSelection *cells, int *count);   // +0xA4
	virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void SelectCell(int column, int row, int);           // +0xB0
	virtual void vfn_0xb4();
	virtual void Clear();                                        // +0xB8
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8();
	virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8();
	virtual void GetCellText(int column, int row, cIGZString &text);   // +0x1BC
	virtual void SetCellText(int column, int row, const char *text, unsigned length, int, int);   // +0x1C0
	virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4();
	virtual void vfn_0x1d8(); virtual void vfn_0x1dc(); virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8();
	virtual void vfn_0x1ec(); virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc();
	virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208();
	virtual void Sort(int, int, int, int);                       // +0x20C
};
class cIGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();                                      // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool GetChildAs(unsigned id, unsigned riid, void **ppvObj);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8();
	virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc();
	virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc();
	virtual void AddWinProc(cIGZWinProc *proc);                  // +0x1D0
	virtual void RemoveWinProc(cIGZWinProc *proc);               // +0x1D4
};
typedef std::vector<unsigned long> IdVector;
typedef std::hash_set<unsigned long> IdSet;
class cISC4BuildingDevelopmentSimulator                          // 0xB43D68
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void GetBuildings(IdVector &ids);                    // +0x2C
	virtual void vfn_0x30();
	virtual void GetFamilies(IdVector &ids);                     // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual int GetFamilyMembers(IdSet &members, unsigned long family);   // +0x4C
};
class cIGZWinMgr                                                 // 0xB43CE0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void EndModal(cIGZWin *window);                      // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void StartModal(cIGZWin *window, int);               // +0x28
};
class cSC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void SetFocus(void *editor);                         // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual unsigned RunDialog(cIGZWin *window);                 // +0xA4
};
struct cGZPersistResourceKey
{
	unsigned type, group, instance;
	cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
extern void *gMainWindow;                                        // 0xB43DC8
extern cISC4BuildingDevelopmentSimulator *gBuildings;            // 0xB43D68
extern cIGZWinMgr *gWindowManager;                               // 0xB43CE0
cIGZWin *CreateWindowFromScript(const cGZPersistResourceKey &key, void *parent, unsigned id);   // 0x5F9390
unsigned long HexToUint32(const char *text);                     // 0x90FCEF
inline bool Contains(const IdVector &ids, unsigned long id)
{
	return std::find(ids.begin(), ids.end(), id) != ids.end();
}
typedef std::hash_map<unsigned long, cRZString> NameMap;
extern NameMap gFamilyNames;                                     // 0xB21690
class cSC4LotEditorBase
{
public:
	virtual void vfn_0x00();
	cSC4View3DWin *view;                                         // +0x04
	char pad_0x08[0x128 - 8];
};
class cSC4WinLotConfigurationEditor : public cSC4LotEditorBase, public cIGZWinProc
{
public:
	bool DoSelectBuildingFamiliesUI(IdVector &chosen, const IdVector *current);
	void GetBuildingName(unsigned long id, cRZString &name, cISC4BuildingDevelopmentSimulator *buildings);   // 0x47F6C0
	// codegen-only: noinline body visible so cl knows that the name does not escape; the function itself is 0x47F750
	// (integrated in SUB12121952_0047F750_MU.cpp), written here with the real types and not byte-verified.
	__declspec(noinline) void GetFamilyName(unsigned long id, cRZString &name, cISC4BuildingDevelopmentSimulator *buildings)
	{
		IdSet members;
		NameMap::iterator known = gFamilyNames.find(id);
		if (known != gFamilyNames.end())
			static_cast<std::string &>(name) = known->second;
		else if (buildings->GetFamilyMembers(members, id))
		{
			cRZString memberName;
			int count = 0;
			for (IdSet::iterator it = members.begin(); it != members.end(); ++it, ++count)
			{
				if (count >= 8)
				{
					name.append(", ...");
					break;
				}
				GetBuildingName(*it, memberName, buildings);
				if (count > 0)
					name.append(", ");
				name.append(memberName);
			}
		}
		else
			static_cast<std::string &>(name) = cRZString("<Family>");
	}
};
#pragma code_seg(".text$004827D0")
bool cSC4WinLotConfigurationEditor::DoSelectBuildingFamiliesUI(IdVector &chosen, const IdVector *current)
{
	bool result = false;
	cGZPersistResourceKey key(0, 0x96a006b0, 0xe9263d4f);
	void *parent = gMainWindow;
	cIGZWin *window = CreateWindowFromScript(key, parent, 0x89264bf9);
	if (window)
	{
		cIGZWinGrid *grid;
		if (window->GetChildAs(0xe9264e71, 0xdaa6b9be, reinterpret_cast<void **>(&grid)))
		{
			int row = 0;
			grid->SetStyle(2, 0x20, 0);
			grid->Clear();
			cISC4BuildingDevelopmentSimulator *buildings = gBuildings;
			IdVector ids;
			buildings->GetFamilies(ids);
			if (!ids.empty())
			{
				for (unsigned i = 0; i < ids.size(); ++i)
				{
					unsigned long id = ids[i];
					cRZString idText;
					cRZString label("Family: ");
					cRZString name;
					idText.Sprintf("0x%08x", id);
					GetFamilyName(id, name, buildings);
					label.append(name);
					grid->SetCellText(0, row, idText.data(), idText.size(), 1, 0);
					grid->SetCellText(1, row, label.data(), label.size(), 1, 0);
					if (current && Contains(*current, id))
						grid->SelectCell(0, row, 1);
					++row;
				}
			}
			buildings->GetBuildings(ids);
			if (!ids.empty())
			{
				for (unsigned i = 0; i < ids.size(); ++i)
				{
					unsigned long id = ids[i];
					cRZString idText;
					cRZString label("Bldg: ");
					cRZString name;
					idText.Sprintf("0x%08x", id);
					GetBuildingName(id, name, buildings);
					label.append(name);
					grid->SetCellText(0, row, idText.data(), idText.size(), 1, 0);
					grid->SetCellText(1, row, label.data(), label.size(), 1, 0);
					if (current && Contains(*current, id))
						grid->SelectCell(0, row, 1);
					++row;
				}
			}
			grid->Sort(0, 0, 1, 0);
			window->AddWinProc(this);
			gWindowManager->StartModal(window, 1);
			unsigned button = view->RunDialog(window);
			gWindowManager->EndModal(window);
			view->SetFocus(this);
			window->RemoveWinProc(this);
			if (button == 0x42b7c356)
			{
				tGridSelection cells[32];
				int count = 32;
				result = true;
				grid->GetSelection(cells, &count);
				for (int k = 0; k < count; ++k)
				{
					cRZString text;
					grid->GetCellText(0, cells[k].row, text);
					unsigned long id = HexToUint32(text.data());
					if (id)
						chosen.push_back(id);
				}
			}
			grid->Release();
		}
		window->vfn_0x14();
		window->Release();
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
