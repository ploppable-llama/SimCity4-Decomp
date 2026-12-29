#include <algorithm>
#include <string>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// codegen-only: novtable on both interface bases, because the original string constructor stores only the
// cRZString vtable (plain forms tested in this file: both plain 0.055, only cIGZString 0.009, only
// cIGZUnknown 0.009).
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
struct cGridCell_0047CC30 { int column, row; };

class cIGZWinProc_0047CC30
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage_0047CC30(class cIGZWin* window, void* message);
};
class cIGZWinGrid_0047CC30
{
public:
	virtual void vfn_0x00_0047CC30();
	virtual void vfn_0x04_0047CC30();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0047CC30();
	virtual void vfn_0x10_0047CC30();
	virtual void vfn_0x14_0047CC30();
	virtual void vfn_0x18_0047CC30();
	virtual void vfn_0x1c_0047CC30();
	virtual void vfn_0x20_0047CC30();
	virtual void vfn_0x24_0047CC30();
	virtual void vfn_0x28_0047CC30();
	virtual void vfn_0x2c_0047CC30();
	virtual void vfn_0x30_0047CC30();
	virtual void vfn_0x34_0047CC30();
	virtual void vfn_0x38_0047CC30();
	virtual void vfn_0x3c_0047CC30();
	virtual void vfn_0x40_0047CC30();
	virtual void vfn_0x44_0047CC30();
	virtual void vfn_0x48_0047CC30();
	virtual void vfn_0x4c_0047CC30();
	virtual void vfn_0x50_0047CC30();
	virtual void vfn_0x54_0047CC30();
	virtual void vfn_0x58_0047CC30();
	virtual void vfn_0x5c_0047CC30();
	virtual void vfn_0x60_0047CC30();
	virtual void vfn_0x64_0047CC30();
	virtual void vfn_0x68_0047CC30();
	virtual void vfn_0x6c_0047CC30();
	virtual void vfn_0x70_0047CC30();
	virtual void vfn_0x74_0047CC30();
	virtual void ActLikeAListbox(int count, int width, int flags);   // 0x78
	virtual void vfn_0x7c_0047CC30();
	virtual void vfn_0x80_0047CC30();
	virtual void vfn_0x84_0047CC30();
	virtual void vfn_0x88_0047CC30();
	virtual void vfn_0x8c_0047CC30();
	virtual void vfn_0x90_0047CC30();
	virtual void vfn_0x94_0047CC30();
	virtual void vfn_0x98_0047CC30();
	virtual void vfn_0x9c_0047CC30();
	virtual void vfn_0xa0_0047CC30();
	virtual void GetSelections(cGridCell_0047CC30* cells, int& count);   // 0xa4
	virtual void vfn_0xa8_0047CC30();
	virtual void vfn_0xac_0047CC30();
	virtual void AddCellToSelection(int column, int row, bool select);   // 0xb0
	virtual void vfn_0xb4_0047CC30();
	virtual void ClearSelection();   // 0xb8
	virtual void vfn_0xbc_0047CC30();
	virtual void vfn_0xc0_0047CC30();
	virtual void vfn_0xc4_0047CC30();
	virtual void vfn_0xc8_0047CC30();
	virtual void vfn_0xcc_0047CC30();
	virtual void vfn_0xd0_0047CC30();
	virtual void vfn_0xd4_0047CC30();
	virtual void vfn_0xd8_0047CC30();
	virtual void vfn_0xdc_0047CC30();
	virtual void vfn_0xe0_0047CC30();
	virtual void vfn_0xe4_0047CC30();
	virtual void vfn_0xe8_0047CC30();
	virtual void vfn_0xec_0047CC30();
	virtual void vfn_0xf0_0047CC30();
	virtual void vfn_0xf4_0047CC30();
	virtual void vfn_0xf8_0047CC30();
	virtual void vfn_0xfc_0047CC30();
	virtual void vfn_0x100_0047CC30();
	virtual void vfn_0x104_0047CC30();
	virtual void vfn_0x108_0047CC30();
	virtual void vfn_0x10c_0047CC30();
	virtual void vfn_0x110_0047CC30();
	virtual void vfn_0x114_0047CC30();
	virtual void vfn_0x118_0047CC30();
	virtual void vfn_0x11c_0047CC30();
	virtual void vfn_0x120_0047CC30();
	virtual void vfn_0x124_0047CC30();
	virtual void vfn_0x128_0047CC30();
	virtual void vfn_0x12c_0047CC30();
	virtual void vfn_0x130_0047CC30();
	virtual void vfn_0x134_0047CC30();
	virtual void vfn_0x138_0047CC30();
	virtual void vfn_0x13c_0047CC30();
	virtual void vfn_0x140_0047CC30();
	virtual void vfn_0x144_0047CC30();
	virtual void vfn_0x148_0047CC30();
	virtual void vfn_0x14c_0047CC30();
	virtual void vfn_0x150_0047CC30();
	virtual void vfn_0x154_0047CC30();
	virtual void vfn_0x158_0047CC30();
	virtual void vfn_0x15c_0047CC30();
	virtual void vfn_0x160_0047CC30();
	virtual void vfn_0x164_0047CC30();
	virtual void vfn_0x168_0047CC30();
	virtual void vfn_0x16c_0047CC30();
	virtual void vfn_0x170_0047CC30();
	virtual void vfn_0x174_0047CC30();
	virtual void vfn_0x178_0047CC30();
	virtual void vfn_0x17c_0047CC30();
	virtual void vfn_0x180_0047CC30();
	virtual void vfn_0x184_0047CC30();
	virtual void vfn_0x188_0047CC30();
	virtual void vfn_0x18c_0047CC30();
	virtual void vfn_0x190_0047CC30();
	virtual void vfn_0x194_0047CC30();
	virtual void vfn_0x198_0047CC30();
	virtual void vfn_0x19c_0047CC30();
	virtual void vfn_0x1a0_0047CC30();
	virtual void vfn_0x1a4_0047CC30();
	virtual void vfn_0x1a8_0047CC30();
	virtual void vfn_0x1ac_0047CC30();
	virtual void vfn_0x1b0_0047CC30();
	virtual void vfn_0x1b4_0047CC30();
	virtual void vfn_0x1b8_0047CC30();
	virtual void GetCellTextValue(int column, int row, cIGZString& text);   // 0x1bc
	virtual void SetCellTextValue(int column, int row, const char* text, uint32_t length, bool redraw, int flags);   // 0x1c0
	virtual void vfn_0x1c4_0047CC30();
	virtual void SetCellBitmap(int column, int row, class cIGZBuffer* buffer, bool redraw);   // 0x1c8
	virtual void vfn_0x1cc_0047CC30();
	virtual void vfn_0x1d0_0047CC30();
	virtual void vfn_0x1d4_0047CC30();
	virtual void vfn_0x1d8_0047CC30();
	virtual void vfn_0x1dc_0047CC30();
	virtual void vfn_0x1e0_0047CC30();
	virtual void vfn_0x1e4_0047CC30();
	virtual void vfn_0x1e8_0047CC30();
	virtual void vfn_0x1ec_0047CC30();
	virtual void vfn_0x1f0_0047CC30();
	virtual void vfn_0x1f4_0047CC30();
	virtual void vfn_0x1f8_0047CC30();
	virtual void vfn_0x1fc_0047CC30();
	virtual void vfn_0x200_0047CC30();
	virtual void vfn_0x204_0047CC30();
	virtual void vfn_0x208_0047CC30();
	virtual void vfn_0x20c(int a, int b, bool c, int option);   // 0x20c
};
class cIGZWin
{
public:
	virtual void vfn_0x00_0047CC30();
	virtual void vfn_0x04_0047CC30();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0047CC30();
	virtual void vfn_0x10_0047CC30();
	virtual bool Shutdown();   // 0x14
	virtual void vfn_0x18_0047CC30();
	virtual void vfn_0x1c_0047CC30();
	virtual void vfn_0x20_0047CC30();
	virtual void vfn_0x24_0047CC30();
	virtual void vfn_0x28_0047CC30();
	virtual void vfn_0x2c_0047CC30();
	virtual void vfn_0x30_0047CC30();
	virtual void vfn_0x34_0047CC30();
	virtual void vfn_0x38_0047CC30();
	virtual void vfn_0x3c_0047CC30();
	virtual void vfn_0x40_0047CC30();
	virtual void vfn_0x44_0047CC30();
	virtual void vfn_0x48_0047CC30();
	virtual void vfn_0x4c_0047CC30();
	virtual void vfn_0x50_0047CC30();
	virtual void vfn_0x54_0047CC30();
	virtual void vfn_0x58_0047CC30();
	virtual void vfn_0x5c_0047CC30();
	virtual void vfn_0x60_0047CC30();
	virtual void vfn_0x64_0047CC30();
	virtual void vfn_0x68_0047CC30();
	virtual void vfn_0x6c_0047CC30();
	virtual void vfn_0x70_0047CC30();
	virtual void vfn_0x74_0047CC30();
	virtual void vfn_0x78_0047CC30();
	virtual void vfn_0x7c_0047CC30();
	virtual void vfn_0x80_0047CC30();
	virtual void vfn_0x84_0047CC30();
	virtual void vfn_0x88_0047CC30();
	virtual void vfn_0x8c_0047CC30();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void** ppv);   // 0x90
	virtual void vfn_0x94_0047CC30();
	virtual void vfn_0x98_0047CC30();
	virtual void vfn_0x9c_0047CC30();
	virtual void vfn_0xa0_0047CC30();
	virtual void vfn_0xa4_0047CC30();
	virtual void vfn_0xa8_0047CC30();
	virtual void vfn_0xac_0047CC30();
	virtual void vfn_0xb0_0047CC30();
	virtual void vfn_0xb4_0047CC30();
	virtual void vfn_0xb8_0047CC30();
	virtual void vfn_0xbc_0047CC30();
	virtual void vfn_0xc0_0047CC30();
	virtual void vfn_0xc4_0047CC30();
	virtual void vfn_0xc8_0047CC30();
	virtual void vfn_0xcc_0047CC30();
	virtual void vfn_0xd0_0047CC30();
	virtual void vfn_0xd4_0047CC30();
	virtual void vfn_0xd8_0047CC30();
	virtual void vfn_0xdc_0047CC30();
	virtual void vfn_0xe0_0047CC30();
	virtual void vfn_0xe4_0047CC30();
	virtual void vfn_0xe8_0047CC30();
	virtual void vfn_0xec_0047CC30();
	virtual void vfn_0xf0_0047CC30();
	virtual void vfn_0xf4_0047CC30();
	virtual void vfn_0xf8_0047CC30();
	virtual void vfn_0xfc_0047CC30();
	virtual void vfn_0x100_0047CC30();
	virtual void vfn_0x104_0047CC30();
	virtual void vfn_0x108_0047CC30();
	virtual void vfn_0x10c_0047CC30();
	virtual void vfn_0x110_0047CC30();
	virtual void vfn_0x114_0047CC30();
	virtual void vfn_0x118_0047CC30();
	virtual void vfn_0x11c_0047CC30();
	virtual void vfn_0x120_0047CC30();
	virtual void vfn_0x124_0047CC30();
	virtual void vfn_0x128_0047CC30();
	virtual void vfn_0x12c_0047CC30();
	virtual void vfn_0x130_0047CC30();
	virtual void vfn_0x134_0047CC30();
	virtual void vfn_0x138_0047CC30();
	virtual void vfn_0x13c_0047CC30();
	virtual void vfn_0x140_0047CC30();
	virtual void vfn_0x144_0047CC30();
	virtual void vfn_0x148_0047CC30();
	virtual void vfn_0x14c_0047CC30();
	virtual void vfn_0x150_0047CC30();
	virtual void vfn_0x154_0047CC30();
	virtual void vfn_0x158_0047CC30();
	virtual void vfn_0x15c_0047CC30();
	virtual void vfn_0x160_0047CC30();
	virtual void vfn_0x164_0047CC30();
	virtual void vfn_0x168_0047CC30();
	virtual void vfn_0x16c_0047CC30();
	virtual void vfn_0x170_0047CC30();
	virtual void vfn_0x174_0047CC30();
	virtual void vfn_0x178_0047CC30();
	virtual void vfn_0x17c_0047CC30();
	virtual void vfn_0x180_0047CC30();
	virtual void vfn_0x184_0047CC30();
	virtual void vfn_0x188_0047CC30();
	virtual void vfn_0x18c_0047CC30();
	virtual void vfn_0x190_0047CC30();
	virtual void vfn_0x194_0047CC30();
	virtual void vfn_0x198_0047CC30();
	virtual void vfn_0x19c_0047CC30();
	virtual void vfn_0x1a0_0047CC30();
	virtual void vfn_0x1a4_0047CC30();
	virtual void vfn_0x1a8_0047CC30();
	virtual void vfn_0x1ac_0047CC30();
	virtual void vfn_0x1b0_0047CC30();
	virtual void vfn_0x1b4_0047CC30();
	virtual void vfn_0x1b8_0047CC30();
	virtual void vfn_0x1bc_0047CC30();
	virtual void vfn_0x1c0_0047CC30();
	virtual void vfn_0x1c4_0047CC30();
	virtual void vfn_0x1c8_0047CC30();
	virtual void vfn_0x1cc_0047CC30();
	virtual bool AddMessageFilter(cIGZWinProc_0047CC30* proc);   // 0x1d0
	virtual bool RemoveMessageFilter(cIGZWinProc_0047CC30* proc);   // 0x1d4
};
class cIGZWinMgr
{
public:
	virtual void vfn_0x00_0047CC30();
	virtual void vfn_0x04_0047CC30();
	virtual void vfn_0x08_0047CC30();
	virtual void vfn_0x0c_0047CC30();
	virtual void vfn_0x10_0047CC30();
	virtual void vfn_0x14_0047CC30();
	virtual void vfn_0x18_0047CC30();
	virtual void vfn_0x1c_0047CC30();
	virtual void vfn_0x20_0047CC30();
	virtual void vfn_0x24_0047CC30();
	virtual void vfn_0x28_0047CC30();
	virtual void vfn_0x2c_0047CC30();
	virtual void vfn_0x30_0047CC30();
	virtual void vfn_0x34_0047CC30();
	virtual void vfn_0x38_0047CC30();
	virtual void vfn_0x3c_0047CC30();
	virtual void vfn_0x40_0047CC30();
	virtual void vfn_0x44_0047CC30();
	virtual void vfn_0x48_0047CC30();
	virtual void vfn_0x4c_0047CC30();
	virtual void vfn_0x50_0047CC30();
	virtual void vfn_0x54_0047CC30();
	virtual void vfn_0x58_0047CC30();
	virtual void vfn_0x5c_0047CC30();
	virtual void vfn_0x60_0047CC30();
	virtual void vfn_0x64_0047CC30();
	virtual void vfn_0x68_0047CC30();
	virtual void vfn_0x6c_0047CC30();
	virtual void vfn_0x70_0047CC30();
	virtual void vfn_0x74_0047CC30();
	virtual void vfn_0x78_0047CC30();
	virtual void vfn_0x7c_0047CC30();
	virtual void vfn_0x80_0047CC30();
	virtual void vfn_0x84_0047CC30();
	virtual void vfn_0x88_0047CC30();
	virtual void vfn_0x8c_0047CC30();
	virtual void vfn_0x90_0047CC30();
	virtual void GZSetFocus(class cSC4WinLotConfigurationEditor_0047CC30* window);   // 0x94
	virtual void vfn_0x98_0047CC30();
	virtual void vfn_0x9c_0047CC30();
	virtual void vfn_0xa0_0047CC30();
	virtual uint32_t DoModalWin(cIGZWin* dialog);   // 0xa4
};
class cISC4App_0047CC30
{
public:
	virtual void vfn_0x00_0047CC30();
	virtual void vfn_0x04_0047CC30();
	virtual void vfn_0x08_0047CC30();
	virtual void vfn_0x0c_0047CC30();
	virtual void vfn_0x10_0047CC30();
	virtual void vfn_0x14_0047CC30();
	virtual void EndDialog(cIGZWin* dialog);   // 0x18
	virtual void vfn_0x1c_0047CC30();
	virtual void vfn_0x20_0047CC30();
	virtual void vfn_0x24_0047CC30();
	virtual void BeginDialog(cIGZWin* dialog, bool modal);   // 0x28
};
extern cIGZWin* gMainWindow_0047CC30;   // 0x00B43DC8
extern cISC4App_0047CC30* gApp_0047CC30;         // 0x00B43CE0
cIGZWin* LoadDialog_0047CC30(const cGZPersistResourceKey& key, cIGZWin* parent, uint32_t id);   // 0x005F9390
void RZSprintf_0047CC30(cRZString* out, const char* format, ...);   // 0x0090F574
unsigned long RZHexToULong_0047CC30(const char* text);   // 0x0090FCEF

