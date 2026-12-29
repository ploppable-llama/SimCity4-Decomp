// flags: o1
// cGZWinIMEComposition_00993EA8: the window that shows the text of an input method while it is being composed.
// It is a text edit window (base at +8) behind its own interface; class and method names from the Mac symbols.
#include <stddef.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZWin;

class cIGZWinMgr : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00993EA8(); virtual void vfn_0x10_00993EA8(); virtual void vfn_0x14_00993EA8(); virtual void vfn_0x18_00993EA8();
	virtual void vfn_0x1C_00993EA8(); virtual void vfn_0x20_00993EA8(); virtual void vfn_0x24_00993EA8(); virtual void vfn_0x28_00993EA8();
	virtual void vfn_0x2C_00993EA8(); virtual void vfn_0x30_00993EA8(); virtual void vfn_0x34_00993EA8(); virtual void vfn_0x38_00993EA8();
	virtual void vfn_0x3C_00993EA8(); virtual void vfn_0x40_00993EA8(); virtual void vfn_0x44_00993EA8(); virtual void vfn_0x48_00993EA8();
	virtual void vfn_0x4C_00993EA8(); virtual void vfn_0x50_00993EA8(); virtual void vfn_0x54_00993EA8(); virtual void vfn_0x58_00993EA8();
	virtual void vfn_0x5C_00993EA8(); virtual void vfn_0x60_00993EA8(); virtual void vfn_0x64_00993EA8(); virtual void vfn_0x68_00993EA8();
	virtual void vfn_0x6C_00993EA8(); virtual void vfn_0x70_00993EA8(); virtual void vfn_0x74_00993EA8(); virtual void vfn_0x78_00993EA8();
	virtual void vfn_0x7C_00993EA8(); virtual void vfn_0x80_00993EA8(); virtual void vfn_0x84_00993EA8(); virtual void vfn_0x88_00993EA8();
	virtual void vfn_0x8C_00993EA8();
	virtual cIGZWin *GZGetFocus();   // +0x90
};

class cIGZWinIMEComposition_00993EA8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;   // +0x00
	virtual uint32_t AddRef() = 0;   // +0x04
	virtual uint32_t Release() = 0;   // +0x08
	virtual void vfn_0x0C_00993EA8();
	virtual bool Init() = 0;   // +0x10
	virtual void vfn_0x14_00993EA8(); virtual void vfn_0x18_00993EA8();
	virtual bool SetFont_00993EA8(cIGZUnknown *font) = 0;   // +0x1C
	virtual void vfn_0x20_00993EA8(); virtual void vfn_0x24_00993EA8(); virtual void vfn_0x28_00993EA8(); virtual void vfn_0x2C_00993EA8();
	virtual void vfn_0x30_00993EA8(); virtual void vfn_0x34_00993EA8(); virtual void vfn_0x38_00993EA8(); virtual void vfn_0x3C_00993EA8();
	virtual void vfn_0x40_00993EA8();
	virtual void imeSlot_0x44_00993EA8(uint32_t value) = 0;   // +0x44
	virtual void vfn_0x48_00993EA8();
	virtual void imeSlot_0x4C_00993EA8(uint32_t value) = 0;   // +0x4C
	virtual void imeSlot_0x50_00993EA8() = 0;   // +0x50
	virtual void vfn_0x54_00993EA8(); virtual void vfn_0x58_00993EA8(); virtual void vfn_0x5C_00993EA8(); virtual void vfn_0x60_00993EA8();
	virtual void vfn_0x64_00993EA8(); virtual void vfn_0x68_00993EA8(); virtual void vfn_0x6C_00993EA8(); virtual void vfn_0x70_00993EA8();
	virtual void vfn_0x74_00993EA8();
	virtual void SetWindowPosition_00993EA8() = 0;   // +0x78
	virtual void imeSlot_0x7C_00993EA8() = 0;   // +0x7C
	virtual void vfn_0x80_00993EA8();
	virtual void imeSlot_0x84_00993EA8() = 0;   // +0x84
};

