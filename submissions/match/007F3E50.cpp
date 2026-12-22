#include "cRZString.h"
#include "cRZAutoRefCount.h"
struct cGZMessage { unsigned type, data1, data2, data3; };
struct sKeyOrButtonEvent { int field_0x00; int x, y; };           // data3 of message 0x1B
class cRZVariant                                                 // TODO(layout): 0x14 bytes, opaque here
{
public:
	cRZVariant(unsigned value);                      // 0x915D6D
	virtual ~cRZVariant();                           // 0x915EB5
	char pad_0x04[0x10];
};
class cRZCmdLine                                                 // TODO(layout): 0x3C bytes, opaque here
{
public:
	cRZCmdLine(const char *text);                    // 0x914E14
	virtual ~cRZCmdLine();                           // 0x419490
	char pad_0x04[0x38];
};
class cSC4HTMLLinkHandler
{
public:
	bool HandleUrl(cIGZString *url, int);            // 0x78D140
};
class cIGZTriggerParameters : public cIGZUnknown                 // names are guesses from use
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void Add(const cRZVariant &value);       // +0x20
};
class cISC4TriggerSystem                                         // 0xB43CB0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void CreateParameters(void **parameters);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void Trigger(int id, cIGZTriggerParameters *parameters, int);   // +0x50
};
extern cISC4TriggerSystem *gTriggerSystem;                       // 0xB43CB0
extern void *gSC4App;                                            // 0xB43CEC
class cSC4KeyAccelerators
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual bool Translate(int key, int modifiers, bool down, int *command);   // +0x24
};
extern "C" bool FUN_0043f530(cGZMessage &message);                   // 0x43F530
class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void Refresh();                          // +0x88
	char pad_0x04[8];
};
class cGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool DoMessage(cGZMessage &message);     // +0x0C, 0x99CCF0
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c();
	virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0();
	virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4();
	virtual void vfn_0x1c8(); virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8();
	virtual void vfn_0x1dc(); virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec();
	virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc(); virtual void vfn_0x200();
	virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20c(); virtual void vfn_0x210(); virtual void vfn_0x214();
	virtual void vfn_0x218(); virtual void vfn_0x21c(); virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228();
	virtual void vfn_0x22c(); virtual void vfn_0x230(); virtual void vfn_0x234();
	virtual void vfn_0x238(int);                     // +0x238
	bool WinMgrCall37();                             // 0x99BDE4
	char pad_0x04[0x10c - 4];
};
class cSC4View3DWin : public cISC4View3DWin, public cGZWin
{
public:
	virtual bool DoMessage(cGZMessage &message);
	bool OnKeyDown(int key, int modifiers);          // 0x7E66D0
	bool OnKeyUp(int key, int modifiers);            // 0x7E67D0
	void vfn_007E9FA0(int, int, int);                // 0x7E9FA0
	void vfn_007EA810();                             // 0x7EA810
	void RecalcScrollVelocity();                     // 0x7E6C60
	bool ProcessCheatCode(unsigned cheat, cRZCmdLine &arguments);   // 0x7F3510
	void vfn_007E7830(cGZMessage &message);          // 0x7E7830
	bool hasFocus;                                   // +0x118
	char pad_0x119[7];
	cSC4KeyAccelerators *accelerators;               // +0x120
	char pad_0x124[0x348 - 0x124];
	int field_0x348, field_0x34c, field_0x350, field_0x354;
};
#pragma code_seg(".text$007F3E50")
bool cSC4View3DWin::DoMessage(cGZMessage &message)
{
	FUN_0043f530(message);
	switch (message.type)
	{
	case 3:
		if (message.data1 == 0x287259f6)
			break;
		if (message.data1 == 0x49d993d4)
		{
			WinMgrCall37();
			vfn_007E9FA0(message.data2, message.data3, 1);
			return true;
		}
		break;
	case 0x1b:
		if (message.data2 == 5 || message.data2 == 6)
		{
			sKeyOrButtonEvent *event = reinterpret_cast<sKeyOrButtonEvent *>(message.data3);
			int key = event->x;
			int modifiers = event->y;
			int command[4] = { 0, 0, 0, 0 };
			bool down = message.data2 == 5;
			if (down)
			{
				if (OnKeyDown(key, modifiers))
					return true;
			}
			else if (OnKeyUp(key, modifiers))
				return true;
			if (accelerators->Translate(key, modifiers, down, command))
			{
				cRZAutoRefCount<cIGZTriggerParameters> parameters;
				cISC4TriggerSystem *triggers = gTriggerSystem;
				triggers->CreateParameters(parameters.AsPPVoid());
				parameters->Add(cRZVariant(command[1]));
				parameters->Add(cRZVariant(command[2]));
				parameters->Add(cRZVariant(command[3]));
				gTriggerSystem->Trigger(command[0], parameters, 0);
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
			vfn_007EA810();
			return cGZWin::DoMessage(message);
		}
		if (message.type == 0x14)
			hasFocus = false;
		vfn_007EA810();
		break;
	case 0x10:
		if (gSC4App)
		{
			field_0x348 = 0;
			field_0x34c = 0;
			field_0x350 = 0;
			field_0x354 = 0;
			RecalcScrollVelocity();
			Refresh();
			vfn_0x238(0);
		}
		return true;
	case 0x230e27ac:
	{
		cRZCmdLine arguments(reinterpret_cast<cIGZString *>(message.data2)->ToChar());
		unsigned cheat = message.data1;
		return ProcessCheatCode(cheat, arguments);
	}
	case 0xe4a85d91:
	{
		cIGZString *url = reinterpret_cast<cIGZString *>(message.data2);
		return !cSC4HTMLLinkHandler().HandleUrl(url, 0);
	}
	case 0x6a5bdfcd:
	case 0x6a720993:
	case 0xea5bdfbc:
		vfn_007E7830(message);
		break;
	case 0x30:
		break;
	}
	return cGZWin::DoMessage(message);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
