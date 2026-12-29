#include <algorithm>
#include <string>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// codegen-only: novtable on both interface bases; plain form tested: the default constructor of
// cRZString is called instead of expanded (rel 0.022)
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void** ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char* s) = 0;
	virtual void FromChar(const char* s, uint32_t len) = 0;
	virtual const char* ToChar() const = 0;
	virtual const char* Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char* s) : std::string(s), refCount(0) {}   // 0x00408480
	cRZString(const cRZString& src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char* s);
	virtual void FromChar(const char* s, uint32_t len);
	virtual const char* ToChar() const;
	virtual const char* Data() const;
protected:
	uint32_t refCount;
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
struct cGridCell_00480D10 { int column, row; };

class cIGZWinCheckBox_00480D10
{
public:
	virtual void vfn_0x00_00480D10();
	virtual void vfn_0x04_00480D10();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00480D10();
	virtual void vfn_0x10_00480D10();
	virtual void vfn_0x14_00480D10();
	virtual void vfn_0x18_00480D10();
	virtual void vfn_0x1c_00480D10();
	virtual void vfn_0x20_00480D10();
	virtual void SetChecked(bool checked);   // 0x24
	virtual bool IsChecked();   // 0x28
};
class cIGZWinNumberEdit_00480D10
{
public:
	virtual void vfn_0x00_00480D10();
	virtual void vfn_0x04_00480D10();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00480D10();
	virtual void vfn_0x10_00480D10();
	virtual void vfn_0x14_00480D10();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x18
	virtual void vfn_0x1c_00480D10();
	virtual int GetValue();   // 0x20
	virtual void SetValue(int value);   // 0x24
};
class cIGZWinGrid_00480D10
{
public:
	virtual void vfn_0x00_00480D10();
	virtual void vfn_0x04_00480D10();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00480D10();
	virtual void vfn_0x10_00480D10();
	virtual void vfn_0x14_00480D10();
	virtual void vfn_0x18_00480D10();
	virtual void vfn_0x1c_00480D10();
	virtual void vfn_0x20_00480D10();
	virtual void vfn_0x24_00480D10();
	virtual void vfn_0x28_00480D10();
	virtual void vfn_0x2c_00480D10();
	virtual void vfn_0x30_00480D10();
	virtual void vfn_0x34_00480D10();
	virtual void vfn_0x38_00480D10();
	virtual void vfn_0x3c_00480D10();
	virtual void vfn_0x40_00480D10();
	virtual void vfn_0x44_00480D10();
	virtual void vfn_0x48_00480D10();
	virtual void vfn_0x4c_00480D10();
	virtual void vfn_0x50_00480D10();
	virtual void vfn_0x54_00480D10();
	virtual void vfn_0x58_00480D10();
	virtual void vfn_0x5c_00480D10();
	virtual void vfn_0x60_00480D10();
	virtual void vfn_0x64_00480D10();
	virtual void vfn_0x68_00480D10();
	virtual void vfn_0x6c_00480D10();
	virtual void vfn_0x70_00480D10();
	virtual void vfn_0x74_00480D10();
	virtual void ActLikeAListbox(int count, int width, int flags);   // 0x78
	virtual void vfn_0x7c_00480D10();
	virtual void vfn_0x80_00480D10();
	virtual void vfn_0x84_00480D10();
	virtual void vfn_0x88_00480D10();
	virtual void vfn_0x8c_00480D10();
	virtual void vfn_0x90_00480D10();
	virtual void vfn_0x94_00480D10();
	virtual void vfn_0x98_00480D10();
	virtual void vfn_0x9c_00480D10();
	virtual void vfn_0xa0_00480D10();
	virtual void GetSelections(cGridCell_00480D10* cells, int& count);   // 0xa4
	virtual void vfn_0xa8_00480D10();
	virtual void vfn_0xac_00480D10();
	virtual void AddCellToSelection(int column, int row, bool select);   // 0xb0
	virtual void vfn_0xb4_00480D10();
	virtual void ClearSelection();   // 0xb8
	virtual void vfn_0xbc_00480D10();
	virtual void vfn_0xc0_00480D10();
	virtual void vfn_0xc4_00480D10();
	virtual void vfn_0xc8_00480D10();
	virtual void vfn_0xcc_00480D10();
	virtual void vfn_0xd0_00480D10();
	virtual void vfn_0xd4_00480D10();
	virtual void vfn_0xd8_00480D10();
	virtual void vfn_0xdc_00480D10();
	virtual void vfn_0xe0_00480D10();
	virtual void vfn_0xe4_00480D10();
	virtual void vfn_0xe8_00480D10();
	virtual void vfn_0xec_00480D10();
	virtual void vfn_0xf0_00480D10();
	virtual void vfn_0xf4_00480D10();
	virtual void vfn_0xf8_00480D10();
	virtual void vfn_0xfc_00480D10();
	virtual void vfn_0x100_00480D10();
	virtual void vfn_0x104_00480D10();
	virtual void vfn_0x108_00480D10();
	virtual void vfn_0x10c_00480D10();
	virtual void vfn_0x110_00480D10();
	virtual void vfn_0x114_00480D10();
	virtual void vfn_0x118_00480D10();
	virtual void vfn_0x11c_00480D10();
	virtual void vfn_0x120_00480D10();
	virtual void vfn_0x124_00480D10();
	virtual void vfn_0x128_00480D10();
	virtual void vfn_0x12c_00480D10();
	virtual void vfn_0x130_00480D10();
	virtual void vfn_0x134_00480D10();
	virtual void vfn_0x138_00480D10();
	virtual void vfn_0x13c_00480D10();
	virtual void vfn_0x140_00480D10();
	virtual void vfn_0x144_00480D10();
	virtual void vfn_0x148_00480D10();
	virtual void vfn_0x14c_00480D10();
	virtual void vfn_0x150_00480D10();
	virtual void vfn_0x154_00480D10();
	virtual void vfn_0x158_00480D10();
	virtual void vfn_0x15c_00480D10();
	virtual void vfn_0x160_00480D10();
	virtual void vfn_0x164_00480D10();
	virtual void vfn_0x168_00480D10();
	virtual void vfn_0x16c_00480D10();
	virtual void vfn_0x170_00480D10();
	virtual void vfn_0x174_00480D10();
	virtual void vfn_0x178_00480D10();
	virtual void vfn_0x17c_00480D10();
	virtual void vfn_0x180_00480D10();
	virtual void vfn_0x184_00480D10();
	virtual void vfn_0x188_00480D10();
	virtual void vfn_0x18c_00480D10();
	virtual void vfn_0x190_00480D10();
	virtual void vfn_0x194_00480D10();
	virtual void vfn_0x198_00480D10();
	virtual void vfn_0x19c_00480D10();
	virtual void vfn_0x1a0_00480D10();
	virtual void vfn_0x1a4_00480D10();
	virtual void vfn_0x1a8_00480D10();
	virtual void vfn_0x1ac_00480D10();
	virtual void vfn_0x1b0_00480D10();
	virtual void vfn_0x1b4_00480D10();
	virtual void vfn_0x1b8_00480D10();
	virtual void vfn_0x1bc_00480D10();
	virtual void SetCellTextValue(int column, int row, const char* text, uint32_t length, bool redraw, int flags);   // 0x1c0
};
class cIGZWin
{
public:
	virtual void vfn_0x00_00480D10();
	virtual void vfn_0x04_00480D10();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00480D10();
	virtual void vfn_0x10_00480D10();
	virtual bool Shutdown();   // 0x14
	virtual void vfn_0x18_00480D10();
	virtual void vfn_0x1c_00480D10();
	virtual void vfn_0x20_00480D10();
	virtual void vfn_0x24_00480D10();
	virtual void vfn_0x28_00480D10();
	virtual void vfn_0x2c_00480D10();
	virtual void vfn_0x30_00480D10();
	virtual void vfn_0x34_00480D10();
	virtual void vfn_0x38_00480D10();
	virtual void vfn_0x3c_00480D10();
	virtual void vfn_0x40_00480D10();
	virtual void vfn_0x44_00480D10();
	virtual void vfn_0x48_00480D10();
	virtual void vfn_0x4c_00480D10();
	virtual void vfn_0x50_00480D10();
	virtual void vfn_0x54_00480D10();
	virtual void vfn_0x58_00480D10();
	virtual void vfn_0x5c_00480D10();
	virtual void vfn_0x60_00480D10();
	virtual void vfn_0x64_00480D10();
	virtual void vfn_0x68_00480D10();
	virtual void vfn_0x6c_00480D10();
	virtual void vfn_0x70_00480D10();
	virtual void vfn_0x74_00480D10();
	virtual void vfn_0x78_00480D10();
	virtual void vfn_0x7c_00480D10();
	virtual void vfn_0x80_00480D10();
	virtual void vfn_0x84_00480D10();
	virtual void vfn_0x88_00480D10();
	virtual void vfn_0x8c_00480D10();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void** ppv);   // 0x90
};
class cIGZWinMgr
{
public:
	virtual void vfn_0x00_00480D10();
	virtual void vfn_0x04_00480D10();
	virtual void vfn_0x08_00480D10();
	virtual void vfn_0x0c_00480D10();
	virtual void vfn_0x10_00480D10();
	virtual void vfn_0x14_00480D10();
	virtual void vfn_0x18_00480D10();
	virtual void vfn_0x1c_00480D10();
	virtual void vfn_0x20_00480D10();
	virtual void vfn_0x24_00480D10();
	virtual void vfn_0x28_00480D10();
	virtual void vfn_0x2c_00480D10();
	virtual void vfn_0x30_00480D10();
	virtual void vfn_0x34_00480D10();
	virtual void vfn_0x38_00480D10();
	virtual void vfn_0x3c_00480D10();
	virtual void vfn_0x40_00480D10();
	virtual void vfn_0x44_00480D10();
	virtual void vfn_0x48_00480D10();
	virtual void vfn_0x4c_00480D10();
	virtual void vfn_0x50_00480D10();
	virtual void vfn_0x54_00480D10();
	virtual void vfn_0x58_00480D10();
	virtual void vfn_0x5c_00480D10();
	virtual void vfn_0x60_00480D10();
	virtual void vfn_0x64_00480D10();
	virtual void vfn_0x68_00480D10();
	virtual void vfn_0x6c_00480D10();
	virtual void vfn_0x70_00480D10();
	virtual void vfn_0x74_00480D10();
	virtual void vfn_0x78_00480D10();
	virtual void vfn_0x7c_00480D10();
	virtual void vfn_0x80_00480D10();
	virtual void vfn_0x84_00480D10();
	virtual void vfn_0x88_00480D10();
	virtual void vfn_0x8c_00480D10();
	virtual void vfn_0x90_00480D10();
	virtual void GZSetFocus(class cSC4WinLotConfigurationEditor_00480D10* window);   // 0x94
	virtual void vfn_0x98_00480D10();
	virtual void vfn_0x9c_00480D10();
	virtual void vfn_0xa0_00480D10();
	virtual uint32_t DoModalWin(cIGZWin* dialog);   // 0xa4
};
class cISC4App_00480D10
{
public:
	virtual void vfn_0x00_00480D10();
	virtual void vfn_0x04_00480D10();
	virtual void vfn_0x08_00480D10();
	virtual void vfn_0x0c_00480D10();
	virtual void vfn_0x10_00480D10();
	virtual void vfn_0x14_00480D10();
	virtual void EndDialog(cIGZWin* dialog);   // 0x18
	virtual void vfn_0x1c_00480D10();
	virtual void vfn_0x20_00480D10();
	virtual void vfn_0x24_00480D10();
	virtual void BeginDialog(cIGZWin* dialog, bool modal);   // 0x28
};
class cISC4LotConfiguration_00480D10
{
public:
	virtual void vfn_0x00_00480D10();
	virtual void vfn_0x04_00480D10();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00480D10();
	virtual void vfn_0x10_00480D10();
	virtual void vfn_0x14_00480D10();
	virtual void vfn_0x18_00480D10();
	virtual void vfn_0x1c_00480D10();
	virtual float GetMaximumSlope();   // 0x20
	virtual float GetMinimumSlope();   // 0x24
	virtual float GetMaximumSlopeBeforeFoundation();   // 0x28
	virtual uint8_t GetGrowthStage();   // 0x2c
	virtual void vfn_0x30_00480D10();
	virtual void vfn_0x34_00480D10();
	virtual bool IsCompatibleWithWater();   // 0x38
};
class cSC4LotConfiguration_00480D10 : public cISC4LotConfiguration_00480D10
{
public:
	char pad_0x04[0x2c];
	float maximumSlope;                     // 0x30
	float minimumSlope;                     // 0x34
	float maximumSlopeBeforeFoundation;                       // 0x38
	uint8_t growthStage;                     // 0x3c
	char pad_0x3d[7];
	std::vector<bool> zoneTypes;        // 0x44
	std::vector<bool> wealthTypes;         // 0x58
	std::vector<bool> purposeTypes;      // 0x6c
	char pad_0x80[0x0e];
	uint8_t requiredRoads;                 // 0x8e
};
extern cIGZWin* gMainWindow_00480D10;   // 0x00B43DC8
extern cISC4App_00480D10* gApp_00480D10;         // 0x00B43CE0
cIGZWin* LoadDialog_00480D10(const cGZPersistResourceKey& key, cIGZWin* parent, uint32_t id);   // 0x005F9390
void RZSprintf_00480D10(cRZString* out, const char* format, ...);   // 0x0090F574

