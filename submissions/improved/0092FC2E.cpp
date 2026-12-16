// flags: o1
// cGZMessageServer: the framework's cGZMessage dispatcher (vtables 0x00AD1D20,
// 0x00AD1D08 and, for its cIGZMessageServer base at +0x1C, 0x00AD1CD8). Like
// cGZMessageServer2 but for plain cGZMessage values; it holds its targets by
// raw pointers, adding and releasing references by hand. Layout and method
// set follow Scion; methods Scion's sources reproduce exactly are linked from
// Scion and only declared here.
#include <list>
#include <deque>
#include <hash_map>
#include <algorithm>
#include "cRZUnknown.h"

struct cGZMessage
{
	cGZMessage(uint32_t msgType) : messageType(msgType), data1(NULL), data2(NULL), data3(NULL) {}
	// (out of line; the linker folded them with identical copies elsewhere)
	cGZMessage(cGZMessage const &other);
	cGZMessage &operator=(cGZMessage const &other);

	uint32_t messageType;
	void *data1;
	void *data2;
	void *data3;
};

class cIGZMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoMessage(cGZMessage const &msg) = 0;
};

class cIGZSystemService;

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual bool AddToTick(cIGZSystemService *service) = 0;
	virtual bool RemoveFromTick(cIGZSystemService *service) = 0;
};

cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZCriticalSection
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
	virtual uint32_t TryLock() = 0;
	virtual uint32_t IsValid() = 0;
	virtual uint32_t IsLocked() = 0;
};

class cRZCriticalSection : public cIGZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();

	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
	virtual uint32_t TryLock();
	virtual uint32_t IsValid();
	virtual uint32_t IsLocked();

protected:
	virtual uint32_t GetCriticalSectionHandle(void *handleOut);

private:
	void *data;
};

class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref) : criticalSection(ref)
	{
		criticalSection.Lock();
	}
	virtual ~cRZCriticalSectionHolder()
	{
		criticalSection.Unlock();
	}

private:
	cRZCriticalSection &criticalSection;
};

// (only its size and the methods used here)
class cGZMessageQueue : public cIGZUnknown
{
public:
	cGZMessageQueue();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void PushBack(cGZMessage const &msg);
	virtual void PushFront(cGZMessage const &msg);
	virtual bool RemoveFirstFound(cGZMessage const &msg);
	virtual bool RemoveLastFound(cGZMessage const &msg);
	virtual int32_t RemoveAllFound(cGZMessage const &msg);
	virtual bool RemoveFirstFound(uint32_t msgType);
	virtual bool RemoveLastFound(uint32_t msgType);
	virtual int32_t RemoveAllFound(uint32_t msgType);
	virtual int32_t RemoveAll();
	virtual uint32_t PeekFrontType();
	virtual uint32_t PeekBackType();
	virtual bool PeekAnywhereType(uint32_t msgType);
	virtual cGZMessage const *PeekFrontMessage();
	virtual cGZMessage const *PeekBackMessage();
	virtual bool PeekAnywhereMessage(cGZMessage const &msg);
	virtual uint32_t GetFrontType();
	virtual uint32_t GetBackType();
	virtual bool GetAnywhereType(uint32_t msgType);
	virtual bool GetFrontMessage(cGZMessage &msgOut);
	virtual bool GetBackMessage(cGZMessage &msgOut);
	virtual bool GetAnywhereMessage(cGZMessage const &msg);
	virtual uint32_t GetFrontTypeBlock();
	virtual uint32_t GetBackTypeBlock();
	virtual bool GetFrontMessageBlock(cGZMessage &msgOut);
	virtual bool GetBackMessageBlock(cGZMessage &msgOut);
	virtual uint32_t GetMessageCount();
	virtual ~cGZMessageQueue();

private:
	uint8_t data[0x1C - 4];
};

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(uint32_t tickCount) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(uint32_t tickCount);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;
	int32_t servicePriority;
	int32_t tickPriority;
	bool running;
};

