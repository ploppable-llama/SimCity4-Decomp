// flags: o1
// cGZApp: the application object, a cRZSystemService (service ID 0x66,
// priority -2,000,000) that is also cIGZApp, with its module name
// (vtables 0x00AC31E4, 0x00AC31CC for the cRZUnknown part, 0x00AC3190 for
// cIGZApp); and cGZCOM::Release. Both Release methods drop a reference
// through the cRZSystemService base's cRZUnknown (RemoveRef, a virtual call).
#include "cRZString.h"
#include "cRZUnknown.h"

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
	cRZSystemService(uint32_t serviceId, int32_t priority);   // 0x0091DE0F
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
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};


class cIGZFramework;

class cIGZApp : public cIGZUnknown
{
public:
	virtual cIGZSystemService *AsIGZSystemService() = 0;
	virtual bool AddApplicationService(cIGZSystemService *service) = 0;
	virtual const char *ModuleName() = 0;
	virtual bool PreFrameWorkInit() = 0;
	virtual bool PostFrameWorkInit() = 0;
	virtual bool GZRun() = 0;
	virtual bool PreFrameWorkShutdown() = 0;
	virtual cIGZFramework *FrameWork() = 0;
	virtual void AddDynamicLibrariesHere() = 0;
	virtual void AddCOMDirectorsHere() = 0;
	virtual void AddApplicationServicesHere() = 0;
	virtual bool LoadRegistry() = 0;
};

class cGZApp : public cRZSystemService, public cIGZApp
{
public:
	cGZApp(const char *moduleName);
	virtual ~cGZApp();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZSystemService *AsIGZSystemService();
	virtual bool AddApplicationService(cIGZSystemService *service);
	virtual const char *ModuleName();
	virtual bool PreFrameWorkInit();
	virtual bool PostFrameWorkInit();
	virtual bool GZRun();
	virtual bool PreFrameWorkShutdown();
	virtual cIGZFramework *FrameWork();
	virtual void AddDynamicLibrariesHere();
	virtual void AddCOMDirectorsHere();
	virtual void AddApplicationServicesHere();
	virtual bool LoadRegistry();

protected:
	cRZString moduleName;   // +0x20
};

class cIGZCOM : public cIGZUnknown
{
};

// layout: cIGZCOM +0x00, cRZSystemService +0x04
class cGZCOM : public cIGZCOM, public cRZSystemService
{
public:
	virtual uint32_t Release();
};

#pragma code_seg(".text$0087B103")
uint32_t cGZApp::Release()
{
	return RemoveRef();
}

#pragma code_seg(".text$0087B144")
cGZApp::cGZApp(const char *name)
	: cRZSystemService(0x66, -2000000), moduleName(name)  // 0x66: GZIID_cIGZApp
{
}

#pragma code_seg(".text$0087B180")
cGZApp::~cGZApp()
{
}

#pragma code_seg(".text$0087B37D")
uint32_t cGZCOM::Release()
{
	return RemoveRef();
}

#pragma code_seg()
