void __cdecl FreeString(void *p);                       // 0x90CF63
class cRZString
{
public:
	cRZString(const char *text);                         // 0x408480
	virtual ~cRZString() { if (buffer) FreeString(buffer); }
	char *buffer, *finish, *capacity;
	int references;
};
class cGZFont;
class cGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void AddChild(cGZWin *child);                               // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int GetWidth();                                             // +0xa4
	virtual int GetHeight();                                            // +0xa8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void SetArea(int left, int top, int width, int height);     // +0xdc
	virtual void MoveTo(int x, int y);                                  // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void SetId(unsigned int id);                                // +0x100
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4();
	virtual void SetFillColor(int color);                               // +0x1a8
	virtual void vfn_0x1ac();
	virtual int MakeColor(int red, int green, int blue);                // +0x1b0
};
class cIGZWinGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();                                             // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cGZWin *AsWindow();                                         // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetFlags(int flags);                                   // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void SetColor(int color, int index);                        // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetColumnOptions(int count, int editable, int flags); // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void SetColumnWidth(int column, int count, int width);      // +0x104
};
class cIGZWinCtrlMgr
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cGZFont *GetFont(unsigned int id);                          // +0x14
};
class cIGZCOM
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetClassObject(unsigned int clsid, unsigned int iid, void **object);   // +0x0c
};
cIGZWinCtrlMgr *RZGetWinCtrlMgr();                      // 0x913C72
cIGZCOM *RZGetCOM();                                    // 0x90DDF1
const int kCohortType = 0x05342861;
class cPropertyListView : public cGZWin
{
public:
	bool Init();
	char pad_0x004[0xe4];
	int resourceType;                                   // +0xe8
	char pad_0x0ec[0x10];
	bool readOnly;                                      // +0xfc
	bool IsInitialized();                               // 0x99BC31
	bool InitView();                                    // 0x675B00
	bool FinishInit();                                  // 0x99C2C3
	cGZWin *CreateButton(int x, int y, unsigned int id, unsigned int group, unsigned int instance, const cRZString &caption);   // 0x675DF0
	cGZWin *CreateLabel(int x, int y, const cRZString &caption, cGZFont *font);   // 0x675C90
};
#pragma code_seg(".text$00669E20")
bool cPropertyListView::Init()
{
	GetHeight();
	cGZFont *textFont = RZGetWinCtrlMgr()->GetFont(0x68963c4c);
	cGZFont *titleFont = RZGetWinCtrlMgr()->GetFont(0xc8963c5c);
	if (IsInitialized())
		return true;
	SetFillColor(MakeColor(240, 240, 240));
	bool ready = InitView();
	if (!ready)
		return ready;
	int x = GetWidth();
	int y = GetHeight() - 5;
	if (!readOnly)
	{
		cGZWin *button = CreateButton(0, 0, 0x2004, 0x22dec92d, 0xda0adbaa, cRZString("Save Resource"));
		x += -5 - button->GetWidth();
		y -= button->GetHeight();
		button->MoveTo(x, y);
		button = CreateButton(0, 0, 0x2002, 0x22dec92d, 0xda0adba8, cRZString("Add New Property"));
		x += -5 - button->GetWidth();
		button->MoveTo(x, y);
		button = CreateButton(0, 0, 0x200e, 0x22dec92d, 0xda0adbad, cRZString("Edit Selected Property"));
		x += -5 - button->GetWidth();
		button->MoveTo(x, y);
		button = CreateButton(0, 0, 0x2003, 0x22dec92d, 0xda0adba9, cRZString("Delete Selected Property"));
		x += -5 - button->GetWidth();
		button->MoveTo(x, y);
		button = CreateButton(0, 0, 0x2006, 0x22dec92d, 0xda0adbab, cRZString("Assign Cohort"));
		x += -5 - button->GetWidth();
		button->MoveTo(x, y);
		button = CreateButton(0, 0, 0x200a, 0x22dec92d, 0xda0adbac, cRZString("Unassign Cohort"));
		x += -5 - button->GetWidth();
		button->MoveTo(x, y);
	}
	int nameWidth = GetWidth() / 2;
	int valueWidth = GetWidth() / 2;
	cGZWin *label;
	if (resourceType == kCohortType)
		label = CreateLabel(5, 0, cRZString("Cohort Properties"), titleFont);
	else
		label = CreateLabel(5, 0, cRZString("Exemplar Properties"), titleFont);
	int top = label->GetHeight() + 3;
	CreateLabel(5, top, cRZString("Name"), textFont);
	label = CreateLabel(nameWidth + 10, top, cRZString("Value"), textFont);
	top += label->GetHeight() + 3;
	cIGZWinGrid *grid;
	if (RZGetCOM()->GetClassObject(0xdaa6b9bf, 0xdaa6b9be, (void **)&grid))
	{
		cGZWin *window = grid->AsWindow();
		window->SetArea(5, top, GetWidth() - 5, GetHeight() + top - 115);
		top += window->GetHeight() + 5;
		window->SetId(0x3a0f0f21);
		grid->SetColumnOptions(2, !readOnly, 0);
		grid->SetColumnWidth(0, 1, nameWidth);
		grid->SetColumnWidth(1, 1, valueWidth);
		grid->SetFlags(0x100);
		grid->SetColor(MakeColor(0, 0, 0), 0);
		grid->SetColor(MakeColor(240, 240, 240), 1);
		grid->SetColor(MakeColor(240, 240, 240), 4);
		grid->SetColor(MakeColor(0, 0, 0), 5);
		window = grid->AsWindow();
		window->SetFillColor(MakeColor(240, 240, 240));
		AddChild(grid->AsWindow());
		grid->Release();
	}
	if (resourceType == kCohortType)
		label = CreateLabel(5, top, cRZString("Parent Cohort Properties"), titleFont);
	else
		label = CreateLabel(5, top, cRZString("Assigned Cohort Properties"), titleFont);
	top += label->GetHeight() + 3;
	int parentLeft = label->GetWidth() + 10;
	label = CreateLabel(parentLeft, top, cRZString("(none)"), textFont);
	label->SetArea(0, 0, 250, 20);
	label->SetId(0x3a0f0f23);
	top += -3 - label->GetHeight();
	label->MoveTo(parentLeft, top);
	label->GetHeight();
	return FinishInit();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
