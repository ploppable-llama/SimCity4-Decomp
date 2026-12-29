//@@block 0052FF60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
class cIGZMessageServer_0052FF60
{
public:
	V4 V4 V1 V1 V1
	virtual void PostMessage(unsigned int type, unsigned int data1, void *data2, unsigned int data3, unsigned int data4);   // +0x2c
};
extern cIGZMessageServer_0052FF60 *DAT_00b43cb8_0052FF60;
class cISC4Occupant_0052FF60
{
public:
	V16 V4 V1 V1
	virtual bool IsOccupantGroup(unsigned int group);         // +0x58
};
class cSC4EmergencyVehicle_0052FF60
{
public:
	V16 V4 V4 V1
	virtual void SetDispatchState(int newState);              // +0x64
	virtual int GetDispatchState_0052FF60();                           // +0x68
	V1 V1 V1
	virtual void SetAutomataFlag_0052FF60(unsigned int flag, bool on); // +0x78
	V16 V4
	virtual void SetState_0052FF60(int state, int arg2, float duration, int arg4, int arg5, int arg6, int arg7);   // +0xcc
	V4 V1
	virtual int FindState_0052FF60(int state);                         // +0xe4
	V16 V16 V4 V4 V4
	virtual void SendCallbackMessage_0052FF60(int event, int data);        // +0x198
	V64 V16 V4 V4 V1 V1 V1
	virtual void ShowEmergencyLights_0052FF60(bool on);                // +0x308
	void SendPathBlockedMessage_0052FF60();
	cISC4Occupant_0052FF60 mOccupant;                                  // +0x04
	char pad_0x08[0x2cc - 8];
	int mDispatchState;                                       // +0x2cc
};
#pragma code_seg(".text$0052FF60")
void cSC4EmergencyVehicle_0052FF60::SetDispatchState(int newState)
{
	if (mDispatchState == newState || FindState_0052FF60(0x10))
		return;
	mDispatchState = newState;
	SendCallbackMessage_0052FF60(7, GetDispatchState_0052FF60());
	cIGZMessageServer_0052FF60 *messages = DAT_00b43cb8_0052FF60;
	switch (newState)
	{
	case 3:
	{
		SetState_0052FF60(100, 0, -1.0f, 0, 0, 0, 0);
		SetAutomataFlag_0052FF60(0x80, true);
		SetAutomataFlag_0052FF60(0x10000, true);
		SetAutomataFlag_0052FF60(0x800, true);
		SetAutomataFlag_0052FF60(0x1000, true);
		ShowEmergencyLights_0052FF60(true);
		unsigned int sound;
		if (mOccupant.IsOccupantGroup(0x4228))
			sound = 0x29de9021;
		else if (mOccupant.IsOccupantGroup(0x4202))
			sound = 0x9dc5728;
		else
			break;
		if (messages)
			messages->PostMessage(0xea451903, sound, this, 0, 0);
		return;
	}
	case 6:
		SetState_0052FF60(0, 0, -1.0f, 0, 0, 0, 0);
		SetAutomataFlag_0052FF60(0x80, false);
		SetAutomataFlag_0052FF60(0x10000, true);
		SetAutomataFlag_0052FF60(0x800, false);
		SetAutomataFlag_0052FF60(0x1000, false);
		ShowEmergencyLights_0052FF60(false);
		if (messages)
			messages->PostMessage(0x6a451908, reinterpret_cast<unsigned int>(this), 0, 0, 0);
		return;
	case 1:
		if (messages)
			messages->PostMessage(0x6a451908, reinterpret_cast<unsigned int>(this), 0, 0, 0);
		SendPathBlockedMessage_0052FF60();
		return;
	case 0:
	case 2:
	case 4:
	case 5:
		if (messages)
			messages->PostMessage(0x6a451908, reinterpret_cast<unsigned int>(this), 0, 0, 0);
		return;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
