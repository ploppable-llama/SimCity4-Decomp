// cSC4CitySituationManager::ActivateSituation (005276A0)
#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

typedef std::vector<uint32_t> tIDVector;

class cISC4Situation
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30) SLOT(34) SLOT(38)
	virtual bool HasFlag(int flag);                              // +0x3c
	SLOT(40) SLOT(44)
	virtual const tIDVector &GetIDs();                           // +0x48
	SLOT(4c) SLOT4(5) SLOT4(6) SLOT(70) SLOT(74)
	virtual int vfn_0x78();
	SLOT(7c) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT(d0) SLOT(d4) SLOT(d8)
	virtual void vfn_0xdc();
};
class cIIDReceiver
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3)
	virtual void SetIDs(const tIDVector &ids);                   // +0x40
};
class cIIDReceiverSource
{
public:
	SLOT4(0) SLOT(10)
	virtual cIIDReceiver *GetReceiver(void *key);                // +0x14
};
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a)
	SLOT(b0) SLOT(b4) SLOT(b8)
	virtual cIIDReceiverSource *GetReceiverSource();             // +0xbc
};
extern cISC4City *gCity;                                         // 0x00B43CEC
class cISC4OccupantManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT(70) SLOT(74)
	virtual bool vfn_0x78(uint32_t id);
};
extern cISC4OccupantManager *gOccupantManager;                   // 0x00B43D44
class cISC4Occupant
{
public:
	SLOT4(0) SLOT(10)
	virtual void *vfn_0x14(const void *key, int flags);
};
extern const char kReceiverKey[];                                // 0x00B227E8, TODO(layout): type unknown

class cSC4CitySituationManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT(80) SLOT(84) SLOT(88)
	virtual void vfn_0x8c(bool on);
	SLOT(90)
	virtual void ActivateSituation();                            // +0x94
	void StartSituation(int type, int value);                             // 0x00525430
	float GetTimeLimit();                                        // 0x00526EF0
	void SendSituationMessage(uint32_t type, cISC4Situation *situation, int value);   // 0x00524D80

	char pad_0x004[0x9f0];
	cISC4Situation *situation;                                   // +0x9f4
	char pad_0x9f8[0x50];
	int state;                                                   // +0xa48
	cISC4Occupant *activeOccupant;                               // +0xa4c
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
void cSC4CitySituationManager::ActivateSituation()
{
	if (situation)
	{
		state = 3;
		field_0xa88 = 0;
		field_0xa99 = false;
		StartSituation(situation->vfn_0x78(), field_0xaf0);
		situation->vfn_0xdc();
		if (situation->HasFlag(2))
		{
			cIIDReceiverSource *source = gCity->GetReceiverSource();
			cISC4OccupantManager *occupantManager = gOccupantManager;
			if (source && occupantManager)
			{
				const tIDVector &ids = situation->GetIDs();
				tIDVector::const_iterator end = ids.end();
				tIDVector available;
				for (tIDVector::const_iterator it = ids.begin(); it != end; ++it)
				{
					if (occupantManager->vfn_0x78(*it))
						available.push_back(*it);
				}
				if (!available.empty())
				{
					cIIDReceiver *receiver = source->GetReceiver(activeOccupant->vfn_0x14(kReceiverKey, 0));
					if (receiver)
						receiver->SetIDs(available);
				}
			}
		}
		timeLimit = GetTimeLimit();
		elapsed = 0;
		SendSituationMessage(0xabbbca64, situation, 1);
		vfn_0x8c(true);
		field_0xa98 = true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
