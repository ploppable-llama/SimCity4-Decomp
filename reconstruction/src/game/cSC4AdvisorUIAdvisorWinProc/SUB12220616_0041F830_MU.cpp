#include "gzcom.h"
// codegen-only: the constructor body (0x00578390) is visible, so the destructor stores no vtable pointer (tested: declared only, one extra store)
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
#include "cRZAutoRefCount.h"
#define SLOT_(n) virtual void vfn_##n() = 0;
#define SLOT_0041F830(n) SLOT_(n)
#define SLOT4_0041F830(n) SLOT_0041F830(n##0) SLOT_0041F830(n##4) SLOT_0041F830(n##8) SLOT_0041F830(n##c)
class cGZMessage
{
public:
	uint32_t type, data1, data2, data3;
};
class cIGZWinProc_0041F830;
class cIGZWin : public cIGZUnknown                    // slot names are guesses
{
public:
	virtual cIGZWin *AsIGZWin() = 0;                  // +0x0c
	SLOT4_0041F830(0x1) SLOT_0041F830(0x20) SLOT_0041F830(0x24) SLOT_0041F830(0x28)
	virtual cIGZWin *GetParentWin() = 0;             // +0x2c
	SLOT4_0041F830(0x3) SLOT4_0041F830(0x4) SLOT4_0041F830(0x5) SLOT4_0041F830(0x6) SLOT4_0041F830(0x7) SLOT_0041F830(0x80) SLOT_0041F830(0x84) SLOT_0041F830(0x88)
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id) = 0;   // +0x8c
	SLOT4_0041F830(0x9) SLOT4_0041F830(0xa) SLOT4_0041F830(0xb) SLOT4_0041F830(0xc) SLOT4_0041F830(0xd) SLOT4_0041F830(0xe) SLOT4_0041F830(0xf) SLOT4_0041F830(0x10) SLOT4_0041F830(0x11) SLOT4_0041F830(0x12) SLOT4_0041F830(0x13) SLOT4_0041F830(0x14) SLOT_0041F830(0x150) SLOT_0041F830(0x154)
	virtual void SetNotificationTarget(cIGZWin *target) = 0;   // +0x158
};
class cSC4AdvicePane_0041F830 : public cIGZUnknown                             // the name is a guess
{
public:
	SLOT_0041F830(0x0c) SLOT_0041F830(0x10) SLOT_0041F830(0x14) SLOT_0041F830(0x18)
	virtual void vfn_0x1c(uint32_t value) = 0;
};
bool HandleTutorialMessage_0041F830(cGZMessage &message);      // 0x0043F530, the name is a guess
class cSC4AdvisorUIAdvisorWinProc_0041F830
{
public:
	SLOT_0041F830(0x00) SLOT_0041F830(0x04) SLOT_0041F830(0x08)
	virtual bool DoWinProcMessage(cIGZWin *window, cGZMessage &message);
	void SetVisible_0041F830(bool visible);                    // 0x0041D580, the name is a guess
	void vfn_41d710_0041F830();                                // 0x0041D710
	void vfn_41e1c0_0041F830();                                // 0x0041E1C0
	void SelectAdvisor_0041F830(int advisor);                  // 0x0041F2D0, the name is a guess
	void vfn_41f610_0041F830();                                // 0x0041F610
	void vfn_41f720_0041F830();                                // 0x0041F720

	char pad_0x04[0x18 - 4];
	cIGZWin *mainWindow;                              // +0x18
	char pad_0x1c[0x38 - 0x1c];
	cRZAutoRefCount<cSC4AdvicePane_0041F830> panes[7];                     // +0x38
};
#pragma code_seg(".text$0041F830")
bool cSC4AdvisorUIAdvisorWinProc_0041F830::DoWinProcMessage(cIGZWin *window, cGZMessage &message)
{
	if (window == mainWindow->AsIGZWin())
	{
		HandleTutorialMessage_0041F830(message);
		switch (message.type)
		{
		case 0xa2bf8ad6:
			SetVisible_0041F830(false);
			break;
		case 0xa2bf8ad5:
		{
			cIGZWin *target = mainWindow->AsIGZWin();
			cRZString text;
			SetVisible_0041F830(true);
			cIGZWin *root = target->GetParentWin();
			root->GetChildWindowFromIDRecursive(0xca19dd28)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x2a84b45a)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x8a15efe6)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x0a15efbc)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0xaa1d9734)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x2a84b45b)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x2a1d973e)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x6a1d97d5)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x4a15efde)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0xca1d974a)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0xaa15c795)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x6a15c7aa)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x6a15c7be)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0xca15c7cf)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0xaa15c7e2)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x2a15c7f1)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x8a15c802)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0xaa1d969d)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x6a1d96c3)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x6a19d8f2)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0xaa19dc53)->SetNotificationTarget(target);
			root->GetChildWindowFromIDRecursive(0x0a1d96cc)->SetNotificationTarget(target);
			break;
		}
		case 3:
			switch (message.data1)
			{
			case 0x287259f8:
				switch (message.data2)
				{
				case 0xaa15c795:
					if (panes[0])
						panes[0]->vfn_0x1c(message.data3);
					break;
				case 0x6a15c7aa:
					if (panes[1])
						panes[1]->vfn_0x1c(message.data3);
					break;
				case 0x6a15c7be:
					if (panes[2])
						panes[2]->vfn_0x1c(message.data3);
					break;
				case 0xca15c7cf:
					if (panes[3])
						panes[3]->vfn_0x1c(message.data3);
					break;
				case 0xaa15c7e2:
					if (panes[4])
						panes[4]->vfn_0x1c(message.data3);
					break;
				case 0x2a15c7f1:
					if (panes[5])
						panes[5]->vfn_0x1c(message.data3);
					break;
				case 0x8a15c802:
					if (panes[6])
						panes[6]->vfn_0x1c(message.data3);
					break;
				}
				break;
			case 0x287259f6:
				switch (message.data2)
				{
				case 0x0a1d96cc:
				case 0x6a19d8f2:
				case 0xaa19dc53:
					vfn_41d710_0041F830();
					break;
				case 0x0a15efbc:
				case 0x2a1d973e:
				case 0x6a1d97d5:
				case 0x8a15efe6:
					vfn_41e1c0_0041F830();
					break;
				case 0x2a84b45a:
				case 0xca19dd28:
					vfn_41f610_0041F830();
					break;
				case 0x2a84b45b:
				case 0xaa1d9734:
					vfn_41f720_0041F830();
					break;
				case 0xaa15c795:
					SelectAdvisor_0041F830(25);
					break;
				case 0x6a15c7aa:
					SelectAdvisor_0041F830(21);
					break;
				case 0x6a15c7be:
					SelectAdvisor_0041F830(22);
					break;
				case 0xca15c7cf:
					SelectAdvisor_0041F830(23);
					break;
				case 0xaa15c7e2:
					SelectAdvisor_0041F830(24);
					break;
				case 0x2a15c7f1:
					SelectAdvisor_0041F830(26);
					break;
				case 0x8a15c802:
					SelectAdvisor_0041F830(27);
					break;
				}
				break;
			}
			break;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
