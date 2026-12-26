#include <list>
#include <map>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
#include <string.h>

class cIGZWin;
class cIGZMessage2_0076F160;
class cISC4AdviceMessage_0076F160 : public cIGZUnknown {};

class cIGZWinProc_0076F160 : public cIGZUnknown                   // vtable 0x00A83524
{
public:
	virtual bool DoWinProcMessage_0076F160(cIGZWin *window, void *message) { return false; }
	virtual bool DoWinMsg_0076F160(cIGZWin *window, uint32_t type, uint32_t a, uint32_t b, uint32_t c) { return false; }
};
class cIGZMessageTarget2_0076F160 : public cIGZUnknown            // vtable 0x00A81174
{
public:
	virtual bool DoMessage(cIGZMessage2_0076F160 *message) = 0;
};

// The five referenced objects at +0x1C. The constructor 0x0076F160 clears them all together (a memset of 20 bytes, in
// place between the members at +0x18 and +0x30); the destructor 0x0076F010 releases them last to first, as cl destroys an
// array, so the elements have a destructor but no constructor of their own.
struct tSimReference_0076F160
{
	~tSimReference_0076F160() { if (object) object->Release(); }
	void Clear()
	{
		cIGZUnknown *old = object;
		if (old)
		{
			object = 0;
			old->Release();
		}
	}
	cIGZUnknown *object;
};
struct tSimReferences_0076F160
{
	tSimReferences_0076F160() { memset(items, 0, sizeof(items)); }
	tSimReference_0076F160 items[5];
};

// cSC4MySimWinProc_0076F160 (member types: the destructor 0x0076F010 releases +0x10, +0x14, +0x18, the five pointers at +0x1C
// and +0x78, and clears the list and the tree)
class cSC4MySimWinProc_0076F160 : public cIGZWinProc_0076F160, public cIGZMessageTarget2_0076F160, public cRZUnknown
{
public:
	cSC4MySimWinProc_0076F160(cIGZUnknown *owner);
	virtual ~cSC4MySimWinProc_0076F160();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage_0076F160(cIGZWin *window, void *message);   // 0x00771B90
	virtual bool DoMessage(cIGZMessage2_0076F160 *message);

private:
	cRZAutoRefCount<cIGZUnknown> owner;                  // +0x10
	cRZAutoRefCount<cIGZUnknown> field_0x14;
	cRZAutoRefCount<cIGZUnknown> textCtrl;               // +0x18
	tSimReferences_0076F160 sims;                                 // +0x1C
	uint32_t field_0x30_0076F160;
	uint32_t field_0x34_0076F160;
	std::list<cRZAutoRefCount<cISC4AdviceMessage_0076F160> > messages;   // +0x38
	std::multimap<int, cISC4AdviceMessage_0076F160 *> sortedMessages;   // +0x3C
	int currentSim_0076F160;                                      // +0x48
	uint32_t field_0x4c_0076F160;
	uint32_t field_0x50_0076F160;
	uint32_t field_0x54_0076F160;
	bool field_0x58_0076F160;
	int vehicleCount;                                    // +0x5C
	int iconsPerPage;                                    // +0x60
	int page;                                            // +0x64
	int firstPageButton;                                 // +0x68
	uint32_t field_0x6c;
	uint32_t vehicleClass_0076F160;                               // +0x70
	bool showMissions;                                   // +0x74
	cRZAutoRefCount<cIGZUnknown> field_0x78;
};

#pragma code_seg(".text$0076F160")
cSC4MySimWinProc_0076F160::cSC4MySimWinProc_0076F160(cIGZUnknown *newOwner)
	: owner(newOwner), field_0x30_0076F160(0), field_0x34_0076F160(0), currentSim_0076F160(0), field_0x4c_0076F160(0), field_0x50_0076F160(1), field_0x54_0076F160(0),
	  field_0x58_0076F160(false), vehicleClass_0076F160(0)
{
	for (int i = 0; i < 5; ++i)
		sims.items[i].Clear();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
