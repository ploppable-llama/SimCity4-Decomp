typedef unsigned int uint32_t;

// one network intersection piece; the four arrow/tab links name the piece shown next
struct cSC4NetworkIntersectionRule_00660E60
{
	char pad_0x00[0xec];
	int homePiece;     // +0xec
	int endPiece;      // +0xf0
	int backTabPiece;  // +0xf4
	int tabPiece;      // +0xf8
};
cSC4NetworkIntersectionRule_00660E60 *GetIntersectionRule_00660E60(int piece);   // 0x00625380

class cIGZWin;
class cIGZWinMgr
{
public:
	virtual void vfn_0x00_00660E60(); virtual void vfn_0x04_00660E60(); virtual void vfn_0x08_00660E60(); virtual void vfn_0x0c_00660E60();
	virtual void vfn_0x10_00660E60(); virtual void vfn_0x14_00660E60(); virtual void vfn_0x18_00660E60(); virtual void vfn_0x1c_00660E60();
	virtual void vfn_0x20_00660E60(); virtual void vfn_0x24_00660E60(); virtual void vfn_0x28_00660E60(); virtual void vfn_0x2c_00660E60();
	virtual void vfn_0x30_00660E60(); virtual void vfn_0x34_00660E60(); virtual void vfn_0x38_00660E60(); virtual void vfn_0x3c_00660E60();
	virtual void vfn_0x40_00660E60(); virtual void vfn_0x44_00660E60(); virtual void vfn_0x48_00660E60(); virtual void vfn_0x4c_00660E60();
	virtual void vfn_0x50_00660E60(); virtual void vfn_0x54_00660E60(); virtual void vfn_0x58_00660E60(); virtual void vfn_0x5c_00660E60();
	virtual void vfn_0x60_00660E60(); virtual void vfn_0x64_00660E60(); virtual void vfn_0x68_00660E60(); virtual void vfn_0x6c_00660E60();
	virtual void vfn_0x70_00660E60(); virtual void vfn_0x74_00660E60(); virtual void vfn_0x78_00660E60(); virtual void vfn_0x7c_00660E60();
	virtual void vfn_0x80_00660E60(); virtual void vfn_0x84_00660E60();
	virtual void GetCursorRelativePosition(cIGZWin *win, int *x, int *z);   // +0x88
};
class cIGZWin
{
public:
	virtual void vfn_0x00_00660E60(); virtual void vfn_0x04_00660E60(); virtual void vfn_0x08_00660E60(); virtual void vfn_0x0c_00660E60();
	virtual void vfn_0x10_00660E60(); virtual void vfn_0x14_00660E60();
	virtual cIGZWinMgr *GetWindowManager();   // +0x18
};
class cISC4View3DWin_00660E60
{
public:
	virtual void vfn_0x00_00660E60(); virtual void vfn_0x04_00660E60(); virtual void vfn_0x08_00660E60();
	virtual cIGZWin *AsIGZWin();   // +0x0c
};
// codegen-only: small class with operator=, plain uint32_t and inline setter tested (the store then moves
// behind the vtable load; the binary stores the id first)
struct cCursorID_00660E60
{
	uint32_t id;
	cCursorID_00660E60 &operator=(uint32_t newID) { id = newID; return *this; }
};
class cSC4ViewInputControl_00660E60
{
public:
	virtual void vfn_0x00_00660E60(); virtual void vfn_0x04_00660E60(); virtual void vfn_0x08_00660E60(); virtual void vfn_0x0c_00660E60();
	virtual void vfn_0x10_00660E60(); virtual void vfn_0x14_00660E60(); virtual void vfn_0x18_00660E60(); virtual void vfn_0x1c_00660E60();
	virtual void vfn_0x20_00660E60(); virtual void vfn_0x24_00660E60(); virtual void vfn_0x28_00660E60(); virtual void vfn_0x2c_00660E60();
	virtual void vfn_0x30_00660E60(); virtual void vfn_0x34_00660E60(); virtual void vfn_0x38_00660E60(); virtual void vfn_0x3c_00660E60();
	virtual void vfn_0x40_00660E60(); virtual void vfn_0x44_00660E60(); virtual void vfn_0x48_00660E60(); virtual void vfn_0x4c_00660E60();
	virtual void OnMouseMove_00660E60(int x, int z, uint32_t modifiers);   // +0x50
	virtual void vfn_0x54_00660E60(); virtual void vfn_0x58_00660E60(); virtual void vfn_0x5c_00660E60(); virtual void vfn_0x60_00660E60();
	virtual void vfn_0x64_00660E60(); virtual void vfn_0x68_00660E60();
	virtual void EndInput_00660E60();   // +0x6c
	bool IsOnTop_00660E60();            // 0x005FB190
	char pad_0x04[0x1c - 4];
	cISC4View3DWin_00660E60 *view;      // +0x1c
	char pad_0x20[0x30 - 0x20];
	cCursorID_00660E60 cursorID;        // +0x30
	char pad_0x34[0x4c - 0x34];
};
class cSC4ViewInputControlNetworkIntxTool_00660E60 : public cSC4ViewInputControl_00660E60
{
public:
	bool OnKeyDown(uint32_t key, uint32_t modifiers);
	// codegen-only: __forceinline, plain form tested (stays out of line)
	__forceinline void RefreshPiece_00660E60()
	{
		int x, z;
		view->AsIGZWin()->GetWindowManager()->GetCursorRelativePosition(view->AsIGZWin(), &x, &z);
		cursorID = 0x501502f9;
		OnMouseMove_00660E60(x, z, 0);
	}
	int piece;   // +0x4c
};

// codegen-only: __forceinline on the three getters, plain form tested (stays out of line)
__forceinline int GetHomePiece_00660E60(int piece)
{
	cSC4NetworkIntersectionRule_00660E60 *rule = GetIntersectionRule_00660E60(piece);
	return rule == 0 ? piece : rule->homePiece;
}
__forceinline int GetBackTabPiece_00660E60(int piece)
{
	cSC4NetworkIntersectionRule_00660E60 *rule = GetIntersectionRule_00660E60(piece);
	return rule == 0 ? piece : rule->backTabPiece;
}
__forceinline int GetTabPiece_00660E60(int piece)
{
	cSC4NetworkIntersectionRule_00660E60 *rule = GetIntersectionRule_00660E60(piece);
	return rule == 0 ? piece : rule->tabPiece;
}
#pragma code_seg(".text$00660E60")
// codegen-only: static noinline, the binary passes the piece in esi
static __declspec(noinline) int GetEndPiece_00660E60(int piece)
{
	cSC4NetworkIntersectionRule_00660E60 *rule = GetIntersectionRule_00660E60(piece);
	return rule == 0 ? piece : rule->endPiece;
}
#pragma code_seg(".text$00660E80")
bool cSC4ViewInputControlNetworkIntxTool_00660E60::OnKeyDown(uint32_t key, uint32_t modifiers)
{
	if (IsOnTop_00660E60())
	{
		switch (key)
		{
		case 0x1b:
			EndInput_00660E60();
			return true;
		case 0x23:
			piece = GetEndPiece_00660E60(piece);
			RefreshPiece_00660E60();
			return true;
		case 0x24:
			piece = GetHomePiece_00660E60(piece);
			RefreshPiece_00660E60();
			return true;
		case 9:
			if (modifiers & 1)
				piece = GetBackTabPiece_00660E60(piece);
			else
				piece = GetTabPiece_00660E60(piece);
			RefreshPiece_00660E60();
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
