#include <list>
#include <map>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
#include <string.h>

class cIGZWin;
class cIGZMessage2;
class cISC4AdviceMessage : public cIGZUnknown {};

class cIGZWinProc : public cIGZUnknown                   // vtable 0x00A83524
{
public:
	virtual bool DoWinProcMessage(cIGZWin *window, void *message) { return false; }
	virtual bool DoWinMsg(cIGZWin *window, uint32_t type, uint32_t a, uint32_t b, uint32_t c) { return false; }
};
class cIGZMessageTarget2 : public cIGZUnknown            // vtable 0x00A81174
{
public:
	virtual bool DoMessage(cIGZMessage2 *message) = 0;
};

// The five referenced objects at +0x1C. The constructor 0x0076F160 clears them all together (a memset of 20 bytes, in
// place between the members at +0x18 and +0x30); the destructor 0x0076F010 releases them last to first, as cl destroys an
// array, so the elements have a destructor but no constructor of their own.
struct tSimReference
{
	~tSimReference() { if (object) object->Release(); }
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
struct tSimReferences
{
	tSimReferences() { memset(items, 0, sizeof(items)); }
	tSimReference items[5];
};

// cSC4MySimWinProc (member types: the destructor 0x0076F010 releases +0x10, +0x14, +0x18, the five pointers at +0x1C
// and +0x78, and clears the list and the tree)
class cSC4MySimWinProc : public cIGZWinProc, public cIGZMessageTarget2, public cRZUnknown
{
public:
	cSC4MySimWinProc(cIGZUnknown *owner);
	virtual ~cSC4MySimWinProc();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage(cIGZWin *window, void *message);   // 0x00771B90
	virtual bool DoMessage(cIGZMessage2 *message);

private:
	cRZAutoRefCount<cIGZUnknown> owner;                  // +0x10
	cRZAutoRefCount<cIGZUnknown> field_0x14;
	cRZAutoRefCount<cIGZUnknown> textCtrl;               // +0x18
	tSimReferences sims;                                 // +0x1C
	uint32_t field_0x30;
	uint32_t field_0x34;
	std::list<cRZAutoRefCount<cISC4AdviceMessage> > messages;   // +0x38
	std::multimap<int, cISC4AdviceMessage *> sortedMessages;   // +0x3C
	int currentSim;                                      // +0x48
	uint32_t field_0x4c;
	uint32_t field_0x50;
	uint32_t field_0x54;
	bool field_0x58;
	int vehicleCount;                                    // +0x5C
	int iconsPerPage;                                    // +0x60
	int page;                                            // +0x64
	int firstPageButton;                                 // +0x68
	uint32_t field_0x6c;
	uint32_t vehicleClass;                               // +0x70
	bool showMissions;                                   // +0x74
	cRZAutoRefCount<cIGZUnknown> field_0x78;
};

#pragma code_seg(".text$0076F160")
cSC4MySimWinProc::cSC4MySimWinProc(cIGZUnknown *newOwner)
	: owner(newOwner), field_0x30(0), field_0x34(0), currentSim(0), field_0x4c(0), field_0x50(1), field_0x54(0),
	  field_0x58(false), vehicleClass(0)
{
	for (int i = 0; i < 5; ++i)
		sims.items[i].Clear();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
