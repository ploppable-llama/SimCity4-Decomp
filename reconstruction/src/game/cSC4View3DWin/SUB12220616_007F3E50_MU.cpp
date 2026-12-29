#include "cRZString.h"
#include "cRZAutoRefCount.h"
struct cGZMessage { unsigned type, data1, data2, data3; };
struct sKeyOrButtonEvent_007F3E50 { int field_0x00; int x, y; };           // data3 of message 0x1B
class cRZVariant                                                 // TODO(layout): 0x14 bytes, opaque here
{
public:
	cRZVariant(unsigned value);                      // 0x915D6D
	virtual ~cRZVariant();                           // 0x915EB5
	char pad_0x04[0x10];
};
class cRZCmdLine_007F3E50                                                 // TODO(layout): 0x3C bytes, opaque here
{
public:
	cRZCmdLine_007F3E50(const char *text);                    // 0x914E14
	virtual ~cRZCmdLine_007F3E50();                           // 0x419490
	char pad_0x04[0x38];
};
class cSC4HTMLLinkHandler_007F3E50
{
public:
	bool HandleUrl(cIGZString *url, int);            // 0x78D140
};
class cIGZTriggerParameters_007F3E50 : public cIGZUnknown                 // names are guesses from use
{
public:
	virtual void vfn_0x0c_007F3E50(); virtual void vfn_0x10_007F3E50(); virtual void vfn_0x14_007F3E50(); virtual void vfn_0x18_007F3E50(); virtual void vfn_0x1c_007F3E50();
	virtual void Add(const cRZVariant &value);       // +0x20
};
class cISC4TriggerSystem_007F3E50                                         // 0xB43CB0
{
public:
	virtual void vfn_0x00_007F3E50(); virtual void vfn_0x04_007F3E50(); virtual void vfn_0x08_007F3E50(); virtual void vfn_0x0c_007F3E50(); virtual void vfn_0x10_007F3E50();
	virtual void CreateParameters(void **parameters);   // +0x14
	virtual void vfn_0x18_007F3E50(); virtual void vfn_0x1c_007F3E50(); virtual void vfn_0x20_007F3E50(); virtual void vfn_0x24_007F3E50(); virtual void vfn_0x28_007F3E50();
	virtual void vfn_0x2c_007F3E50(); virtual void vfn_0x30_007F3E50(); virtual void vfn_0x34_007F3E50(); virtual void vfn_0x38_007F3E50(); virtual void vfn_0x3c_007F3E50();
	virtual void vfn_0x40_007F3E50(); virtual void vfn_0x44_007F3E50(); virtual void vfn_0x48_007F3E50(); virtual void vfn_0x4c_007F3E50();
	virtual void Trigger(int id, cIGZTriggerParameters_007F3E50 *parameters, int);   // +0x50
};
extern cISC4TriggerSystem_007F3E50 *gTriggerSystem_007F3E50;                       // 0xB43CB0
extern void *gSC4App_007F3E50;                                            // 0xB43CEC
class cSC4KeyAccelerators_007F3E50
{
public:
	virtual void vfn_0x00_007F3E50(); virtual void vfn_0x04_007F3E50(); virtual void vfn_0x08_007F3E50(); virtual void vfn_0x0c_007F3E50(); virtual void vfn_0x10_007F3E50();
	virtual void vfn_0x14_007F3E50(); virtual void vfn_0x18_007F3E50(); virtual void vfn_0x1c_007F3E50(); virtual void vfn_0x20_007F3E50();
	virtual bool Translate(int key, int modifiers, bool down, int *command);   // +0x24
};
extern "C" bool FUN_0043f530_007F3E50(cGZMessage &message);                   // 0x43F530
class cISC4View3DWin_007F3E50
{
public:
	virtual void vfn_0x00_007F3E50(); virtual void vfn_0x04_007F3E50(); virtual void vfn_0x08_007F3E50(); virtual void vfn_0x0c_007F3E50(); virtual void vfn_0x10_007F3E50();
	virtual void vfn_0x14_007F3E50(); virtual void vfn_0x18_007F3E50(); virtual void vfn_0x1c_007F3E50(); virtual void vfn_0x20_007F3E50(); virtual void vfn_0x24_007F3E50();
	virtual void vfn_0x28_007F3E50(); virtual void vfn_0x2c_007F3E50(); virtual void vfn_0x30_007F3E50(); virtual void vfn_0x34_007F3E50(); virtual void vfn_0x38_007F3E50();
	virtual void vfn_0x3c_007F3E50(); virtual void vfn_0x40_007F3E50(); virtual void vfn_0x44_007F3E50(); virtual void vfn_0x48_007F3E50(); virtual void vfn_0x4c_007F3E50();
	virtual void vfn_0x50_007F3E50(); virtual void vfn_0x54_007F3E50(); virtual void vfn_0x58_007F3E50(); virtual void vfn_0x5c_007F3E50(); virtual void vfn_0x60_007F3E50();
	virtual void vfn_0x64_007F3E50(); virtual void vfn_0x68_007F3E50(); virtual void vfn_0x6c_007F3E50(); virtual void vfn_0x70_007F3E50(); virtual void vfn_0x74_007F3E50();
	virtual void vfn_0x78_007F3E50(); virtual void vfn_0x7c_007F3E50(); virtual void vfn_0x80_007F3E50(); virtual void vfn_0x84_007F3E50();
	virtual void ScrollStop_007F3E50();                          // +0x88
	char pad_0x04[8];
};
class cGZWin
{
public:
	virtual void vfn_0x00_007F3E50(); virtual void vfn_0x04_007F3E50(); virtual void vfn_0x08_007F3E50();
	virtual bool DoMessage(cGZMessage &message);     // +0x0C, 0x99CCF0
	virtual void vfn_0x10_007F3E50(); virtual void vfn_0x14_007F3E50(); virtual void vfn_0x18_007F3E50(); virtual void vfn_0x1c_007F3E50(); virtual void vfn_0x20_007F3E50();
	virtual void vfn_0x24_007F3E50(); virtual void vfn_0x28_007F3E50(); virtual void vfn_0x2c_007F3E50(); virtual void vfn_0x30_007F3E50(); virtual void vfn_0x34_007F3E50();
	virtual void vfn_0x38_007F3E50(); virtual void vfn_0x3c_007F3E50(); virtual void vfn_0x40_007F3E50(); virtual void vfn_0x44_007F3E50(); virtual void vfn_0x48_007F3E50();
	virtual void vfn_0x4c_007F3E50(); virtual void vfn_0x50_007F3E50(); virtual void vfn_0x54_007F3E50(); virtual void vfn_0x58_007F3E50(); virtual void vfn_0x5c_007F3E50();
	virtual void vfn_0x60_007F3E50(); virtual void vfn_0x64_007F3E50(); virtual void vfn_0x68_007F3E50(); virtual void vfn_0x6c_007F3E50(); virtual void vfn_0x70_007F3E50();
	virtual void vfn_0x74_007F3E50(); virtual void vfn_0x78_007F3E50(); virtual void vfn_0x7c_007F3E50(); virtual void vfn_0x80_007F3E50(); virtual void vfn_0x84_007F3E50();
	virtual void vfn_0x88_007F3E50(); virtual void vfn_0x8c_007F3E50(); virtual void vfn_0x90_007F3E50(); virtual void vfn_0x94_007F3E50(); virtual void vfn_0x98_007F3E50();
	virtual void vfn_0x9c_007F3E50(); virtual void vfn_0xa0_007F3E50(); virtual void vfn_0xa4_007F3E50(); virtual void vfn_0xa8_007F3E50(); virtual void vfn_0xac_007F3E50();
	virtual void vfn_0xb0_007F3E50(); virtual void vfn_0xb4_007F3E50(); virtual void vfn_0xb8_007F3E50(); virtual void vfn_0xbc_007F3E50(); virtual void vfn_0xc0_007F3E50();
	virtual void vfn_0xc4_007F3E50(); virtual void vfn_0xc8_007F3E50(); virtual void vfn_0xcc_007F3E50(); virtual void vfn_0xd0_007F3E50(); virtual void vfn_0xd4_007F3E50();
	virtual void vfn_0xd8_007F3E50(); virtual void vfn_0xdc_007F3E50(); virtual void vfn_0xe0_007F3E50(); virtual void vfn_0xe4_007F3E50(); virtual void vfn_0xe8_007F3E50();
	virtual void vfn_0xec_007F3E50(); virtual void vfn_0xf0_007F3E50(); virtual void vfn_0xf4_007F3E50(); virtual void vfn_0xf8_007F3E50(); virtual void vfn_0xfc_007F3E50();
	virtual void vfn_0x100_007F3E50(); virtual void vfn_0x104_007F3E50(); virtual void vfn_0x108_007F3E50(); virtual void vfn_0x10c_007F3E50(); virtual void vfn_0x110_007F3E50();
	virtual void vfn_0x114_007F3E50(); virtual void vfn_0x118_007F3E50(); virtual void vfn_0x11c_007F3E50(); virtual void vfn_0x120_007F3E50(); virtual void vfn_0x124_007F3E50();
	virtual void vfn_0x128_007F3E50(); virtual void vfn_0x12c_007F3E50(); virtual void vfn_0x130_007F3E50(); virtual void vfn_0x134_007F3E50(); virtual void vfn_0x138_007F3E50();
	virtual void vfn_0x13c_007F3E50(); virtual void vfn_0x140_007F3E50(); virtual void vfn_0x144_007F3E50(); virtual void vfn_0x148_007F3E50(); virtual void vfn_0x14c_007F3E50();
	virtual void vfn_0x150_007F3E50(); virtual void vfn_0x154_007F3E50(); virtual void vfn_0x158_007F3E50(); virtual void vfn_0x15c_007F3E50(); virtual void vfn_0x160_007F3E50();
	virtual void vfn_0x164_007F3E50(); virtual void vfn_0x168_007F3E50(); virtual void vfn_0x16c_007F3E50(); virtual void vfn_0x170_007F3E50(); virtual void vfn_0x174_007F3E50();
	virtual void vfn_0x178_007F3E50(); virtual void vfn_0x17c_007F3E50(); virtual void vfn_0x180_007F3E50(); virtual void vfn_0x184_007F3E50(); virtual void vfn_0x188_007F3E50();
	virtual void vfn_0x18c_007F3E50(); virtual void vfn_0x190_007F3E50(); virtual void vfn_0x194_007F3E50(); virtual void vfn_0x198_007F3E50(); virtual void vfn_0x19c_007F3E50();
	virtual void vfn_0x1a0_007F3E50(); virtual void vfn_0x1a4_007F3E50(); virtual void vfn_0x1a8_007F3E50(); virtual void vfn_0x1ac_007F3E50(); virtual void vfn_0x1b0_007F3E50();
	virtual void vfn_0x1b4_007F3E50(); virtual void vfn_0x1b8_007F3E50(); virtual void vfn_0x1bc_007F3E50(); virtual void vfn_0x1c0_007F3E50(); virtual void vfn_0x1c4_007F3E50();
	virtual void vfn_0x1c8_007F3E50(); virtual void vfn_0x1cc_007F3E50(); virtual void vfn_0x1d0_007F3E50(); virtual void vfn_0x1d4_007F3E50(); virtual void vfn_0x1d8_007F3E50();
	virtual void vfn_0x1dc_007F3E50(); virtual void vfn_0x1e0_007F3E50(); virtual void vfn_0x1e4_007F3E50(); virtual void vfn_0x1e8_007F3E50(); virtual void vfn_0x1ec_007F3E50();
	virtual void vfn_0x1f0_007F3E50(); virtual void vfn_0x1f4_007F3E50(); virtual void vfn_0x1f8_007F3E50(); virtual void vfn_0x1fc_007F3E50(); virtual void vfn_0x200_007F3E50();
	virtual void vfn_0x204_007F3E50(); virtual void vfn_0x208_007F3E50(); virtual void vfn_0x20c_007F3E50(); virtual void vfn_0x210_007F3E50(); virtual void vfn_0x214_007F3E50();
	virtual void vfn_0x218_007F3E50(); virtual void vfn_0x21c_007F3E50(); virtual void vfn_0x220_007F3E50(); virtual void vfn_0x224_007F3E50(); virtual void vfn_0x228_007F3E50();
	virtual void vfn_0x22c_007F3E50(); virtual void vfn_0x230_007F3E50(); virtual void vfn_0x234_007F3E50();
	virtual void vfn_0x238_007F3E50(int);                     // +0x238
	bool WinMgrCall37();                             // 0x99BDE4
	char pad_0x04[0x10c - 4];
};
class cSC4View3DWin_007F3E50 : public cISC4View3DWin_007F3E50, public cGZWin
{
public:
	virtual bool DoMessage(cGZMessage &message);
	bool OnKeyDown_007F3E50(int key, int modifiers);          // 0x7E66D0
	bool OnKeyUp_007F3E50(int key, int modifiers);            // 0x7E67D0
	void vfn_007E9FA0_007F3E50(int, int, int);                // 0x7E9FA0
	void vfn_007EA810_007F3E50();                             // 0x7EA810
	void RecalcScrollVelocity_007F3E50();                     // 0x7E6C60
	bool ProcessCheatCode_007F3E50(unsigned cheat, cRZCmdLine_007F3E50 &arguments);   // 0x7F3510
	void vfn_007E7830_007F3E50(cGZMessage &message);          // 0x7E7830
	bool hasFocus;                                   // +0x118
	char pad_0x119[7];
	cSC4KeyAccelerators_007F3E50 *accelerators;               // +0x120
	char pad_0x124[0x348 - 0x124];
	int field_0x348, field_0x34c, field_0x350, field_0x354;
};
#pragma code_seg(".text$007F3E50")
bool cSC4View3DWin_007F3E50::DoMessage(cGZMessage &message)
{
	FUN_0043f530_007F3E50(message);
	switch (message.type)
	{
	case 3:
		if (message.data1 == 0x287259f6)
			break;
		if (message.data1 == 0x49d993d4)
		{
			WinMgrCall37();
			vfn_007E9FA0_007F3E50(message.data2, message.data3, 1);
			return true;
		}
		break;
	case 0x1b:
		if (message.data2 == 5 || message.data2 == 6)
		{
			sKeyOrButtonEvent_007F3E50 *event = reinterpret_cast<sKeyOrButtonEvent_007F3E50 *>(message.data3);
			int key = event->x;
			int modifiers = event->y;
			int command[4] = { 0, 0, 0, 0 };
			bool down = message.data2 == 5;
			if (down)
			{
				if (OnKeyDown_007F3E50(key, modifiers))
					return true;
			}
			else if (OnKeyUp_007F3E50(key, modifiers))
				return true;
			if (accelerators->Translate(key, modifiers, down, command))
			{
				cRZAutoRefCount<cIGZTriggerParameters_007F3E50> parameters;
				cISC4TriggerSystem_007F3E50 *triggers = gTriggerSystem_007F3E50;
				triggers->CreateParameters(parameters.AsPPVoid());
				parameters->Add(cRZVariant(command[1]));
				parameters->Add(cRZVariant(command[2]));
				parameters->Add(cRZVariant(command[3]));
				gTriggerSystem_007F3E50->Trigger(command[0], parameters, 0);
				return true;
			}
			return false;
		}
		break;
	case 0xd:
	case 0x13:
	case 0x14:
		if (message.type == 0x13)
		{
			hasFocus = true;
			vfn_007EA810_007F3E50();
			return cGZWin::DoMessage(message);
		}
		if (message.type == 0x14)
			hasFocus = false;
		vfn_007EA810_007F3E50();
		break;
	case 0x10:
		if (gSC4App_007F3E50)
		{
			field_0x348 = 0;
			field_0x34c = 0;
			field_0x350 = 0;
			field_0x354 = 0;
			RecalcScrollVelocity_007F3E50();
			ScrollStop_007F3E50();
			vfn_0x238_007F3E50(0);
		}
		return true;
	case 0x230e27ac:
	{
		cRZCmdLine_007F3E50 arguments(reinterpret_cast<cIGZString *>(message.data2)->ToChar());
		unsigned cheat = message.data1;
		return ProcessCheatCode_007F3E50(cheat, arguments);
	}
	case 0xe4a85d91:
	{
		cIGZString *url = reinterpret_cast<cIGZString *>(message.data2);
		return !cSC4HTMLLinkHandler_007F3E50().HandleUrl(url, 0);
	}
	case 0x6a5bdfcd:
	case 0x6a720993:
	case 0xea5bdfbc:
		vfn_007E7830_007F3E50(message);
		break;
	case 0x30:
		break;
	}
	return cGZWin::DoMessage(message);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
