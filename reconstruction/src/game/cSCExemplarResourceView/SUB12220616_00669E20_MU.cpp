void __cdecl FreeString_00669E20(void *p);                       // 0x90CF63
class cRZString
{
public:
	cRZString(const char *text);                         // 0x408480
	virtual ~cRZString() { if (buffer) FreeString_00669E20(buffer); }
	char *buffer, *finish, *capacity;
	int references;
};
class cGZFont_00669E20;
class cGZWin
{
public:
	virtual void vfn_0x00_00669E20(); virtual void vfn_0x04_00669E20(); virtual void vfn_0x08_00669E20(); virtual void vfn_0x0c_00669E20(); virtual void vfn_0x10_00669E20(); virtual void vfn_0x14_00669E20(); virtual void vfn_0x18_00669E20(); virtual void vfn_0x1c_00669E20(); virtual void vfn_0x20_00669E20(); virtual void vfn_0x24_00669E20(); virtual void vfn_0x28_00669E20(); virtual void vfn_0x2c_00669E20(); virtual void vfn_0x30_00669E20(); virtual void vfn_0x34_00669E20();
	virtual void ChildAdd(cGZWin *child);                               // +0x38
	virtual void vfn_0x3c_00669E20(); virtual void vfn_0x40_00669E20(); virtual void vfn_0x44_00669E20(); virtual void vfn_0x48_00669E20(); virtual void vfn_0x4c_00669E20(); virtual void vfn_0x50_00669E20(); virtual void vfn_0x54_00669E20(); virtual void vfn_0x58_00669E20(); virtual void vfn_0x5c_00669E20(); virtual void vfn_0x60_00669E20(); virtual void vfn_0x64_00669E20(); virtual void vfn_0x68_00669E20(); virtual void vfn_0x6c_00669E20(); virtual void vfn_0x70_00669E20(); virtual void vfn_0x74_00669E20(); virtual void vfn_0x78_00669E20(); virtual void vfn_0x7c_00669E20(); virtual void vfn_0x80_00669E20(); virtual void vfn_0x84_00669E20(); virtual void vfn_0x88_00669E20(); virtual void vfn_0x8c_00669E20(); virtual void vfn_0x90_00669E20(); virtual void vfn_0x94_00669E20(); virtual void vfn_0x98_00669E20(); virtual void vfn_0x9c_00669E20(); virtual void vfn_0xa0_00669E20();
	virtual int GetW();                                             // +0xa4
	virtual int GetH();                                            // +0xa8
	virtual void vfn_0xac_00669E20(); virtual void vfn_0xb0_00669E20(); virtual void vfn_0xb4_00669E20(); virtual void vfn_0xb8_00669E20(); virtual void vfn_0xbc_00669E20(); virtual void vfn_0xc0_00669E20(); virtual void vfn_0xc4_00669E20(); virtual void vfn_0xc8_00669E20(); virtual void vfn_0xcc_00669E20(); virtual void vfn_0xd0_00669E20(); virtual void vfn_0xd4_00669E20(); virtual void vfn_0xd8_00669E20();
	virtual void SetArea(int left, int top, int width, int height);     // +0xdc
	virtual void GZWinMoveTo(int x, int y);                                  // +0xe0
	virtual void vfn_0xe4_00669E20(); virtual void vfn_0xe8_00669E20(); virtual void vfn_0xec_00669E20(); virtual void vfn_0xf0_00669E20(); virtual void vfn_0xf4_00669E20(); virtual void vfn_0xf8_00669E20(); virtual void vfn_0xfc_00669E20();
	virtual void SetID(unsigned int id);                                // +0x100
	virtual void vfn_0x104_00669E20(); virtual void vfn_0x108_00669E20(); virtual void vfn_0x10c_00669E20(); virtual void vfn_0x110_00669E20(); virtual void vfn_0x114_00669E20(); virtual void vfn_0x118_00669E20(); virtual void vfn_0x11c_00669E20(); virtual void vfn_0x120_00669E20(); virtual void vfn_0x124_00669E20(); virtual void vfn_0x128_00669E20(); virtual void vfn_0x12c_00669E20(); virtual void vfn_0x130_00669E20(); virtual void vfn_0x134_00669E20(); virtual void vfn_0x138_00669E20(); virtual void vfn_0x13c_00669E20(); virtual void vfn_0x140_00669E20(); virtual void vfn_0x144_00669E20(); virtual void vfn_0x148_00669E20(); virtual void vfn_0x14c_00669E20(); virtual void vfn_0x150_00669E20(); virtual void vfn_0x154_00669E20(); virtual void vfn_0x158_00669E20(); virtual void vfn_0x15c_00669E20(); virtual void vfn_0x160_00669E20(); virtual void vfn_0x164_00669E20(); virtual void vfn_0x168_00669E20(); virtual void vfn_0x16c_00669E20(); virtual void vfn_0x170_00669E20(); virtual void vfn_0x174_00669E20(); virtual void vfn_0x178_00669E20(); virtual void vfn_0x17c_00669E20(); virtual void vfn_0x180_00669E20(); virtual void vfn_0x184_00669E20(); virtual void vfn_0x188_00669E20(); virtual void vfn_0x18c_00669E20(); virtual void vfn_0x190_00669E20(); virtual void vfn_0x194_00669E20(); virtual void vfn_0x198_00669E20(); virtual void vfn_0x19c_00669E20(); virtual void vfn_0x1a0_00669E20(); virtual void vfn_0x1a4_00669E20();
	virtual void SetFillColor(int color);                               // +0x1a8
	virtual void vfn_0x1ac_00669E20();
	virtual int MakeFillColor(int red, int green, int blue);                // +0x1b0
};
class cIGZWinGrid_00669E20
{
public:
	virtual void vfn_0x00_00669E20(); virtual void vfn_0x04_00669E20();
	virtual void Release();                                             // +0x08
	virtual void vfn_0x0c_00669E20(); virtual void vfn_0x10_00669E20();
	virtual cGZWin *AsIGZWin();                                         // +0x14
	virtual void vfn_0x18_00669E20(); virtual void vfn_0x1c_00669E20(); virtual void vfn_0x20_00669E20(); virtual void vfn_0x24_00669E20();
	virtual void SetFlags(int flags);                                   // +0x28
	virtual void vfn_0x2c_00669E20(); virtual void vfn_0x30_00669E20(); virtual void vfn_0x34_00669E20(); virtual void vfn_0x38_00669E20(); virtual void vfn_0x3c_00669E20(); virtual void vfn_0x40_00669E20();
	virtual void SetDefaultFontColor(int color, int index);                        // +0x44
	virtual void vfn_0x48_00669E20(); virtual void vfn_0x4c_00669E20(); virtual void vfn_0x50_00669E20(); virtual void vfn_0x54_00669E20(); virtual void vfn_0x58_00669E20(); virtual void vfn_0x5c_00669E20(); virtual void vfn_0x60_00669E20(); virtual void vfn_0x64_00669E20(); virtual void vfn_0x68_00669E20(); virtual void vfn_0x6c_00669E20(); virtual void vfn_0x70_00669E20(); virtual void vfn_0x74_00669E20();
	virtual void ActLikeAListbox(int count, int editable, int flags); // +0x78
	virtual void vfn_0x7c_00669E20(); virtual void vfn_0x80_00669E20(); virtual void vfn_0x84_00669E20(); virtual void vfn_0x88_00669E20(); virtual void vfn_0x8c_00669E20(); virtual void vfn_0x90_00669E20(); virtual void vfn_0x94_00669E20(); virtual void vfn_0x98_00669E20(); virtual void vfn_0x9c_00669E20(); virtual void vfn_0xa0_00669E20(); virtual void vfn_0xa4_00669E20(); virtual void vfn_0xa8_00669E20(); virtual void vfn_0xac_00669E20(); virtual void vfn_0xb0_00669E20(); virtual void vfn_0xb4_00669E20(); virtual void vfn_0xb8_00669E20(); virtual void vfn_0xbc_00669E20(); virtual void vfn_0xc0_00669E20(); virtual void vfn_0xc4_00669E20(); virtual void vfn_0xc8_00669E20(); virtual void vfn_0xcc_00669E20(); virtual void vfn_0xd0_00669E20(); virtual void vfn_0xd4_00669E20(); virtual void vfn_0xd8_00669E20(); virtual void vfn_0xdc_00669E20(); virtual void vfn_0xe0_00669E20(); virtual void vfn_0xe4_00669E20(); virtual void vfn_0xe8_00669E20(); virtual void vfn_0xec_00669E20(); virtual void vfn_0xf0_00669E20(); virtual void vfn_0xf4_00669E20(); virtual void vfn_0xf8_00669E20(); virtual void vfn_0xfc_00669E20(); virtual void vfn_0x100_00669E20();
	virtual void SetColumnWidth(int column, int count, int width);      // +0x104
};
class cIGZWinCtrlMgr_00669E20
{
public:
	virtual void vfn_0x00_00669E20(); virtual void vfn_0x04_00669E20(); virtual void vfn_0x08_00669E20(); virtual void vfn_0x0c_00669E20(); virtual void vfn_0x10_00669E20();
	virtual cGZFont_00669E20 *SystemFont(unsigned int id);                          // +0x14
};
class cIGZCOM
{
public:
	virtual void vfn_0x00_00669E20(); virtual void vfn_0x04_00669E20(); virtual void vfn_0x08_00669E20();
	virtual bool GetClassObject(unsigned int clsid, unsigned int iid, void **object);   // +0x0c
};
cIGZWinCtrlMgr_00669E20 *RZGetWinCtrlMgr_00669E20();                      // 0x913C72
cIGZCOM *RZGetCOM_00669E20();                                    // 0x90DDF1
const int kCohortType = 0x05342861;
class cPropertyListView_00669E20 : public cGZWin
{
public:
	bool Init();
	char pad_0x004[0xe4];
	int resourceType;                                   // +0xe8
	char pad_0x0ec[0x10];
	bool readOnly;                                      // +0xfc
	bool IsInitialized();                               // 0x99BC31
	bool InitView_00669E20();                                    // 0x675B00
	bool FinishInit_00669E20();                                  // 0x99C2C3
	cGZWin *CreateButton_00669E20(int x, int y, unsigned int id, unsigned int group, unsigned int instance, const cRZString &caption);   // 0x675DF0
	cGZWin *CreateLabel_00669E20(int x, int y, const cRZString &caption, cGZFont_00669E20 *font);   // 0x675C90
};
#pragma code_seg(".text$00669E20")
bool cPropertyListView_00669E20::Init()
{
	GetH();
	cGZFont_00669E20 *textFont = RZGetWinCtrlMgr_00669E20()->SystemFont(0x68963c4c);
	cGZFont_00669E20 *titleFont = RZGetWinCtrlMgr_00669E20()->SystemFont(0xc8963c5c);
	if (IsInitialized())
		return true;
	SetFillColor(MakeFillColor(240, 240, 240));
	bool ready = InitView_00669E20();
	if (!ready)
		return ready;
	int x = GetW();
	int y = GetH() - 5;
	if (!readOnly)
	{
		cGZWin *button = CreateButton_00669E20(0, 0, 0x2004, 0x22dec92d, 0xda0adbaa, cRZString("Save Resource"));
		x += -5 - button->GetW();
		y -= button->GetH();
		button->GZWinMoveTo(x, y);
		button = CreateButton_00669E20(0, 0, 0x2002, 0x22dec92d, 0xda0adba8, cRZString("Add New Property"));
		x += -5 - button->GetW();
		button->GZWinMoveTo(x, y);
		button = CreateButton_00669E20(0, 0, 0x200e, 0x22dec92d, 0xda0adbad, cRZString("Edit Selected Property"));
		x += -5 - button->GetW();
		button->GZWinMoveTo(x, y);
		button = CreateButton_00669E20(0, 0, 0x2003, 0x22dec92d, 0xda0adba9, cRZString("Delete Selected Property"));
		x += -5 - button->GetW();
		button->GZWinMoveTo(x, y);
		button = CreateButton_00669E20(0, 0, 0x2006, 0x22dec92d, 0xda0adbab, cRZString("Assign Cohort"));
		x += -5 - button->GetW();
		button->GZWinMoveTo(x, y);
		button = CreateButton_00669E20(0, 0, 0x200a, 0x22dec92d, 0xda0adbac, cRZString("Unassign Cohort"));
		x += -5 - button->GetW();
		button->GZWinMoveTo(x, y);
	}
	int nameWidth = GetW() / 2;
	int valueWidth = GetW() / 2;
	cGZWin *label;
	if (resourceType == kCohortType)
		label = CreateLabel_00669E20(5, 0, cRZString("Cohort Properties"), titleFont);
	else
		label = CreateLabel_00669E20(5, 0, cRZString("Exemplar Properties"), titleFont);
	int top = label->GetH() + 3;
	CreateLabel_00669E20(5, top, cRZString("Name"), textFont);
	label = CreateLabel_00669E20(nameWidth + 10, top, cRZString("Value"), textFont);
	top += label->GetH() + 3;
	cIGZWinGrid_00669E20 *grid;
	if (RZGetCOM_00669E20()->GetClassObject(0xdaa6b9bf, 0xdaa6b9be, (void **)&grid))
	{
		cGZWin *window = grid->AsIGZWin();
		window->SetArea(5, top, GetW() - 5, GetH() + top - 115);
		top += window->GetH() + 5;
		window->SetID(0x3a0f0f21);
		grid->ActLikeAListbox(2, !readOnly, 0);
		grid->SetColumnWidth(0, 1, nameWidth);
		grid->SetColumnWidth(1, 1, valueWidth);
		grid->SetFlags(0x100);
		grid->SetDefaultFontColor(MakeFillColor(0, 0, 0), 0);
		grid->SetDefaultFontColor(MakeFillColor(240, 240, 240), 1);
		grid->SetDefaultFontColor(MakeFillColor(240, 240, 240), 4);
		grid->SetDefaultFontColor(MakeFillColor(0, 0, 0), 5);
		window = grid->AsIGZWin();
		window->SetFillColor(MakeFillColor(240, 240, 240));
		ChildAdd(grid->AsIGZWin());
		grid->Release();
	}
	if (resourceType == kCohortType)
		label = CreateLabel_00669E20(5, top, cRZString("Parent Cohort Properties"), titleFont);
	else
		label = CreateLabel_00669E20(5, top, cRZString("Assigned Cohort Properties"), titleFont);
	top += label->GetH() + 3;
	int parentLeft = label->GetW() + 10;
	label = CreateLabel_00669E20(parentLeft, top, cRZString("(none)"), textFont);
	label->SetArea(0, 0, 250, 20);
	label->SetID(0x3a0f0f23);
	top += -3 - label->GetH();
	label->GZWinMoveTo(parentLeft, top);
	label->GetH();
	return FinishInit_00669E20();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
