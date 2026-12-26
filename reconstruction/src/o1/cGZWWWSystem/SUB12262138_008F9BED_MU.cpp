// flags: o1
// cGZWWWSystem_008F9BED (vtables 0xACCEC8, +4 0xACCE48, +8 0xACCE10, +0xC 0xACCDF8): the constructor.
#include <list>
#include <string>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "models/RZCriticalSection.h"

#define SC4_ASSERT(name, c) typedef char name[(c) ? 1 : -1]

class cIGZMessageTarget2_008F9BED : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};

// (names of the slots below follow the integrated methods; the others are unknown)
class cIGZWWWSystem_008F9BED : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void vfn_0x14_008F9BED() = 0;
	virtual void vfn_0x18_008F9BED() = 0;
	virtual void vfn_0x1c_008F9BED() = 0;
	virtual void vfn_0x20_008F9BED() = 0;
	virtual void vfn_0x24_008F9BED() = 0;
	virtual void vfn_0x28_008F9BED() = 0;
	virtual void vfn_0x2c_008F9BED() = 0;
	virtual void vfn_0x30_008F9BED() = 0;
	virtual void vfn_0x34_008F9BED() = 0;
	virtual void vfn_0x38_008F9BED() = 0;
	virtual void vfn_0x3c_008F9BED() = 0;
	virtual void vfn_0x40_008F9BED() = 0;
	virtual void vfn_0x44_008F9BED() = 0;
	virtual void vfn_0x48_008F9BED() = 0;
	virtual void vfn_0x4c_008F9BED() = 0;
	virtual void vfn_0x50_008F9BED() = 0;
	virtual void vfn_0x54_008F9BED() = 0;
	virtual void vfn_0x58_008F9BED() = 0;
	virtual void vfn_0x5c_008F9BED() = 0;
	virtual void vfn_0x60_008F9BED() = 0;
	virtual void vfn_0x64_008F9BED() = 0;
	virtual void vfn_0x68_008F9BED() = 0;
	virtual void vfn_0x6c_008F9BED() = 0;
	virtual void vfn_0x70_008F9BED() = 0;
	virtual void vfn_0x74_008F9BED() = 0;
	virtual void vfn_0x78_008F9BED() = 0;
	virtual void vfn_0x7c_008F9BED() = 0;
};

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID_008F9BED() = 0;
	virtual void SetServiceID_008F9BED(uint32_t id) = 0;
	virtual int32_t GetServicePriority_008F9BED() = 0;
	virtual bool IsServiceRunning_008F9BED() = 0;
	virtual void SetServiceRunning_008F9BED(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick_008F9BED(int32_t totalTickFrames) = 0;
	virtual bool OnIdle_008F9BED(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority_008F9BED() = 0;
};

class cRZSystemService_008F9BED : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService_008F9BED(uint32_t id, int32_t priority);   // 0x0091DE0F
	virtual ~cRZSystemService_008F9BED();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID_008F9BED();
	virtual void SetServiceID_008F9BED(uint32_t id);
	virtual int32_t GetServicePriority_008F9BED();
	virtual bool IsServiceRunning_008F9BED();
	virtual void SetServiceRunning_008F9BED(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick_008F9BED(int32_t totalTickFrames);
	virtual bool OnIdle_008F9BED(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority_008F9BED();

protected:
	uint32_t serviceId;        // +0x0c
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

// one document request (0x50 bytes; layout as in the integrated LoadDocument, 0x008F833D)
struct cWWWJob_008F9BED
{
	cWWWJob_008F9BED();    // 0x008F7284
	~cWWWJob_008F9BED();   // 0x008F729B

	char pad_0x00[0x50];
};

// answers requests for some URLs without loading anything (see the integrated LoadDocument, 0x008F833D)
class cDocumentSource_008F9BED;

class cNetCache_008F9BED
{
public:
	cNetCache_008F9BED();   // 0x008FD389
	virtual ~cNetCache_008F9BED();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t AddRef();   // +0x0c
	virtual uint32_t Release();

	char pad_0x04[0x58];
};

class cRZCookieManager_008F9BED
{
public:
	cRZCookieManager_008F9BED();   // 0x008F9BAD
	virtual ~cRZCookieManager_008F9BED();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t AddRef();   // +0x0c
	virtual uint32_t Release();

	char pad_0x04[0x38];
};

class cRZHTTPClient_008F9BED
{
public:
	cRZHTTPClient_008F9BED();   // 0x00818210
	void SetNotificationTarget(cIGZMessageTarget2_008F9BED *target);   // 0x00817A40
	virtual void vfn_0x00_008F9BED();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();

	char pad_0x04[0xe8];
};

class cRZFTPClient_008F9BED
{
public:
	cRZFTPClient_008F9BED();   // 0x00813D70
	void SetNotificationTarget(cIGZMessageTarget2_008F9BED *target);   // 0x008120B0
	virtual void vfn_0x00_008F9BED();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();

	char pad_0x04[0x48];
};

class cGZWWWSystem_008F9BED : public cIGZMessageTarget2_008F9BED, public cIGZWWWSystem_008F9BED, public cRZSystemService_008F9BED
{
public:
	cGZWWWSystem_008F9BED();
	virtual ~cGZWWWSystem_008F9BED();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(void *message);   // 0x008F698B
	virtual bool Init();
	virtual bool Shutdown();
	virtual void vfn_0x14_008F9BED();
	virtual void vfn_0x18_008F9BED();
	virtual void vfn_0x1c_008F9BED();
	virtual void vfn_0x20_008F9BED();
	virtual void vfn_0x24_008F9BED();
	virtual void vfn_0x28_008F9BED();
	virtual void vfn_0x2c_008F9BED();
	virtual void vfn_0x30_008F9BED();
	virtual void vfn_0x34_008F9BED();
	virtual void vfn_0x38_008F9BED();
	virtual void vfn_0x3c_008F9BED();
	virtual void vfn_0x40_008F9BED();
	virtual void vfn_0x44_008F9BED();
	virtual void vfn_0x48_008F9BED();
	virtual void vfn_0x4c_008F9BED();
	virtual void vfn_0x50_008F9BED();
	virtual void vfn_0x54_008F9BED();
	virtual void vfn_0x58_008F9BED();
	virtual void vfn_0x5c_008F9BED();
	virtual void vfn_0x60_008F9BED();
	virtual void vfn_0x64_008F9BED();
	virtual void vfn_0x68_008F9BED();
	virtual void vfn_0x6c_008F9BED();
	virtual void vfn_0x70_008F9BED();
	virtual void vfn_0x74_008F9BED();
	virtual void vfn_0x78_008F9BED();
	virtual void vfn_0x7c_008F9BED();
	virtual void vfn_Target_0x10_008F9BED();
	virtual void vfn_Target_0x14_008F9BED();
	virtual void vfn_Target_0x18_008F9BED();
	virtual void vfn_Target_0x1c_008F9BED();
	virtual void vfn_Target_0x20_008F9BED();
	virtual void vfn_Target_0x24_008F9BED();
	virtual void vfn_Target_0x28_008F9BED();
	virtual void vfn_Target_0x2c_008F9BED();
	virtual void vfn_Target_0x30_008F9BED();
	virtual void vfn_Target_0x34_008F9BED();
	virtual void vfn_Target_0x38_008F9BED();
	virtual void vfn_Target_0x3c_008F9BED();
	virtual void vfn_Target_0x40_008F9BED();

private:
	bool isInitialized_008F9BED;                      // +0x24
	uint32_t field_0x28_008F9BED;
	uint32_t nextJobID_008F9BED;                      // +0x2c
	cRZCriticalSection jobLock;              // +0x30
	cIGZMessageTarget2_008F9BED *defaultNotificationTarget_008F9BED; // +0x38
	uint32_t defaultCustomData_008F9BED;              // +0x3c
	std::list<cWWWJob_008F9BED> pendingJobs;          // +0x40
	std::list<cWWWJob_008F9BED> finishedJobs;         // +0x44
	bool useCookies_008F9BED;                         // +0x48
	bool useCache_008F9BED;                           // +0x49
	cNetCache_008F9BED *cache;                        // +0x4c
	cRZHTTPClient_008F9BED *httpClient;               // +0x50
	cRZFTPClient_008F9BED *ftpClient;                 // +0x54
	cRZCookieManager_008F9BED *cookieManager;         // +0x58
	std::list<cDocumentSource_008F9BED *> documentSources;   // +0x5c
};

#pragma code_seg(".text$008F9BED")
cGZWWWSystem_008F9BED::cGZWWWSystem_008F9BED()
	: cRZSystemService_008F9BED(0x449b1939, 0),
	  isInitialized_008F9BED(false),
	  field_0x28_008F9BED(0),
	  nextJobID_008F9BED(1),
	  defaultNotificationTarget_008F9BED(0),
	  defaultCustomData_008F9BED(0),
	  useCookies_008F9BED(true),
	  useCache_008F9BED(false),
	  cache(0)
{
	cache = new cNetCache_008F9BED;
	cache->AddRef();
	cookieManager = new cRZCookieManager_008F9BED;
	cookieManager->AddRef();
	httpClient = new cRZHTTPClient_008F9BED;
	httpClient->AddRef();
	httpClient->SetNotificationTarget(this);
	ftpClient = new cRZFTPClient_008F9BED;
	ftpClient->AddRef();
	ftpClient->SetNotificationTarget(this);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