// (slots as far as they are called here)
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00993EA8();
	virtual bool Init();   // +0x10
	virtual void vfn_0x14_00993EA8(); virtual void vfn_0x18_00993EA8(); virtual void vfn_0x1C_00993EA8(); virtual void vfn_0x20_00993EA8();
	virtual void vfn_0x24_00993EA8(); virtual void vfn_0x28_00993EA8(); virtual void vfn_0x2C_00993EA8(); virtual void vfn_0x30_00993EA8();
	virtual void vfn_0x34_00993EA8(); virtual void vfn_0x38_00993EA8(); virtual void vfn_0x3C_00993EA8(); virtual void vfn_0x40_00993EA8();
	virtual void vfn_0x44_00993EA8(); virtual void vfn_0x48_00993EA8(); virtual void vfn_0x4C_00993EA8(); virtual void vfn_0x50_00993EA8();
	virtual void vfn_0x54_00993EA8(); virtual void vfn_0x58_00993EA8(); virtual void vfn_0x5C_00993EA8(); virtual void vfn_0x60_00993EA8();
	virtual void vfn_0x64_00993EA8(); virtual void vfn_0x68_00993EA8(); virtual void vfn_0x6C_00993EA8(); virtual void vfn_0x70_00993EA8();
	virtual void vfn_0x74_00993EA8(); virtual void vfn_0x78_00993EA8(); virtual void vfn_0x7C_00993EA8(); virtual void vfn_0x80_00993EA8();
	virtual void vfn_0x84_00993EA8(); virtual void vfn_0x88_00993EA8(); virtual void vfn_0x8C_00993EA8(); virtual void vfn_0x90_00993EA8();
	virtual void vfn_0x94_00993EA8(); virtual void vfn_0x98_00993EA8(); virtual void vfn_0x9C_00993EA8(); virtual void vfn_0xA0_00993EA8();
	virtual int32_t GetW();   // +0xA4
	virtual int32_t GetH();   // +0xA8
	virtual void vfn_0xAC_00993EA8(); virtual void vfn_0xB0_00993EA8(); virtual void vfn_0xB4_00993EA8(); virtual void vfn_0xB8_00993EA8();
	virtual void vfn_0xBC_00993EA8(); virtual void vfn_0xC0_00993EA8(); virtual void vfn_0xC4_00993EA8(); virtual void vfn_0xC8_00993EA8();
	virtual void vfn_0xCC_00993EA8();
	virtual void SetH(int32_t height);   // +0xD0
	virtual void vfn_0xD4_00993EA8(); virtual void vfn_0xD8_00993EA8(); virtual void vfn_0xDC_00993EA8();
	virtual void GZWinMoveTo(int32_t x, int32_t y);   // +0xE0
	virtual void vfn_0xE4_00993EA8(); virtual void vfn_0xE8_00993EA8(); virtual void vfn_0xEC_00993EA8(); virtual void vfn_0xF0_00993EA8();
	virtual bool WindowToWindowCoordinates(cIGZWin *other, int32_t &x, int32_t &y);   // +0xF4
	virtual void vfn_0xF8_00993EA8(); virtual void vfn_0xFC_00993EA8();
	virtual void SetID(uint32_t id);   // +0x100
	virtual void vfn_0x104_00993EA8(); virtual void vfn_0x108_00993EA8(); virtual void vfn_0x10C_00993EA8();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // +0x110
};

class cGZWin : public cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool IsInitialized();   // 0x0099BC31
	bool WinMgrCall29();    // 0x0099BDFE
protected:
	cIGZWinMgr *winMgr;        // +0x04
	uint8_t unknown08[0x40];
	cIGZWin *parent;           // +0x48
	uint8_t unknown4C[0x8C];
};

class cIGZWinTextEdit_00993EA8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_00993EA8(); virtual void vfn_0x10_00993EA8(); virtual void vfn_0x14_00993EA8(); virtual void vfn_0x18_00993EA8();
	virtual void vfn_0x1C_00993EA8();
	virtual cIGZUnknown *GetFont();   // +0x20
	virtual void vfn_0x24_00993EA8(); virtual void vfn_0x28_00993EA8(); virtual void vfn_0x2C_00993EA8(); virtual void vfn_0x30_00993EA8();
	virtual void vfn_0x34_00993EA8(); virtual void vfn_0x38_00993EA8(); virtual void vfn_0x3C_00993EA8(); virtual void vfn_0x40_00993EA8();
	virtual void vfn_0x44_00993EA8(); virtual void vfn_0x48_00993EA8(); virtual void vfn_0x4C_00993EA8(); virtual void vfn_0x50_00993EA8();
	virtual void vfn_0x54_00993EA8(); virtual void vfn_0x58_00993EA8(); virtual void vfn_0x5C_00993EA8(); virtual void vfn_0x60_00993EA8();
	virtual void vfn_0x64_00993EA8(); virtual void vfn_0x68_00993EA8(); virtual void vfn_0x6C_00993EA8(); virtual void vfn_0x70_00993EA8();
	virtual void vfn_0x74_00993EA8(); virtual void vfn_0x78_00993EA8(); virtual void vfn_0x7C_00993EA8(); virtual void vfn_0x80_00993EA8();
	virtual void vfn_0x84_00993EA8(); virtual void vfn_0x88_00993EA8(); virtual void vfn_0x8C_00993EA8(); virtual void vfn_0x90_00993EA8();
	virtual void vfn_0x94_00993EA8(); virtual void vfn_0x98_00993EA8(); virtual void vfn_0x9C_00993EA8(); virtual void vfn_0xA0_00993EA8();
	virtual void vfn_0xA4_00993EA8(); virtual void vfn_0xA8_00993EA8(); virtual void vfn_0xAC_00993EA8(); virtual void vfn_0xB0_00993EA8();
	virtual void vfn_0xB4_00993EA8(); virtual void vfn_0xB8_00993EA8(); virtual void vfn_0xBC_00993EA8(); virtual void vfn_0xC0_00993EA8();
	virtual void vfn_0xC4_00993EA8(); virtual void vfn_0xC8_00993EA8(); virtual void vfn_0xCC_00993EA8(); virtual void vfn_0xD0_00993EA8();
	virtual void vfn_0xD4_00993EA8(); virtual void vfn_0xD8_00993EA8(); virtual void vfn_0xDC_00993EA8(); virtual void vfn_0xE0_00993EA8();
	virtual void vfn_0xE4_00993EA8(); virtual void vfn_0xE8_00993EA8(); virtual void vfn_0xEC_00993EA8();
	virtual void GetPositionFromLineAndColumn_00993EA8(int32_t line, int32_t column, int32_t &x, int32_t &y);   // +0xF0
	virtual void vfn_0xF4_00993EA8(); virtual void vfn_0xF8_00993EA8(); virtual void vfn_0xFC_00993EA8(); virtual void vfn_0x100_00993EA8();
	virtual void vfn_0x104_00993EA8(); virtual void vfn_0x108_00993EA8(); virtual void vfn_0x10C_00993EA8(); virtual void vfn_0x110_00993EA8();
	virtual void GetInsertionLineAndColumn_00993EA8(int32_t &line, int32_t &column);   // +0x114
	virtual void vfn_0x118_00993EA8(); virtual void vfn_0x11C_00993EA8(); virtual void vfn_0x120_00993EA8(); virtual void vfn_0x124_00993EA8();
	virtual void vfn_0x128_00993EA8(); virtual void vfn_0x12C_00993EA8();
	virtual void vfn_0x130_00993EA8(uint32_t value);   // +0x130
	virtual void vfn_0x134_00993EA8();
	virtual void vfn_0x138_00993EA8(uint32_t flags);   // +0x138
};

