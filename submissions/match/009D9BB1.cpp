// flags: o1
#include "gzcom.h"

struct cGZMessage
{
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};
class cIGZLabelB;

// the timer that drives the tool tip
class cRZCallbackTimer
{
public:
	cRZCallbackTimer();   // 0x00932C23
	virtual ~cRZCallbackTimer();   // 0x00932AFE
	virtual void V1(uint32_t a);
	virtual void V2();
	virtual void V3(uint32_t a);
	virtual void V4(); virtual void V5(uint32_t a, uint32_t b); virtual void V6();
	virtual void V7();
	virtual void V8();
	virtual void V9(void (*cb)(), int flag);
protected:
	uint8_t data[0x28 - 4];
};

class cNtfMsgSvc : public cIGZUnknown
{
public:
	virtual void s3() = 0;
	virtual void Post(const cGZMessage *m, int flag) = 0;   // slot 4
	virtual void Add(void *target, uint32_t type) = 0;   // slot 5
};
cNtfMsgSvc *RZGetNtfMsgSvc();   // 0x00913B97

// cGZWinToolTipMgr (Mac name)
class cGZWinToolTipMgr : public cIGZUnknown
{
public:
	cGZWinToolTipMgr();    // 0x009D9F0E
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x009D9841
	virtual uint32_t AddRef();                                  // 0x00968B60
	virtual uint32_t Release();                                 // 0x009D9863
	virtual bool Slot3(const cGZMessage *msg);                  // 0x009D9EA8
	virtual bool Slot4(cIGZUnknown *font, bool a, bool b);      // 0x009D9D57
	virtual bool Slot5();                                       // 0x009D987A
	virtual ~cGZWinToolTipMgr();                                    // body 0x009D9833

	bool Notify(uint32_t id, uint32_t a, uint32_t b);           // 0x009D9996
	bool SetTarget(uint32_t target);                            // 0x009D9A5F
	bool ClearTarget(uint32_t target);                          // 0x009D9A81
	cIGZLabelB *Helper9930();                                   // 0x009D9930
	bool CaseA9ABB(const cGZMessage *msg);                      // 0x009D9ABB
	bool CaseB9B69(const cGZMessage *msg);                      // 0x009D9B69
	bool OnTimerTicked(const cGZMessage *msg);                      // 0x009D9BB1

protected:
	int32_t refCount;       // +4
	bool b08;               // +8
	cRZCallbackTimer timer; // +0xC
	uint32_t showTicks;     // +0x34
	uint32_t hideTicks;     // +0x38
	uint32_t tickCount;     // +0x3C
	bool active;            // +0x40
	uint32_t f44;           // +0x44
	uint32_t target;        // +0x48
};

// tells the listeners that the tool tip of the target was shown or hidden
__forceinline void PostNotice(cNtfMsgSvc *service, uint32_t type, uint32_t target)
{
	cGZMessage m;
	m.type = type;
	m.data1 = target;
	m.data2 = 0;
	m.data3 = 0;
	service->Post(&m, 0);
}
#pragma code_seg(".text$009D9BB1")
bool cGZWinToolTipMgr::OnTimerTicked(const cGZMessage *)
{
	cNtfMsgSvc *messageServer = RZGetNtfMsgSvc();
	if (messageServer)
	{
		++tickCount;
		if (active)
		{
			if (tickCount >= hideTicks)
			{
				ClearTarget(target);
				PostNotice(messageServer, 0x22C010D4, target);
			}
		}
		else if (tickCount >= showTicks)
		{
			SetTarget(target);
			PostNotice(messageServer, 0x22C010D3, target);
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