class cGZWin   // the window base, 0x128 bytes
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	cIGZWinMgr* mWindowManager;        // 0x04
	char pad_0x08[0x120];
};
class cSC4WinLotConfigurationEditor_0047CC30 : public cGZWin, public cIGZWinProc_0047CC30   // the second base is at 0x128
{
public:
	bool DoSelectTexturesUI(std::vector<unsigned long>* chosenTextures, const std::vector<unsigned long>* currentTextures, int gridOption);
private:
	char pad_0x12c[0x98];
	std::vector<unsigned long> mTextureTypes;     // 0x1c4
	std::vector<cIGZBuffer*> mTextureBuffers;     // 0x1d0
};
#pragma code_seg(".text$0047CC30")
bool cSC4WinLotConfigurationEditor_0047CC30::DoSelectTexturesUI(std::vector<unsigned long>* chosenTextures, const std::vector<unsigned long>* currentTextures, int gridOption)
{
	bool accepted = false;
	cGZPersistResourceKey key(0, 0x96a006b0, 0x6987b3f7);
	// The parent is a local of its own, as in the other dialogs of this class (0x00480D10, 0x0047DDF0,
	// 0x0047E650, 0x00480770, 0x00486BA0): at 0x0047CC44 the key's address goes to eax while ecx still
	// holds this. With gMainWindow_0047CC30 written as the argument, this is copied to esi first.
	cIGZWin* parent = gMainWindow_0047CC30;
	cIGZWin* dialog = LoadDialog_0047CC30(key, parent, 0x6987b3f8);
	if (dialog)
	{
		cIGZWinGrid_0047CC30* grid;
		if (dialog->GetChildAs(0x6987b3f9, 0xdaa6b9be, (void**)&grid))
		{
			int row = 0;
			grid->ActLikeAListbox(2, 32, 0);
			grid->ClearSelection();
			if (!mTextureTypes.empty())
			{
				for (uint32_t i = 0; i < mTextureTypes.size(); i++)
				{
					unsigned long texture = mTextureTypes[i];
					cRZString text;
					RZSprintf_0047CC30(&text, "0x%08x", texture);
					grid->SetCellTextValue(0, row, text.data(), text.size(), true, 0);
					grid->SetCellBitmap(1, row, mTextureBuffers[row], true);
					if (currentTextures)
					{
						// a second variable: at 0x0047CD83 the value goes from ebp to a stack slot of its own for this
						// call, everything before the call uses ebp
						unsigned long wanted = texture;
						if (std::find(currentTextures->begin(), currentTextures->end(), wanted) != currentTextures->end())
							grid->AddCellToSelection(0, row, true);
					}
					row++;
				}
			}
			grid->vfn_0x20c(0, 0, true, gridOption);
			dialog->AddMessageFilter(this);
			gApp_0047CC30->BeginDialog(dialog, true);
			uint32_t button = mWindowManager->DoModalWin(dialog);
			gApp_0047CC30->EndDialog(dialog);
			mWindowManager->GZSetFocus(this);
			dialog->RemoveMessageFilter(this);
			if (button == 0x42b7c356)
			{
				cGridCell_0047CC30 cells[32];
				int count = 32;
				accepted = true;
				grid->GetSelections(cells, count);
				for (int i = 0; i < count; i++)
				{
					cRZString text;
					grid->GetCellTextValue(0, cells[i].row, text);
					unsigned long texture = RZHexToULong_0047CC30(text.c_str());
					if (texture)
						chosenTextures->push_back(texture);
				}
			}
			grid->Release();
		}
		dialog->Shutdown();
		dialog->Release();
	}
	return accepted;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
