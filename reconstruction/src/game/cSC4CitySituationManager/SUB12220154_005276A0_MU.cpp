// cSC4CitySituationManager_005276A0::ActivateSituation (005276A0)
#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

// Virtual slots without a known role are named after their vtable offset.
#define SLOT_005276A0(n) virtual void vfn_0x##n();
#define SLOT4_005276A0(n) SLOT_005276A0(n##0) SLOT_005276A0(n##4) SLOT_005276A0(n##8) SLOT_005276A0(n##c)

typedef std::vector<uint32_t> tIDVector_005276A0;

class cISC4Situation_005276A0
{
public:
	SLOT4_005276A0(0) SLOT4_005276A0(1) SLOT4_005276A0(2) SLOT_005276A0(30) SLOT_005276A0(34) SLOT_005276A0(38)
	virtual bool HasFlag(int flag);                              // +0x3c
	SLOT_005276A0(40) SLOT_005276A0(44)
	virtual const tIDVector_005276A0 &GetIDs();                           // +0x48
	SLOT_005276A0(4c) SLOT4_005276A0(5) SLOT4_005276A0(6) SLOT_005276A0(70) SLOT_005276A0(74)
	virtual int vfn_0x78();
	SLOT_005276A0(7c) SLOT4_005276A0(8) SLOT4_005276A0(9) SLOT4_005276A0(a) SLOT4_005276A0(b) SLOT4_005276A0(c) SLOT_005276A0(d0) SLOT_005276A0(d4) SLOT_005276A0(d8)
	virtual void vfn_0xdc();
};
class cIIDReceiver_005276A0
{
public:
	SLOT4_005276A0(0) SLOT4_005276A0(1) SLOT4_005276A0(2) SLOT4_005276A0(3)
	virtual void SetIDs(const tIDVector_005276A0 &ids);                   // +0x40
};
class cIIDReceiverSource_005276A0
{
public:
	SLOT4_005276A0(0) SLOT_005276A0(10)
	virtual cIIDReceiver_005276A0 *GetReceiver(void *key);                // +0x14
};
class cISC4City_005276A0
{
public:
	SLOT4_005276A0(0) SLOT4_005276A0(1) SLOT4_005276A0(2) SLOT4_005276A0(3) SLOT4_005276A0(4) SLOT4_005276A0(5) SLOT4_005276A0(6) SLOT4_005276A0(7) SLOT4_005276A0(8) SLOT4_005276A0(9) SLOT4_005276A0(a)
	SLOT_005276A0(b0) SLOT_005276A0(b4) SLOT_005276A0(b8)
	virtual cIIDReceiverSource_005276A0 *GetAutomataControllerManager();             // +0xbc
};
extern cISC4City_005276A0 *gCity_005276A0;                                         // 0x00B43CEC
class cISC4OccupantManager_005276A0
{
public:
	SLOT4_005276A0(0) SLOT4_005276A0(1) SLOT4_005276A0(2) SLOT4_005276A0(3) SLOT4_005276A0(4) SLOT4_005276A0(5) SLOT4_005276A0(6) SLOT_005276A0(70) SLOT_005276A0(74)
	virtual bool vfn_0x78(uint32_t id);
};
extern cISC4OccupantManager_005276A0 *gOccupantManager_005276A0;                   // 0x00B43D44
class cISC4Occupant_005276A0
{
public:
	SLOT4_005276A0(0) SLOT_005276A0(10)
	virtual void *vfn_0x14(const void *key, int flags);
};
extern const char kReceiverKey_005276A0[];                                // 0x00B227E8, TODO(layout): type unknown

class cSC4CitySituationManager_005276A0
{
public:
	SLOT4_005276A0(0) SLOT4_005276A0(1) SLOT4_005276A0(2) SLOT4_005276A0(3) SLOT4_005276A0(4) SLOT4_005276A0(5) SLOT4_005276A0(6) SLOT4_005276A0(7) SLOT_005276A0(80) SLOT_005276A0(84) SLOT_005276A0(88)
	virtual void vfn_0x8c_005276A0(bool on);
	SLOT_005276A0(90)
	virtual void ActivateSituation();                            // +0x94
	void StartSituation_005276A0(int type, int value);                             // 0x00525430
	float GetTimeLimit_005276A0();                                        // 0x00526EF0
	void SendSituationMessage_005276A0(uint32_t type, cISC4Situation_005276A0 *situation, int value);   // 0x00524D80

	char pad_0x004[0x9f0];
	cISC4Situation_005276A0 *situation;                                   // +0x9f4
	char pad_0x9f8[0x50];
	int state;                                                   // +0xa48
	cISC4Occupant_005276A0 *activeOccupant;                               // +0xa4c
	char pad_0xa50[0x38];
	int field_0xa88;
	int elapsed;                                                 // +0xa8c
	int field_0xa90;
	float timeLimit;                                             // +0xa94
	bool field_0xa98, field_0xa99;
	char pad_0xa9a[0x56];
	int field_0xaf0;
};
#pragma code_seg(".text$005276A0")
void cSC4CitySituationManager_005276A0::ActivateSituation()
{
	if (situation)
	{
		state = 3;
		field_0xa88 = 0;
		field_0xa99 = false;
		StartSituation_005276A0(situation->vfn_0x78(), field_0xaf0);
		situation->vfn_0xdc();
		if (situation->HasFlag(2))
		{
			cIIDReceiverSource_005276A0 *source = gCity_005276A0->GetAutomataControllerManager();
			cISC4OccupantManager_005276A0 *occupantManager = gOccupantManager_005276A0;
			if (source && occupantManager)
			{
				const tIDVector_005276A0 &ids = situation->GetIDs();
				tIDVector_005276A0::const_iterator end = ids.end();
				tIDVector_005276A0 available;
				for (tIDVector_005276A0::const_iterator it = ids.begin(); it != end; ++it)
				{
					if (occupantManager->vfn_0x78(*it))
						available.push_back(*it);
				}
				if (!available.empty())
				{
					cIIDReceiver_005276A0 *receiver = source->GetReceiver(activeOccupant->vfn_0x14(kReceiverKey_005276A0, 0));
					if (receiver)
						receiver->SetIDs(available);
				}
			}
		}
		timeLimit = GetTimeLimit_005276A0();
		elapsed = 0;
		SendSituationMessage_005276A0(0xabbbca64, situation, 1);
		vfn_0x8c_005276A0(true);
		field_0xa98 = true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
