// flags: o1
// cGZWWWSystem (vtables 0xACCEC8, +4 0xACCE48, +8 0xACCE10, +0xC 0xACCDF8): the constructor.
#include <list>
#include <string>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "models/RZCriticalSection.h"

#define SC4_ASSERT(name, c) typedef char name[(c) ? 1 : -1]

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};

// (names of the slots below follow the integrated methods; the others are unknown)
class cIGZWWWSystem : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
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
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t id, int32_t priority);   // 0x0091DE0F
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
	virtual bool OnTick(int32_t totalTickFrames);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;        // +0x0c
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

// one document request (0x50 bytes; layout as in the integrated LoadDocument, 0x008F833D)
struct cWWWJob
{
	cWWWJob();    // 0x008F7284
	~cWWWJob();   // 0x008F729B

	char pad_0x00[0x50];
};

// answers requests for some URLs without loading anything (see the integrated LoadDocument, 0x008F833D)
class cDocumentSource;

class cNetCache
{
public:
	cNetCache();   // 0x008FD389
	virtual ~cNetCache();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t AddRef();   // +0x0c
	virtual uint32_t Release();

	char pad_0x04[0x58];
};

class cRZCookieManager
{
public:
	cRZCookieManager();   // 0x008F9BAD
	virtual ~cRZCookieManager();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t AddRef();   // +0x0c
	virtual uint32_t Release();

	char pad_0x04[0x38];
};

class cRZHTTPClient
{
public:
	cRZHTTPClient();   // 0x00818210
	void SetNotificationTarget(cIGZMessageTarget2 *target);   // 0x00817A40
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();

	char pad_0x04[0xe8];
};

class cRZFTPClient
{
public:
	cRZFTPClient();   // 0x00813D70
	void SetNotificationTarget(cIGZMessageTarget2 *target);   // 0x008120B0
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();

	char pad_0x04[0x48];
};

class cGZWWWSystem : public cIGZMessageTarget2, public cIGZWWWSystem, public cRZSystemService
{
public:
	cGZWWWSystem();
	virtual ~cGZWWWSystem();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(void *message);   // 0x008F698B
	virtual bool Init();
	virtual bool Shutdown();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_Target_0x10();
	virtual void vfn_Target_0x14();
	virtual void vfn_Target_0x18();
	virtual void vfn_Target_0x1c();
	virtual void vfn_Target_0x20();
	virtual void vfn_Target_0x24();
	virtual void vfn_Target_0x28();
	virtual void vfn_Target_0x2c();
	virtual void vfn_Target_0x30();
	virtual void vfn_Target_0x34();
	virtual void vfn_Target_0x38();
	virtual void vfn_Target_0x3c();
	virtual void vfn_Target_0x40();

private:
	bool isInitialized;                      // +0x24
	uint32_t field_0x28;
	uint32_t nextJobID;                      // +0x2c
	cRZCriticalSection jobLock;              // +0x30
	cIGZMessageTarget2 *defaultNotificationTarget; // +0x38
	uint32_t defaultCustomData;              // +0x3c
	std::list<cWWWJob> pendingJobs;          // +0x40
	std::list<cWWWJob> finishedJobs;         // +0x44
	bool useCookies;                         // +0x48
	bool useCache;                           // +0x49
	cNetCache *cache;                        // +0x4c
	cRZHTTPClient *httpClient;               // +0x50
	cRZFTPClient *ftpClient;                 // +0x54
	cRZCookieManager *cookieManager;         // +0x58
	std::list<cDocumentSource *> documentSources;   // +0x5c
};

#pragma code_seg(".text$008F9BED")
cGZWWWSystem::cGZWWWSystem()
	: cRZSystemService(0x449b1939, 0),
	  isInitialized(false),
	  field_0x28(0),
	  nextJobID(1),
	  defaultNotificationTarget(0),
	  defaultCustomData(0),
	  useCookies(true),
	  useCache(false),
	  cache(0)
{
	cache = new cNetCache;
	cache->AddRef();
	cookieManager = new cRZCookieManager;
	cookieManager->AddRef();
	httpClient = new cRZHTTPClient;
	httpClient->AddRef();
	httpClient->SetNotificationTarget(this);
	ftpClient = new cRZFTPClient;
	ftpClient->AddRef();
	ftpClient->SetNotificationTarget(this);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