class cIGZMessageServer : public cIGZUnknown
{
public:
	virtual bool MessageSend(cGZMessage const &msg) = 0;
	virtual bool MessagePost(cGZMessage const &msg, bool pushFront) = 0;
	virtual bool AddNotification(cIGZMessageTarget *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification(cIGZMessageTarget *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget(cGZMessage const &msg, cIGZMessageTarget *target) = 0;
	virtual void CancelGeneralMessagePostsToTarget(cIGZMessageTarget *target) = 0;
	virtual bool OnTick(uint32_t tickCount) = 0;
	virtual int32_t GetMessageQueueSize() = 0;
	virtual void SetAlwaysClearQueueOnTick(bool clearOnTick) = 0;
};

class cGZMessageServer : public cRZSystemService, public cIGZMessageServer
{
public:
	cGZMessageServer();
	virtual ~cGZMessageServer();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Init();
	virtual bool Shutdown();

	virtual bool MessageSend(cGZMessage const &msg);
	virtual bool MessagePost(cGZMessage const &msg, bool pushFront);
	virtual bool AddNotification(cIGZMessageTarget *target, uint32_t msgType);
	virtual bool RemoveNotification(cIGZMessageTarget *target, uint32_t msgType);
	virtual void GeneralMessagePostToTarget(cGZMessage const &msg, cIGZMessageTarget *target);
	virtual void CancelGeneralMessagePostsToTarget(cIGZMessageTarget *target);
	virtual bool OnTick(uint32_t tickCount);
	virtual int32_t GetMessageQueueSize();
	virtual void SetAlwaysClearQueueOnTick(bool clearOnTick);

protected:
	struct DelayedNotificationInfo
	{
		DelayedNotificationInfo(bool isAddition, cIGZMessageTarget *target, uint32_t msgType) :
			isAddition(isAddition), target(target), msgType(msgType) {}

		bool isAddition;
		cIGZMessageTarget *target;
		uint32_t msgType;
	};

	struct GeneralMessageTargetInfo
	{
		GeneralMessageTargetInfo() : target(NULL), msg(0) {}
		GeneralMessageTargetInfo(cIGZMessageTarget *target, cGZMessage const &msg) : target(target), msg(msg) {}

		cIGZMessageTarget *target;
		cGZMessage msg;
	};

	void DoDelayedNotificationAdditionsAndRemovals();
	void DoDelayedNotificationAdditionsAndRemovalsImmediately();
	void SendGeneralMessages();

	typedef std::list<cIGZMessageTarget *> MessageTargetList;
	typedef std::list<DelayedNotificationInfo> DelayedNotificationList;
	// (a hash functor of its own: the original has two copies of this map's
	// _M_find, and these methods call the one at 0x0058EFE0, not the
	// library's, so the instantiation needs a name the library does not use)
	struct TargetHash
	{
		size_t operator()(uint32_t key) const { return key; }
	};
	typedef std::hash_map<uint32_t, MessageTargetList *, TargetHash> MessageTargetMap;
	typedef std::deque<GeneralMessageTargetInfo> GeneralMessageDeque;

	cRZCriticalSection notificationLock;              // +0x20
	cRZCriticalSection messageQueueLock;              // +0x28
	cRZCriticalSection generalMessagePostLock;        // +0x30
	cGZMessageQueue messageQueue;                     // +0x38
	uint64_t totalMessagesDequeued;                   // +0x58
	int32_t pendingNotificationOps;                   // +0x60
	bool alwaysClearQueueOnTick;                      // +0x64
	DelayedNotificationList delayedNotificationChanges;   // +0x68
	MessageTargetMap notificationTargets;             // +0x6C
	int32_t pendingGeneralMessageCount;               // +0x80
	GeneralMessageDeque generalMessages;              // +0x84

};

#pragma code_seg(".text$0092FC2E")
bool cGZMessageServer::RemoveNotification(cIGZMessageTarget *target, uint32_t msgType)
{
	cRZCriticalSectionHolder lock(notificationLock);
	if (pendingNotificationOps)
	{
		delayedNotificationChanges.push_back(DelayedNotificationInfo(false, target, msgType));
		return true;
	}
	pendingNotificationOps = 1;
	MessageTargetMap::iterator it = notificationTargets.find(msgType);
	if (it != notificationTargets.end())
	{
		MessageTargetList *targets = it->second;
		MessageTargetList::iterator last = targets->end();
		MessageTargetList::iterator found = std::find(targets->begin(), last, target);
		if (found != last)
		{
			targets->remove(target);
			target->Release();
			if (targets->empty())
			{
				delete targets;
				notificationTargets.erase(msgType);
			}
		}
	}
	pendingNotificationOps--;
	DoDelayedNotificationAdditionsAndRemovals();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0092FC2E