class cSC4WinLotConfigurationEditor_00480D10
{
public:
	bool DoSetLotCompatibilitiesUI();
private:
	void UpdateLotList_00480D10();   // 0x0047F0B0
	void* vtable;
	cIGZWinMgr* mWindowManager;        // 0x04
	char pad_0x08[0x124];
	bool mbLotChanged;               // 0x12c
	char pad_0x12d[0x63];
	cRZAutoRefCount<cSC4LotConfiguration_00480D10> mLotConfiguration;   // 0x190
};
#pragma code_seg(".text$00480D10")
bool cSC4WinLotConfigurationEditor_00480D10::DoSetLotCompatibilitiesUI()
{
	bool accepted = false;
	cGZPersistResourceKey key(0, 0x96a006b0, 0xe9263d4d);
	// The parent is a local of its own: at 0x00480D2B the key's address goes to eax while ecx still
	// holds this (copied to esi only after the push). With gMainWindow_00480D10 written as the argument, this
	// is copied first and the address goes to ecx. The other dialogs of this class (0x0047DDF0,
	// 0x0047E650, 0x00480770, 0x00486BA0) start the same way.
	cIGZWin* parent = gMainWindow_00480D10;
	cIGZWin* dialog = LoadDialog_00480D10(key, parent, 0xe9264b49);
	if (dialog)
	{
		cIGZWinCheckBox_00480D10* waterBox = 0;
		cIGZWinNumberEdit_00480D10* foundationSlopeEdit = 0;
		cIGZWinNumberEdit_00480D10* maxSlopeEdit = 0;
		cIGZWinNumberEdit_00480D10* minSlopeEdit = 0;
		cIGZWinNumberEdit_00480D10* growthStageEdit = 0;
		cIGZWinGrid_00480D10* zoneGrid = 0;
		cIGZWinGrid_00480D10* wealthGrid = 0;
		cIGZWinGrid_00480D10* purposeGrid = 0;
		cIGZWinCheckBox_00480D10* roadBoxes[4] = { 0, 0, 0, 0 };

		if (dialog->GetChildAs(0x294053db, 0x8810, (void**)&waterBox))
			waterBox->SetChecked(mLotConfiguration->IsCompatibleWithWater());
		if (dialog->GetChildAs(0x294053da, 0x612ce0c3, (void**)&foundationSlopeEdit))
		{
			foundationSlopeEdit->SetValue((int)mLotConfiguration->GetMaximumSlopeBeforeFoundation());
			foundationSlopeEdit->SetFlag(0x4000, false);
		}
		if (dialog->GetChildAs(0xe9b98665, 0x612ce0c3, (void**)&maxSlopeEdit))
		{
			maxSlopeEdit->SetValue((int)mLotConfiguration->GetMaximumSlope());
			maxSlopeEdit->SetFlag(0x4000, false);
		}
		if (dialog->GetChildAs(0xe9b98666, 0x612ce0c3, (void**)&minSlopeEdit))
		{
			minSlopeEdit->SetValue((int)mLotConfiguration->GetMinimumSlope());
			minSlopeEdit->SetFlag(0x4000, false);
		}
		if (dialog->GetChildAs(0xc9b981c9, 0x612ce0c3, (void**)&growthStageEdit))
		{
			growthStageEdit->SetValue(mLotConfiguration->GetGrowthStage());
			growthStageEdit->SetFlag(0x4000, false);
		}
		if (dialog->GetChildAs(0x49405340, 0xdaa6b9be, (void**)&zoneGrid))
		{
			cRZString number;
			cRZString text;
			zoneGrid->ActLikeAListbox(2, 32, 0);
			zoneGrid->ClearSelection();
			RZSprintf_00480D10(&number, "%d", 1);
			text = "Low Density Residential";
			zoneGrid->SetCellTextValue(0, 0, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 0, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[1])
				zoneGrid->AddCellToSelection(0, 0, true);
			RZSprintf_00480D10(&number, "%d", 2);
			text = "Medium Density Residential";
			zoneGrid->SetCellTextValue(0, 1, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 1, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[2])
				zoneGrid->AddCellToSelection(0, 1, true);
			RZSprintf_00480D10(&number, "%d", 3);
			text = "High Density Residential";
			zoneGrid->SetCellTextValue(0, 2, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 2, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[3])
				zoneGrid->AddCellToSelection(0, 2, true);
			RZSprintf_00480D10(&number, "%d", 4);
			text = "Low Density Commercial";
			zoneGrid->SetCellTextValue(0, 3, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 3, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[4])
				zoneGrid->AddCellToSelection(0, 3, true);
			RZSprintf_00480D10(&number, "%d", 5);
			text = "Medium Density Commercial";
			zoneGrid->SetCellTextValue(0, 4, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 4, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[5])
				zoneGrid->AddCellToSelection(0, 4, true);
			RZSprintf_00480D10(&number, "%d", 6);
			text = "High Density Commercial";
			zoneGrid->SetCellTextValue(0, 5, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 5, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[6])
				zoneGrid->AddCellToSelection(0, 5, true);
			RZSprintf_00480D10(&number, "%d", 7);
			text = "Resource Industrial";
			zoneGrid->SetCellTextValue(0, 6, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 6, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[7])
				zoneGrid->AddCellToSelection(0, 6, true);
			RZSprintf_00480D10(&number, "%d", 8);
			text = "Light Industrial";
			zoneGrid->SetCellTextValue(0, 7, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 7, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[8])
				zoneGrid->AddCellToSelection(0, 7, true);
			RZSprintf_00480D10(&number, "%d", 9);
			text = "Heavy Industrial";
			zoneGrid->SetCellTextValue(0, 8, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 8, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[9])
				zoneGrid->AddCellToSelection(0, 8, true);
			RZSprintf_00480D10(&number, "%d", 10);
			text = "Military";
			zoneGrid->SetCellTextValue(0, 9, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 9, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[10])
				zoneGrid->AddCellToSelection(0, 9, true);
			RZSprintf_00480D10(&number, "%d", 11);
			text = "Airport";
			zoneGrid->SetCellTextValue(0, 10, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 10, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[11])
				zoneGrid->AddCellToSelection(0, 10, true);
			RZSprintf_00480D10(&number, "%d", 12);
			text = "Seaport";
			zoneGrid->SetCellTextValue(0, 11, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 11, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[12])
				zoneGrid->AddCellToSelection(0, 11, true);
			RZSprintf_00480D10(&number, "%d", 13);
			text = "Spaceport";
			zoneGrid->SetCellTextValue(0, 12, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 12, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[13])
				zoneGrid->AddCellToSelection(0, 12, true);
			RZSprintf_00480D10(&number, "%d", 14);
			text = " Landfill";
			zoneGrid->SetCellTextValue(0, 13, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 13, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[14])
				zoneGrid->AddCellToSelection(0, 13, true);
			RZSprintf_00480D10(&number, "%d", 15);
			text = "Plopped Building";
			zoneGrid->SetCellTextValue(0, 14, number.c_str(), number.size(), true, 0);
			zoneGrid->SetCellTextValue(1, 14, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->zoneTypes[15])
				zoneGrid->AddCellToSelection(0, 14, true);
		}
		if (dialog->GetChildAs(0x49405342, 0xdaa6b9be, (void**)&wealthGrid))
		{
			cRZString number;
			cRZString text;
			wealthGrid->ActLikeAListbox(2, 32, 0);
			wealthGrid->ClearSelection();
			RZSprintf_00480D10(&number, "%d", 1);
			text = "Low Wealth";
			wealthGrid->SetCellTextValue(0, 0, number.c_str(), number.size(), true, 0);
			wealthGrid->SetCellTextValue(1, 0, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->wealthTypes[1])
				wealthGrid->AddCellToSelection(0, 0, true);
			RZSprintf_00480D10(&number, "%d", 2);
			text = "Medium Wealth";
			wealthGrid->SetCellTextValue(0, 1, number.c_str(), number.size(), true, 0);
			wealthGrid->SetCellTextValue(1, 1, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->wealthTypes[2])
				wealthGrid->AddCellToSelection(0, 1, true);
			RZSprintf_00480D10(&number, "%d", 3);
			text = "High Wealth";
			wealthGrid->SetCellTextValue(0, 2, number.c_str(), number.size(), true, 0);
			wealthGrid->SetCellTextValue(1, 2, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->wealthTypes[3])
				wealthGrid->AddCellToSelection(0, 2, true);
		}
		if (dialog->GetChildAs(0x49405343, 0xdaa6b9be, (void**)&purposeGrid))
		{
			cRZString number;
			cRZString text;
			purposeGrid->ActLikeAListbox(2, 32, 0);
			purposeGrid->ClearSelection();
			RZSprintf_00480D10(&number, "%d", 1);
			text = "Residence";
			purposeGrid->SetCellTextValue(0, 0, number.c_str(), number.size(), true, 0);
			purposeGrid->SetCellTextValue(1, 0, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->purposeTypes[1])
				purposeGrid->AddCellToSelection(0, 0, true);
			RZSprintf_00480D10(&number, "%d", 2);
			text = "Services";
			purposeGrid->SetCellTextValue(0, 1, number.c_str(), number.size(), true, 0);
			purposeGrid->SetCellTextValue(1, 1, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->purposeTypes[2])
				purposeGrid->AddCellToSelection(0, 1, true);
			RZSprintf_00480D10(&number, "%d", 3);
			text = "Office";
			purposeGrid->SetCellTextValue(0, 2, number.c_str(), number.size(), true, 0);
			purposeGrid->SetCellTextValue(1, 2, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->purposeTypes[3])
				purposeGrid->AddCellToSelection(0, 2, true);
			RZSprintf_00480D10(&number, "%d", 4);
			text = "Tourism";
			purposeGrid->SetCellTextValue(0, 3, number.c_str(), number.size(), true, 0);
			purposeGrid->SetCellTextValue(1, 3, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->purposeTypes[4])
				purposeGrid->AddCellToSelection(0, 3, true);
			RZSprintf_00480D10(&number, "%d", 5);
			text = "Agriculture";
			purposeGrid->SetCellTextValue(0, 4, number.c_str(), number.size(), true, 0);
			purposeGrid->SetCellTextValue(1, 4, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->purposeTypes[5])
				purposeGrid->AddCellToSelection(0, 4, true);
			RZSprintf_00480D10(&number, "%d", 6);
			text = "Processing";
			purposeGrid->SetCellTextValue(0, 5, number.c_str(), number.size(), true, 0);
			purposeGrid->SetCellTextValue(1, 5, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->purposeTypes[6])
				purposeGrid->AddCellToSelection(0, 5, true);
			RZSprintf_00480D10(&number, "%d", 7);
			text = "Manufacturing";
			purposeGrid->SetCellTextValue(0, 6, number.c_str(), number.size(), true, 0);
			purposeGrid->SetCellTextValue(1, 6, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->purposeTypes[7])
				purposeGrid->AddCellToSelection(0, 6, true);
			RZSprintf_00480D10(&number, "%d", 8);
			text = "High Tech";
			purposeGrid->SetCellTextValue(0, 7, number.c_str(), number.size(), true, 0);
			purposeGrid->SetCellTextValue(1, 7, text.c_str(), text.size(), true, 0);
			if (mLotConfiguration->purposeTypes[8])
				purposeGrid->AddCellToSelection(0, 7, true);
		}
		for (int i = 0; i < 4; i++)
		{
			if (dialog->GetChildAs(0xca4a929a + i, 0x8810, (void**)&roadBoxes[i]))
				roadBoxes[i]->SetChecked((mLotConfiguration->requiredRoads & (1 << i)) != 0);
		}

		gApp_00480D10->BeginDialog(dialog, true);
		uint32_t command = mWindowManager->DoModalWin(dialog);
		gApp_00480D10->EndDialog(dialog);
		mWindowManager->GZSetFocus(this);
		if (command == 0x42b7c356)
		{
			accepted = true;
			cGridCell_00480D10 cells[32];
			int count;
			count = 32;
			zoneGrid->GetSelections(cells, count);
			std::fill(mLotConfiguration->zoneTypes.begin(), mLotConfiguration->zoneTypes.end(), false);
			for (int i = 0; i < count; i++)
				mLotConfiguration->zoneTypes[cells[i].row + 1] = true;
			count = 32;
			wealthGrid->GetSelections(cells, count);
			std::fill(mLotConfiguration->wealthTypes.begin(), mLotConfiguration->wealthTypes.end(), false);
			for (int i = 0; i < count; i++)
				mLotConfiguration->wealthTypes[cells[i].row + 1] = true;
			count = 32;
			purposeGrid->GetSelections(cells, count);
			std::fill(mLotConfiguration->purposeTypes.begin(), mLotConfiguration->purposeTypes.end(), false);
			for (int i = 0; i < count; i++)
				mLotConfiguration->purposeTypes[cells[i].row + 1] = true;
			if (foundationSlopeEdit)
				mLotConfiguration->maximumSlopeBeforeFoundation = foundationSlopeEdit->GetValue();
			if (maxSlopeEdit)
				mLotConfiguration->maximumSlope = maxSlopeEdit->GetValue();
			if (minSlopeEdit)
				mLotConfiguration->minimumSlope = minSlopeEdit->GetValue();
			if (growthStageEdit)
			{
				mLotConfiguration->growthStage = growthStageEdit->GetValue();
				mLotConfiguration->growthStage = std::max((uint8_t)1, mLotConfiguration->growthStage);
			}
			mLotConfiguration->requiredRoads = 0;
			for (int i = 0; i < 4; i++)
			{
				if (roadBoxes[i] && roadBoxes[i]->IsChecked())
					mLotConfiguration->requiredRoads |= 1 << i;
			}
			mbLotChanged = true;
			UpdateLotList_00480D10();
		}

		if (waterBox)
		{
			waterBox->Release();
			waterBox = 0;
		}
		if (foundationSlopeEdit)
		{
			foundationSlopeEdit->Release();
			foundationSlopeEdit = 0;
		}
		if (maxSlopeEdit)
		{
			maxSlopeEdit->Release();
			maxSlopeEdit = 0;
		}
		if (minSlopeEdit)
		{
			minSlopeEdit->Release();
			minSlopeEdit = 0;
		}
		if (growthStageEdit)
		{
			growthStageEdit->Release();
			growthStageEdit = 0;
		}
		if (zoneGrid)
		{
			zoneGrid->Release();
			zoneGrid = 0;
		}
		if (wealthGrid)
		{
			wealthGrid->Release();
			wealthGrid = 0;
		}
		if (purposeGrid)
		{
			purposeGrid->Release();
			purposeGrid = 0;
		}
		dialog->Shutdown();
		dialog->Release();
	}
	return accepted;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
