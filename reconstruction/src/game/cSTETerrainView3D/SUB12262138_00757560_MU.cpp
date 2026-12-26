#include "gzcom.h"

struct tCellRect_00757560 { int left, top, right, bottom; };

class cIGZMessage2Standard_00757560 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00757560() = 0;
	virtual uint32_t GetType() = 0;   // +0x10
	virtual void vfn_0x14_00757560() = 0; virtual void vfn_0x18_00757560() = 0; virtual void vfn_0x1c_00757560() = 0; virtual void vfn_0x20_00757560() = 0;
	virtual uint32_t GetData1_00757560() = 0;   // +0x24
	virtual void vfn_0x28_00757560() = 0; virtual void vfn_0x2c_00757560() = 0; virtual void vfn_0x30_00757560() = 0; virtual void vfn_0x34_00757560() = 0;
	virtual uint32_t GetData3() = 0;   // +0x38
};
void __cdecl GetMessageCellRect_00757560(cIGZMessage2Standard_00757560 *message, tCellRect_00757560 *rect);   // 0x007523F0

class cIGZMessageTarget2_00757560 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2Standard_00757560 *message) = 0;
};
class cISTETerrainView_00757560 : public cIGZUnknown            // vtable 0x00AB4410
{
public:
	virtual void vfn_0x0c_00757560() = 0; virtual void vfn_0x10_00757560() = 0; virtual void vfn_0x14_00757560() = 0; virtual void vfn_0x18_00757560() = 0; virtual void vfn_0x1c_00757560() = 0;
	virtual void vfn_0x20_00757560() = 0; virtual void vfn_0x24_00757560() = 0; virtual void vfn_0x28_00757560() = 0; virtual void vfn_0x2c_00757560() = 0; virtual void vfn_0x30_00757560() = 0;
	virtual void SetLightingUpdateRect_00757560(const tCellRect_00757560 *rect) = 0;   // +0x34
	virtual void vfn_0x38_00757560() = 0; virtual void vfn_0x3c_00757560() = 0; virtual void vfn_0x40_00757560() = 0; virtual void vfn_0x44_00757560() = 0; virtual void vfn_0x48_00757560() = 0;
	virtual void vfn_0x4c_00757560() = 0; virtual void vfn_0x50_00757560() = 0;
	virtual void SetDisplayGridFlag_00757560(bool display) = 0;   // +0x54
};
class cSTETerrainViewBase_00757560                              // vtable 0x00AB4480
{
public:
	virtual void vfn_0x00_00757560();
	int field_0x04;
	int field_0x08;
};
extern bool DAT_00b4c741_00757560;                              // the grid is displayed

class cSTETerrainView3D_00757560 : public cSTETerrainViewBase_00757560, public cISTETerrainView_00757560, public cIGZMessageTarget2_00757560
{
public:
	virtual bool DoMessage(cIGZMessage2Standard_00757560 *message);
	virtual void SetLightingUpdateRect_00757560(const tCellRect_00757560 *rect);
	virtual void SetDisplayGridFlag_00757560(bool display);
	void fn_00756b00_00757560(const tCellRect_00757560 *rect);        // 0x00756B00
	void fn_007569f0_00757560(const tCellRect_00757560 *rect);         // 0x007569F0
	void AddDirtyRect_00757560(const tCellRect_00757560 *rect);          // 0x00756000

	char pad_0x14[0x44 - 0x14];
	float field_0x44;
	char pad_0x48[0xb8 - 0x48];
	bool redrawNeeded;                                 // +0xb8
};

#pragma code_seg(".text$00757560")
bool cSTETerrainView3D_00757560::DoMessage(cIGZMessage2Standard_00757560 *message)
{
	switch (message->GetType())
	{
	case 0x678e6e3a:
	{
		tCellRect_00757560 rect;
		GetMessageCellRect_00757560(message, &rect);
		fn_00756b00_00757560(&rect);
		redrawNeeded = true;
		break;
	}
	case 0x278e6003:
	{
		tCellRect_00757560 rect;
		GetMessageCellRect_00757560(message, &rect);
		fn_007569f0_00757560(&rect);
		redrawNeeded = true;
		break;
	}
	case 0xa6b79601:
	case 0xa6b79611:
		redrawNeeded = true;
		break;
	case 0x277a9364:
		SetDisplayGridFlag_00757560(!DAT_00b4c741_00757560);
		break;
	case 0xc9da96ea:
	{
		SetLightingUpdateRect_00757560(0);
		AddDirtyRect_00757560(0);
		uint32_t value = message->GetData3();
		field_0x44 = *reinterpret_cast<float *>(&value);
		break;
	}
	}
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
