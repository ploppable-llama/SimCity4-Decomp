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
struct cGridCell { int column, row; };

class cIGZWinProc
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage(class cIGZWin* window, void* message);
};
class cIGZWinGrid
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void SetColumns(int count, int width, int flags);   // 0x78
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void GetSelectedCells(cGridCell* cells, int& count);   // 0xa4
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void SelectCell(int column, int row, bool select);   // 0xb0
	virtual void vfn_0xb4();
	virtual void RemoveAllRows();   // 0xb8
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void GetCellText(int column, int row, cIGZString& text);   // 0x1bc
	virtual void SetCellText(int column, int row, const char* text, uint32_t length, bool redraw, int flags);   // 0x1c0
	virtual void vfn_0x1c4();
	virtual void SetCellBuffer(int column, int row, class cIGZBuffer* buffer, bool redraw);   // 0x1c8
	virtual void vfn_0x1cc();
	virtual void vfn_0x1d0();
	virtual void vfn_0x1d4();
	virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual void vfn_0x1e0();
	virtual void vfn_0x1e4();
	virtual void vfn_0x1e8();
	virtual void vfn_0x1ec();
	virtual void vfn_0x1f0();
	virtual void vfn_0x1f4();
	virtual void vfn_0x1f8();
	virtual void vfn_0x1fc();
	virtual void vfn_0x200();
	virtual void vfn_0x204();
	virtual void vfn_0x208();
	virtual void vfn_0x20c(int a, int b, bool c, int option);   // 0x20c
};
class cIGZWin
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool Shutdown();   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void** ppv);   // 0x90
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual bool AddWinProc(cIGZWinProc* proc);   // 0x1d0
	virtual bool RemoveWinProc(cIGZWinProc* proc);   // 0x1d4
};
class cIGZWinMgr
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void ReleaseFocus(class cSC4WinLotConfigurationEditor* window);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual uint32_t DoModal(cIGZWin* dialog);   // 0xa4
};
class cISC4App
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void EndDialog(cIGZWin* dialog);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void BeginDialog(cIGZWin* dialog, bool modal);   // 0x28
};
extern cIGZWin* gMainWindow;   // 0x00B43DC8
extern cISC4App* gApp;         // 0x00B43CE0
cIGZWin* LoadDialog(const cGZPersistResourceKey& key, cIGZWin* parent, uint32_t id);   // 0x005F9390
void RZSprintf(cRZString* out, const char* format, ...);   // 0x0090F574
unsigned long RZHexToULong(const char* text);   // 0x0090FCEF

class cGZWin   // the window base, 0x128 bytes
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	cIGZWinMgr* mWindowManager;        // 0x04
	char pad_0x08[0x120];
};
class cSC4WinLotConfigurationEditor : public cGZWin, public cIGZWinProc   // the second base is at 0x128
{
public:
	bool DoSelectTexturesUI(std::vector<unsigned long>* chosenTextures, const std::vector<unsigned long>* currentTextures, int gridOption);
private:
	char pad_0x12c[0x98];
	std::vector<unsigned long> mTextureTypes;     // 0x1c4
	std::vector<cIGZBuffer*> mTextureBuffers;     // 0x1d0
};
#pragma code_seg(".text$0047CC30")
bool cSC4WinLotConfigurationEditor::DoSelectTexturesUI(std::vector<unsigned long>* chosenTextures, const std::vector<unsigned long>* currentTextures, int gridOption)
{
	bool accepted = false;
	cGZPersistResourceKey key(0, 0x96a006b0, 0x6987b3f7);
	// The parent is a local of its own, as in the other dialogs of this class (0x00480D10, 0x0047DDF0,
	// 0x0047E650, 0x00480770, 0x00486BA0): at 0x0047CC44 the key's address goes to eax while ecx still
	// holds this. With gMainWindow written as the argument, this is copied to esi first.
	cIGZWin* parent = gMainWindow;
	cIGZWin* dialog = LoadDialog(key, parent, 0x6987b3f8);
	if (dialog)
	{
		cIGZWinGrid* grid;
		if (dialog->GetChildAs(0x6987b3f9, 0xdaa6b9be, (void**)&grid))
		{
			int row = 0;
			grid->SetColumns(2, 32, 0);
			grid->RemoveAllRows();
			if (!mTextureTypes.empty())
			{
				for (uint32_t i = 0; i < mTextureTypes.size(); i++)
				{
					unsigned long texture = mTextureTypes[i];
					cRZString text;
					RZSprintf(&text, "0x%08x", texture);
					grid->SetCellText(0, row, text.data(), text.size(), true, 0);
					grid->SetCellBuffer(1, row, mTextureBuffers[row], true);
					if (currentTextures)
					{
						// a second variable: at 0x0047CD83 the value goes from ebp to a stack slot of its own for this
						// call, everything before the call uses ebp
						unsigned long wanted = texture;
						if (std::find(currentTextures->begin(), currentTextures->end(), wanted) != currentTextures->end())
							grid->SelectCell(0, row, true);
					}
					row++;
				}
			}
			grid->vfn_0x20c(0, 0, true, gridOption);
			dialog->AddWinProc(this);
			gApp->BeginDialog(dialog, true);
			uint32_t button = mWindowManager->DoModal(dialog);
			gApp->EndDialog(dialog);
			mWindowManager->ReleaseFocus(this);
			dialog->RemoveWinProc(this);
			if (button == 0x42b7c356)
			{
				cGridCell cells[32];
				int count = 32;
				accepted = true;
				grid->GetSelectedCells(cells, count);
				for (int i = 0; i < count; i++)
				{
					cRZString text;
					grid->GetCellText(0, cells[i].row, text);
					unsigned long texture = RZHexToULong(text.c_str());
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
