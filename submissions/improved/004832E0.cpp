#define SC4_MODEL_RZSTRING_NV
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include <vector>
#include <algorithm>
#include <hash_map>
#include "models/RZString.h"

// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

typedef std::vector<uint32_t> IDVector;

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
struct cGridCell
{
	uint32_t column;
	uint32_t row;
};
class cIGZWinGrid : public cIGZUnknown
{
public:
	SLOT(0c)
	SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT(70) SLOT(74)
	virtual void SetGridSize(int columns, int rows, int unknown);                      // +0x78
	SLOT(7c) SLOT4(8) SLOT4(9) SLOT(a0)
	virtual void GetSelectedCells(cGridCell *cells, int *count);                       // +0xa4
	SLOT(a8) SLOT(ac)
	virtual void SelectCell(int column, int row, int select);                          // +0xb0
	SLOT(b4)
	virtual void vfn_0xb8();                                                           // +0xb8
	SLOT(bc) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16)
	SLOT4(17) SLOT4(18) SLOT4(19) SLOT4(1a) SLOT(1b0) SLOT(1b4) SLOT(1b8)
	virtual void GetCellText(int column, uint32_t row, cRZString &text);               // +0x1bc
	virtual void SetCellText(int column, int row, const char *text, uint32_t length, int unknown1, int unknown2);   // +0x1c0
	SLOT(1c4) SLOT(1c8) SLOT(1cc) SLOT4(1d) SLOT4(1e) SLOT4(1f) SLOT(200) SLOT(204) SLOT(208)
	virtual void vfn_0x20c(int a, int b, int c, int d);                                // +0x20c
};
class cIGZWinProc
{
public:
	SLOT(00)
};
class cIGZWin : public cIGZUnknown
{
public:
	SLOT(0c) SLOT(10)
	virtual void vfn_0x14();                                                           // +0x14
	SLOT(18) SLOT(1c) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8)
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **child);                  // +0x90
	SLOT(94) SLOT(98) SLOT(9c) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f)
	SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16) SLOT4(17) SLOT4(18) SLOT4(19)
	SLOT4(1a) SLOT4(1b) SLOT4(1c)
	virtual void AddWinProc(cIGZWinProc *winProc);                                     // +0x1d0
	virtual void RemoveWinProc(cIGZWinProc *winProc);                                  // +0x1d4
};
class cIGZWinMgr   // DAT_00b43ce0
{
public:
	SLOT4(0) SLOT(10) SLOT(14)
	virtual void RemoveWindow(cIGZWin *window);                                        // +0x18
	SLOT(1c) SLOT(20) SLOT(24)
	virtual void AddWindow(cIGZWin *window, int unknown);                              // +0x28
};
class cISC4LotConfigurationManager   // DAT_00b43d10
{
public:
	SLOT4(0) SLOT(10)
	virtual void GetPropIDs(IDVector &ids);                                            // +0x14
	virtual void GetPropFamilyIDs(IDVector &ids);                                      // +0x18
	SLOT(1c)
	virtual bool HasProp(uint32_t id);                                                 // +0x20
	virtual int GetPropsInFamily(IDVector &ids, uint32_t familyID);                    // +0x24
};
class cSC4WinLotConfigurationEditor;
class cISC4View3DWin
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT(90)
	virtual void vfn_0x94(cSC4WinLotConfigurationEditor *editor);                      // +0x94
	SLOT(98) SLOT(9c) SLOT(a0)
	virtual uint32_t RunModal(cIGZWin *window);                                        // +0xa4
};
cIGZWin *__cdecl CreateWindowFromKey(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id);   // 0x5F9390
unsigned long __cdecl RZHexToULong(const char *text);                                  // 0x90FCEF
typedef std::hash_map<uint32_t, cRZString> NameMap;
extern NameMap gPropFamilyNames;                                                       // 0xB2167C
extern cIGZWinMgr *DAT_00b43ce0;
extern cIGZWin *DAT_00b43dc8;
extern cISC4LotConfigurationManager *DAT_00b43d10;

inline bool ContainsID(const IDVector &ids, uint32_t id)
{
	return std::find(ids.begin(), ids.end(), id) != ids.end();
}

