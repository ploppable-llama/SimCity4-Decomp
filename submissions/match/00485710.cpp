struct cSC4LotConfigurationObject
{
	unsigned char type;
	unsigned char rotation;
	float x;                             // +0x04
	float y;                             // +0x08
	float z;                             // +0x0C
};
// GZOnKeyDown overrides slot +0x208
class cSC4WinLotConfigurationEditor
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void SelectTool(int buttonID, int);                  // +0x154
	virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184();
	virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c();
	virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4();
	virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc();
	virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8(); virtual void vfn_0x1dc(); virtual void vfn_0x1e0(); virtual void vfn_0x1e4();
	virtual void vfn_0x1e8(); virtual void vfn_0x1ec(); virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc();
	virtual void vfn_0x200(); virtual void vfn_0x204();
	virtual bool GZOnKeyDown(unsigned int key, unsigned int modifiers);   // +0x208
	virtual void vfn_0x20c(); virtual void vfn_0x210(); virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21c(); virtual void vfn_0x220();
	virtual void vfn_0x224(); virtual void vfn_0x228(); virtual void vfn_0x22c(); virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238();
	virtual void vfn_0x23c(); virtual void vfn_0x240(); virtual void vfn_0x244(); virtual void vfn_0x248(); virtual void vfn_0x24c(); virtual void vfn_0x250();
	virtual void vfn_0x254(); virtual void vfn_0x258(); virtual void vfn_0x25c();
	virtual void vfn_0x260(bool, bool, bool);
	virtual void vfn_0x264(); virtual void vfn_0x268(); virtual void vfn_0x26c(); virtual void vfn_0x270(); virtual void vfn_0x274(); virtual void vfn_0x278();
	virtual void vfn_0x27c();

	bool WinMgrCall28();                                         // 0x99BE0A (cGZWin)
	void SelectTool1();                                          // 0x483920
	void SelectTool5();                                          // 0x483AA0
	void SelectTool3(bool, bool);                                // 0x483A20
	void SelectTool4();                                          // 0x4839A0
	void SelectTool8();                                          // 0x47B0D0
	bool Save(bool, bool);                                       // 0x4852A0
	void CenterCamera();                                         // 0x47B700
	bool ShowHelp(int);                                          // 0x47CB70
	void Nudge(cSC4LotConfigurationObject *object, unsigned int key, unsigned int modifiers);    // 0x485040
	void Rotate(cSC4LotConfigurationObject *object, unsigned int key, unsigned int modifiers);   // 0x484D40
	void Mirror(cSC4LotConfigurationObject *object, unsigned int key, unsigned int modifiers);   // 0x484DD0
	void Duplicate(const cSC4LotConfigurationObject &object, unsigned int key, unsigned int modifiers);   // 0x484E10
	void DeleteLotConfigurationObject(cSC4LotConfigurationObject *object, bool confirm);         // 0x480170
	void SetTitle();                                             // 0x47F0B0
	void TriggerLotConfigurationRedraw();                        // 0x47E870
	void FUN_0047c660();

	char pad_0x04[0x128];
	bool modified;                                               // +0x12C
	char pad_0x12d[0x13];
	int selectButtonID;                                          // +0x140
	char pad_0x144[0x58];
	int tool;                                                    // +0x19C
	char pad_0x1a0[0x10];
	cSC4LotConfigurationObject *selectedObject;                  // +0x1B0
	char pad_0x1b4[4];
	bool field_0x1b8;
	char pad_0x1b9[0x23];
	unsigned char viewMode;                                      // +0x1DC
};
#pragma code_seg(".text$00485710")
bool cSC4WinLotConfigurationEditor::GZOnKeyDown(unsigned int key, unsigned int modifiers)
{
	if (!WinMgrCall28())
	{
		field_0x1b8 = false;
		bool shift = (modifiers & 1) != 0;
		bool control = (modifiers & 2) != 0;
		bool alt = (modifiers & 4) != 0;
		if (key == 0x1b)
		{
			tool = 0;
			SelectTool(selectButtonID, 1);
		}
		else if (key == 'C')
		{
			if (++viewMode == 7)
				viewMode = 0;
			vfn_0x27c();
		}
		else if (key == 'B')
			SelectTool1();
		else if (key == 'T')
			SelectTool5();
		else if (key == 'P')
			SelectTool3(!shift, !(control && !shift));
		else if (key == 'F')
		{
			if (!shift && !control)
				SelectTool4();
			else
				SelectTool8();
		}
		else if (key == 'S')
		{
			if (control)
			{
				if (shift)
					vfn_0x260(false, true, true);
				else if (alt)
					vfn_0x260(true, true, true);
				else
					Save(true, true);
			}
		}
		else if (key == 'G')
			CenterCamera();
		else if (key == 'R')
			vfn_0x27c();
		else if (key == 0x70)
			ShowHelp(0);
		else if (selectedObject)
		{
			if (key == 0x25)
				Nudge(selectedObject, key, modifiers);
			else if (key == 0x26)
				Nudge(selectedObject, key, modifiers);
			else if (key == 0x27)
				Nudge(selectedObject, key, modifiers);
			else if (key == 0x28)
				Nudge(selectedObject, key, modifiers);
			else if (key == 0x21 || key == 0x22)
				Rotate(selectedObject, key, modifiers);
			else if (key == 'M')
				Mirror(selectedObject, key, modifiers);
			else if (key == 'D')
			{
				if (control)
					Duplicate(*selectedObject, key, modifiers);
			}
			else if (key == 0x2e || key == 8)
				DeleteLotConfigurationObject(selectedObject, true);
			else if (key == 0x24)
			{
				if (selectedObject->y != 0.0f)
				{
					selectedObject->y = 0.0f;
					modified = true;
					SetTitle();
					TriggerLotConfigurationRedraw();
				}
			}
			else if (key == 'N')
				FUN_0047c660();
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