class cGZWinTextEdit_00993EA8 : public cGZWin, public cIGZWinTextEdit_00993EA8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();            // 0x009BFB9C
protected:
	uint8_t unknownDC[0xC4];
	cIGZUnknown *font;              // +0x1A0
	uint8_t unknown1A4[0x84];
	bool flag228;                   // +0x228
	uint8_t unknown229[0x8B];
};

class cIGZFontSystem_00993EA8 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00993EA8(); virtual void vfn_0x10_00993EA8();
	virtual cIGZUnknown *GetFont(uint32_t id);   // +0x14
};

class cIGZMessageServer2_00993EA8 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00993EA8(); virtual void vfn_0x10_00993EA8();
	virtual bool AddNotification(cIGZWin *target, uint32_t messageType);   // +0x14
	virtual bool RemoveNotification_00993EA8(cIGZWin *target, uint32_t messageType);   // +0x18
};

// a framework service looked up by its IDs
template <class T, uint32_t serviceId, uint32_t iid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();    // 0x007B2480, 0x004D7BB0
	~cRZSysServPtrGame();   // 0x007B24B0, 0x004D7B60
	operator T *() const { return service; }
	T *operator->() const { return service; }
protected:
	T *service;
};
typedef cRZSysServPtrGame<cIGZFontSystem_00993EA8, 0x22C2EB1F, 0xC2C2EB0F> tFontSystemPtr_00993EA8;
typedef cRZSysServPtrGame<cIGZMessageServer2_00993EA8, 0xC1085722, 0x64063387> tMessageServerPtr_00993EA8;

// (the word between the interface and the window base, use not seen here)
class cGZWinIMECompositionBase_00993EA8 : public cIGZWinIMEComposition_00993EA8
{
protected:
	uint32_t unknown04;
};

class cGZWinIMEComposition_00993EA8 : public cGZWinIMECompositionBase_00993EA8, public cGZWinTextEdit_00993EA8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual void SetWindowPosition_00993EA8();
protected:
	cRZAutoRefCount<cIGZWin> targetWindow;           // +0x2BC (the window the text goes to)
	cRZAutoRefCount<cIGZWinTextEdit_00993EA8> targetEdit;     // +0x2C0
	int32_t state;                                   // +0x2C4
};

#pragma code_seg(".text$00993EA8")
bool cGZWinIMEComposition_00993EA8::Init()
{
	if (!IsInitialized())
	{
		SetFlag(0x10000, true);
		SetID(0x0AC57ECE);
		vfn_0x130_00993EA8(0x200);
		vfn_0x138_00993EA8(0x10);
		vfn_0x138_00993EA8(1);
		flag228 = true;
		vfn_0x138_00993EA8(0x1000);
		imeSlot_0x44_00993EA8(0);
		imeSlot_0x4C_00993EA8(0);
		if (!font)
		{
			tFontSystemPtr_00993EA8 fontSystem;
			if (fontSystem)
				SetFont_00993EA8(fontSystem->GetFont(0x68963C4C));
		}
		cGZWinTextEdit_00993EA8::Init();
		targetWindow = winMgr->GZGetFocus();
		if (targetWindow)
			targetWindow->QueryInterface(0x231A1C57, targetEdit.AsPPVoid());
		imeSlot_0x7C_00993EA8();
		SetWindowPosition_00993EA8();
		WinMgrCall29();
		tMessageServerPtr_00993EA8 messageServer;
		if (messageServer)
		{
			messageServer->AddNotification(this, 0x2AC44C14);
			messageServer->AddNotification(this, 0x2AC44C1A);
			messageServer->AddNotification(this, 0x2AC44C1B);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