class cSC4WinLotConfigurationEditorBase
{
public:
	SLOT(00)
	cISC4View3DWin *view;            // +0x04
	char pad_0x08[0x120];
};
class cSC4WinLotConfigurationEditor : public cSC4WinLotConfigurationEditorBase, public cIGZWinProc
{
public:
	void GetPropName(uint32_t id, cRZString &name, cISC4LotConfigurationManager *manager);         // 0x47FA00
	// 0x47FA80 (integrated in GM1733_0047FA80_MU.cpp)
	// codegen-only: noinline body visible so cl knows that the name string does not escape in the family loop;
	// follows 0x47FA80, not byte-verified here (tested: worse when only declared)
	__declspec(noinline) void GetPropFamilyName(uint32_t id, cRZString &name, cISC4LotConfigurationManager *manager)
	{
		IDVector props;
		NameMap::iterator found = gPropFamilyNames.find(id);
		if (found != gPropFamilyNames.end())
			name = (*found).second;
		else if (manager->GetPropsInFamily(props, id))
		{
			int count = 0;
			cRZString propName;
			for (IDVector::iterator it = props.begin(), last = props.end(); it != last; ++it, ++count)
			{
				if (count >= 8)
				{
					name += ", ...";
					break;
				}
				GetPropName(*it, propName, manager);
				if (count > 0)
					name += ", ";
				name += propName;
			}
		}
		else
			name = cRZString("<Family>");
	}
	bool ChooseProps(IDVector &chosen, const IDVector *selected, bool showFamilies, bool showProps);
};
#pragma code_seg(".text$004832E0")
bool cSC4WinLotConfigurationEditor::ChooseProps(IDVector &chosen, const IDVector *selected, bool showFamilies, bool showProps)
{
	bool result = false;
	cGZPersistResourceKey key(0, 0x96a006b0, 0x697cef4c);
	cIGZWin *window = CreateWindowFromKey(key, DAT_00b43dc8, 0x097cefb0);
	if (window)
	{
		cIGZWinGrid *grid;
		if (window->GetChildAs(0x097cefb1, 0xdaa6b9be, reinterpret_cast<void **>(&grid)))
		{
			int row = 0;
			grid->SetGridSize(2, 0x20, 0);
			grid->vfn_0xb8();
			IDVector ids;
			cISC4LotConfigurationManager *manager = DAT_00b43d10;
			if (showFamilies)
			{
				manager->GetPropFamilyIDs(ids);
				if (!ids.empty())
				{
					for (uint32_t i = 0; i < ids.size(); ++i)
					{
						uint32_t id = ids[i];
						cRZString idText;
						cRZString name;
						cRZString suffix(" (F)");
						idText.Sprintf("0x%08x", id);
						GetPropFamilyName(id, name, manager);
						name += suffix;
						grid->SetCellText(0, row, idText.c_str(), idText.size(), 1, 0);
						grid->SetCellText(1, row, name.c_str(), name.size(), 1, 0);
						if (selected && ContainsID(*selected, id))
							grid->SelectCell(0, row, 1);
						++row;
					}
				}
			}
			if (showProps)
			{
				manager->GetPropIDs(ids);
				if (!ids.empty())
				{
					for (uint32_t i = 0; i < ids.size(); ++i)
					{
						uint32_t id = ids[i];
						cRZString idText;
						cRZString name;
						cRZString suffix(" (P)");
						idText.Sprintf("0x%08x", id);
						GetPropName(id, name, manager);
						name += suffix;
						grid->SetCellText(0, row, idText.c_str(), idText.size(), 1, 0);
						grid->SetCellText(1, row, name.c_str(), name.size(), 1, 0);
						if (selected && ContainsID(*selected, id))
							grid->SelectCell(0, row, 1);
						++row;
					}
				}
			}
			grid->vfn_0x20c(0, 0, 1, 0);
			window->AddWinProc(this);
			DAT_00b43ce0->AddWindow(window, 1);
			uint32_t button = view->RunModal(window);
			DAT_00b43ce0->RemoveWindow(window);
			view->vfn_0x94(this);
			window->RemoveWinProc(this);
			if (button == 0x42b7c356)
			{
				cGridCell cells[0x20];
				int count = 0x20;
				result = true;
				grid->GetSelectedCells(cells, &count);
				for (int i = 0; i < count; ++i)
				{
					cRZString idText;
					grid->GetCellText(0, cells[i].row, idText);
					uint32_t id = RZHexToULong(idText.c_str());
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
// improves: 004832E0
