#include "gzcom.h"

struct tCellRect { int left, top, right, bottom; };

class cIGZMessage2Standard : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual uint32_t GetType() = 0;   // +0x10
	virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0;
	virtual uint32_t GetData1() = 0;   // +0x24
	virtual void vfn_0x28() = 0; virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0;
	virtual uint32_t GetData3() = 0;   // +0x38
};
void __cdecl GetMessageCellRect(cIGZMessage2Standard *message, tCellRect *rect);   // 0x007523F0

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message) = 0;
};
class cISTETerrainView : public cIGZUnknown            // vtable 0x00AB4410
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0; virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0;
	virtual void SetLightingUpdateRect(const tCellRect *rect) = 0;   // +0x34
	virtual void vfn_0x38() = 0; virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0;
	virtual void SetDisplayGridFlag(bool display) = 0;   // +0x54
};
class cSTETerrainViewBase                              // vtable 0x00AB4480
{
public:
	virtual void vfn_0x00();
	int field_0x04;
	int field_0x08;
};
extern bool DAT_00b4c741;                              // the grid is displayed

class cSTETerrainView3D : public cSTETerrainViewBase, public cISTETerrainView, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);
	virtual void SetLightingUpdateRect(const tCellRect *rect);
	virtual void SetDisplayGridFlag(bool display);
	void fn_00756b00(const tCellRect *rect);        // 0x00756B00
	void fn_007569f0(const tCellRect *rect);         // 0x007569F0
	void AddDirtyRect(const tCellRect *rect);          // 0x00756000

	char pad_0x14[0x44 - 0x14];
	float field_0x44;
	char pad_0x48[0xb8 - 0x48];
	bool redrawNeeded;                                 // +0xb8
};

#pragma code_seg(".text$00757560")
bool cSTETerrainView3D::DoMessage(cIGZMessage2Standard *message)
{
	switch (message->GetType())
	{
	case 0x678e6e3a:
	{
		tCellRect rect;
		GetMessageCellRect(message, &rect);
		fn_00756b00(&rect);
		redrawNeeded = true;
		break;
	}
	case 0x278e6003:
	{
		tCellRect rect;
		GetMessageCellRect(message, &rect);
		fn_007569f0(&rect);
		redrawNeeded = true;
		break;
	}
	case 0xa6b79601:
	case 0xa6b79611:
		redrawNeeded = true;
		break;
	case 0x277a9364:
		SetDisplayGridFlag(!DAT_00b4c741);
		break;
	case 0xc9da96ea:
	{
		SetLightingUpdateRect(0);
		AddDirtyRect(0);
		uint32_t value = message->GetData3();
		field_0x44 = *reinterpret_cast<float *>(&value);
		break;
	}
	}
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
