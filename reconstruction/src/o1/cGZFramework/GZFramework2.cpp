// flags: o1
// cGZFramework, continued: copying the hook and service lists, calling the
// hooks, and the shutdown phases. Declarations as in GZFramework.cpp.
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <algorithm>
#include <list>
#include <vector>
#include <map>
#include <hash_map>
#include "gzcom.h"
#include "cRZString.h"
// (cRZAutoRefCount.h, with the copy constructor the original has)


// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

class cIGZApp;
class cIGZCOM;
class cIGZDebugStream;
class cIGZFrameworkHooks : public cIGZUnknown
{
public:
	virtual bool PreFrameworkInit() = 0;
	virtual bool PreAppInit() = 0;
	virtual bool PostAppInit() = 0;
	virtual bool PreAppShutdown() = 0;
	virtual bool PostAppShutdown() = 0;
	virtual bool PostSystemServiceShutdown() = 0;
	virtual bool AbortiveQuit() = 0;
	virtual bool OnInstall() = 0;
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
	virtual int32_t GetServiceTickPriority() { return 0; }
};
class cIGZUnknownEnumerator;
class cRZCmdLine;
class cRZExceptionNotification;

class cIGZOStream : public cIGZUnknown
{
};

class cIGZIStream : public cIGZUnknown
{
};

class cRZNullOStream : public cIGZOStream
{
public:
	cRZNullOStream();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x10 - 4];
};

class cRZNullIStream : public cIGZIStream
{
public:
	cRZNullIStream();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x14 - 4];
};

class cRZCriticalSection
{
public:
	cRZCriticalSection();   // 0x00930B91
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};

// Locks a critical section for its lifetime (constructor at 0x0048C9F0; see
// RZMessage2Standard.cpp for why the vtable slot is a plain member).
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }

private:
	const void *vtable;
	cRZCriticalSection &cs;
};

// SetEnvironmentVariable() wrapper (0x0090FF9C)
bool RZSetEnvironmentVariable(const char *name, const char *value);

enum FrameworkState
{
	kFrameworkStateUnknown
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(cIGZSystemService *service) = 0;
	virtual bool RemoveSystemService(cIGZSystemService *service) = 0;
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **outPtr) = 0;
	virtual bool EnumSystemServices(cIGZUnknownEnumerator *enumerator, cIGZUnknown *context, uint32_t iid) = 0;
	virtual bool AddHook(cIGZFrameworkHooks *hook) = 0;
	virtual bool RemoveHook(cIGZFrameworkHooks *hook) = 0;
	virtual bool AddToTick(cIGZSystemService *service) = 0;
	virtual bool RemoveFromTick(cIGZSystemService *service) = 0;
	virtual bool AddToOnIdle(cIGZSystemService *service) = 0;
	virtual bool RemoveFromOnIdle(cIGZSystemService *service) = 0;
	virtual int32_t GetOnIdleInterval() const = 0;
	virtual void SetOnIdleInterval(int32_t idleFrameInterval) = 0;
	virtual void OnTick(uint32_t totalTickFrames) = 0;
	virtual void OnIdle() = 0;
	virtual bool IsTickEnabled() const = 0;
	virtual void ToggleTick(bool toggle) = 0;
	virtual void Quit(int exitCode) = 0;
	virtual void AbortiveQuit(int exitCode) = 0;
	virtual cRZCmdLine *CommandLine() = 0;
	virtual bool IsInstall() const = 0;
	virtual cIGZCOM *GetCOMObject() = 0;
	virtual FrameworkState GetState() const = 0;
	virtual cIGZDebugStream *GetDebugStream() = 0;
	virtual cIGZDebugStream *DefaultDebugStream() = 0;
	virtual cIGZDebugStream *DebugStream() = 0;
	virtual void SetDebugStream(cIGZDebugStream *debugStream) = 0;
	virtual void SetDebugLevel(int32_t level) = 0;
	virtual int GetDebugLevel() const = 0;
	virtual cIGZOStream *StdOut() = 0;
	virtual cIGZOStream *StdErr() = 0;
	virtual cIGZIStream *StdIn() = 0;
	virtual bool GetStream(int32_t streamNum, uint32_t iid, void **outPtr) = 0;
	virtual bool SetStream(int32_t streamNum, cIGZUnknown *stream) = 0;
	virtual void SetApplication(cIGZApp *app) = 0;
	virtual cIGZApp *Application() const = 0;
	virtual void ReportException(const char *exceptionReport) = 0;
	virtual cRZExceptionNotification *ExceptionNotificationObj() const = 0;
};

class cIGZFrameworkW32 : public cIGZUnknown
{
public:
	virtual cIGZFramework *AsIGZFramework() = 0;
	virtual HINSTANCE GetWindowsInstance() = 0;
	virtual HWND GetMainHWND() = 0;
	virtual void SetMainHWND(HWND hwnd) = 0;
};

// the embedded cGZCOM and cRZCmdLine, by their out-of-line constructors and
// destructors (0x0087B9A1/0x0087B881, 0x00913E97/0x00419490)
class tGZCOMMember
{
public:
	tGZCOMMember();
	~tGZCOMMember();
	uint8_t data[0x78];
};

class tCmdLineMember
{
public:
	tCmdLineMember();
	~tCmdLineMember();
	uint8_t data[0x3C];
};

class cRZExceptionNotification : public cIGZUnknown
{
public:
	cRZExceptionNotification();   // 0x00892B08
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint32_t refCount;
};

class cGZFramework : public cIGZFramework, public cIGZFrameworkW32
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool AddSystemService(cIGZSystemService *service);
	virtual bool RemoveSystemService(cIGZSystemService *service);
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **outPtr);
	virtual bool EnumSystemServices(cIGZUnknownEnumerator *enumerator, cIGZUnknown *context, uint32_t iid);
	virtual bool AddHook(cIGZFrameworkHooks *hook);
	virtual bool RemoveHook(cIGZFrameworkHooks *hook);
	virtual bool AddToTick(cIGZSystemService *service);
	virtual bool RemoveFromTick(cIGZSystemService *service);
	virtual bool AddToOnIdle(cIGZSystemService *service);
	virtual bool RemoveFromOnIdle(cIGZSystemService *service);
	virtual int32_t GetOnIdleInterval() const;
	virtual void SetOnIdleInterval(int32_t idleFrameInterval);
	virtual void OnTick(uint32_t totalTickFrames);
	virtual void OnIdle();
	virtual bool IsTickEnabled() const;
	virtual void ToggleTick(bool toggle);
	virtual void Quit(int exitCode);
	virtual void AbortiveQuit(int exitCode);
	virtual cRZCmdLine *CommandLine();
	virtual bool IsInstall() const;
	virtual cIGZCOM *GetCOMObject();
	virtual FrameworkState GetState() const;
	virtual cIGZDebugStream *GetDebugStream();
	virtual cIGZDebugStream *DefaultDebugStream();
	virtual cIGZDebugStream *DebugStream();
	virtual void SetDebugStream(cIGZDebugStream *debugStream);
	virtual void SetDebugLevel(int32_t level);
	virtual int GetDebugLevel() const;
	virtual cIGZOStream *StdOut();
	virtual cIGZOStream *StdErr();
	virtual cIGZIStream *StdIn();
	virtual bool GetStream(int32_t streamNum, uint32_t iid, void **outPtr);
	virtual bool SetStream(int32_t streamNum, cIGZUnknown *stream);
	virtual void SetApplication(cIGZApp *app);
	virtual cIGZApp *Application() const;
	virtual void ReportException(const char *exceptionReport);
	virtual cRZExceptionNotification *ExceptionNotificationObj() const;

	static cIGZApp *mpApp;

protected:
	void ShutdownFramework();  // 0x0087A466
	bool ClearHooks();

	typedef std::list<cRZAutoRefCount<cIGZFrameworkHooks> > tHooksList;
	typedef std::list<cRZAutoRefCount<cIGZSystemService> > tServicesList;
	typedef std::hash_map<uint32_t, cRZAutoRefCount<cIGZSystemService> > tServicesIdMap;
	typedef std::multimap<int32_t, cRZAutoRefCount<cIGZSystemService> > tServicesPriorityMap;
public:
	cGZFramework();
	virtual cIGZFramework *AsIGZFramework();
	virtual HINSTANCE GetWindowsInstance();
	virtual HWND GetMainHWND();
	virtual void SetMainHWND(HWND hwnd);
	virtual ~cGZFramework();
	virtual bool PreAppInit();
	virtual bool AppInit();
	virtual bool PostAppInit();
	virtual bool PreAppShutdown();
	virtual bool AppShutdown();
	virtual bool PostAppShutdown();
	virtual void Slot47();
	virtual void Run();

	static bool sInit(const cRZCmdLine &cmdLine, bool inMainLoop);
	static bool sShutdown();
	static void sReleaseStatics();
	static cGZFramework *mpFramework;        // 0x00B540AC
	static cGZFramework *mpSavedFramework;   // 0x00B540B0
	static int mnReturnCode;                 // 0x00B540A8

protected:
	void MakeSystemServiceListCopy(tServicesList &dest, bool reversePriority);
	void MakeHookListCopy(tHooksList &dest);
	bool HookPreFrameworkInit();
	bool HookPreAppInit();
	bool HookPostAppInit();
	bool HookPreAppShutdown();
	bool HookPostAppShutdown();
	bool HookPostSystemServiceShutdown();
	bool HookAbortiveQuit();
	bool ClearSystemServices();
	void ShutdownCOM();   // (name not known)
	void SetCommandLine(const cRZCmdLine &cmdLine);   // (name not known)

	tGZCOMMember com;                      // +0x08 cGZCOM
	uint32_t refCount;                     // +0x80
	tHooksList hooks;                      // +0x84
	tServicesPriorityMap servicesByPriority;  // +0x88
	tServicesIdMap servicesById;           // +0x94
	tServicesList activeIdleListeners;     // +0xA8
	tServicesList removedIdleListeners;    // +0xAC
	tServicesList activeTickListeners;     // +0xB0
	tServicesList removedTickListeners;    // +0xB4
	bool ticksEnabled;                     // +0xB8
	int32_t onIdleInterval;                // +0xBC
	uint32_t totalTickFrames;              // +0xC0
	uint32_t totalIdleFrames;              // +0xC4
	bool isInstall;                        // +0xC8
	FrameworkState state;                  // +0xCC
	uint8_t isServicePriorityMapLocked;    // +0xD0
	uint8_t isServiceIdMapLocked;          // +0xD1
	uint8_t isOnIdleListLocked;            // +0xD2
	uint8_t isOnTickListLocked;            // +0xD3
	uint8_t isHookListLocked;              // +0xD4
	int32_t pendingIdleFrames;             // +0xD8
	int32_t pendingTickFrames;             // +0xDC
	cRZCriticalSection criticalSection;    // +0xE0
	tCmdLineMember cmdLine;                // +0xE8 cRZCmdLine
	bool inMainLoop;                       // +0x124
	cIGZDebugStream *debugStream;          // +0x128
	cRZAutoRefCount<cIGZOStream> stdOut;   // +0x12C
	cRZAutoRefCount<cIGZOStream> stdErr;   // +0x130
	cRZAutoRefCount<cIGZIStream> stdIn;    // +0x134
	int debugLevel;                        // +0x138
	cRZExceptionNotification *exceptionNotification;  // +0x13C
	bool hasQuit;                          // +0x140
	int exitCode;                          // +0x144
	HINSTANCE windowsInstance;             // +0x148
	HWND mainHwnd;                         // +0x14C
};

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

// (push_back and erase(first, last) are out-of-line STLport instantiations
// in the original, 0x007EBD30 and 0x0040E490; called through non-inline
// declarations with the same signatures)
class tServicePointerVector : public std::vector<cIGZSystemService *>
{
public:
	void PushBackNotInline(cIGZSystemService *const &service);
	iterator EraseNotInline(iterator first, iterator last);
};

// (the copy assignment is the implicit one, out of line at 0x0087AEA8)
class cIGZCmdLine : public cIGZUnknown
{
};

class cRZCmdLine : public cIGZCmdLine
{
protected:
	uint32_t refCount;
	std::vector<cRZString> arguments;
	cRZString fullText;
	cRZString emptyStr;
};

// (only the slots used here)
class cIGZCOM : public cIGZUnknown
{
public:
	virtual void Slot03() = 0;
	virtual void Slot04() = 0;
	virtual void Slot05() = 0;
	virtual void Slot06() = 0;
	virtual void Slot07() = 0;
	virtual void Slot08() = 0;
	virtual bool RealInit() = 0;
	virtual void RealShutdown() = 0;
	virtual void SetServiceRunning(bool running) = 0;
};

// puts the module's path into the command line as its first argument
// (0x0091479D; name not known)
void RZSetCommandLineModulePath(cIGZCmdLine &cmdLine, const cIGZString *modulePath);

class cIGZUnknownEnumerator : public cIGZUnknown
{
public:
	virtual void Enumerate(cIGZUnknown *object, cIGZUnknown *context, uint32_t iid) = 0;
};

// (reversePriority: lowest priority first; the copies are made by appending an
// empty pointer and assigning the service to it)
#pragma code_seg(".text$00879ACE")
void cGZFramework::MakeSystemServiceListCopy(tServicesList &dest, bool reversePriority)
{
	cRZCriticalSectionHolder lock(criticalSection);
	isServicePriorityMapLocked = true;

	if (reversePriority)
	{
		tServicesPriorityMap::iterator end = servicesByPriority.end();
		for (tServicesPriorityMap::iterator it = servicesByPriority.begin(); it != end; ++it)
		{
			cIGZSystemService *service = it->second;
			dest.push_back(cRZAutoRefCount<cIGZSystemService>());
			dest.back() = service;
		}
	}
	else
	{
		tServicesPriorityMap::reverse_iterator it = servicesByPriority.rbegin();
		tServicesPriorityMap::reverse_iterator end = servicesByPriority.rend();
		for (; it != end; ++it)
		{
			cIGZSystemService *service = it->second;
			dest.push_back(cRZAutoRefCount<cIGZSystemService>());
			dest.back() = service;
		}
	}

	isServicePriorityMapLocked = false;
}

#pragma code_seg(".text$0087A178")
void cGZFramework::MakeHookListCopy(tHooksList &dest)
{
	cRZCriticalSectionHolder lock(criticalSection);
	isHookListLocked = true;

	tHooksList::iterator end = hooks.end();
	for (tHooksList::iterator it = hooks.begin(); it != end; ++it)
	{
		cIGZFrameworkHooks *hook = *it;
		dest.push_back(cRZAutoRefCount<cIGZFrameworkHooks>());
		dest.back() = hook;
	}

	isHookListLocked = false;
}

#define HOOK_CALLER(name, method) \
	bool cGZFramework::name() \
	{ \
		if (!isHookListLocked) \
		{ \
			tHooksList copiedHooks; \
			MakeHookListCopy(copiedHooks); \
			for (tHooksList::iterator it = copiedHooks.begin(); it != copiedHooks.end(); ++it) \
			{ \
				cIGZFrameworkHooks *hook = *it; \
				hook->method(); \
			} \
			return true; \
		} \
		return false; \
	}

#pragma code_seg(".text$0087A286")
HOOK_CALLER(HookPreFrameworkInit, PreFrameworkInit)

#pragma code_seg(".text$0087A2D6")
HOOK_CALLER(HookPreAppInit, PreAppInit)

#pragma code_seg(".text$0087A326")
HOOK_CALLER(HookPostAppInit, PostAppInit)

#pragma code_seg(".text$0087A376")
HOOK_CALLER(HookPreAppShutdown, PreAppShutdown)

#pragma code_seg(".text$0087A3C6")
HOOK_CALLER(HookPostAppShutdown, PostAppShutdown)

#pragma code_seg(".text$0087A416")
HOOK_CALLER(HookPostSystemServiceShutdown, PostSystemServiceShutdown)

// (GZFramework.cpp calls this one ShutdownFramework)
#pragma code_seg(".text$0087A466")
HOOK_CALLER(HookAbortiveQuit, AbortiveQuit)

// services with priority -3,000,000 or lower
#pragma code_seg(".text$0087A4B6")
bool cGZFramework::PreAppShutdown()
{
	bool result = true;
	tServicesList copiedServices;
	MakeSystemServiceListCopy(copiedServices, true);

	for (tServicesList::iterator it = copiedServices.begin(); it != copiedServices.end(); ++it)
	{
		cIGZSystemService *service = *it;
		if (service->GetServicePriority() >= -2999999)
			break;
		if (service->Shutdown())
			service->SetServiceRunning(false);
		else
			result = false;
	}
	return result;
}

// services with priority from -2,999,999 to -2,000,000
#pragma code_seg(".text$0087A527")
bool cGZFramework::AppShutdown()
{
	bool result = true;
	tServicesList copiedServices;
	MakeSystemServiceListCopy(copiedServices, true);

	for (tServicesList::iterator it = copiedServices.begin(); it != copiedServices.end(); ++it)
	{
		cIGZSystemService *service = *it;
		int32_t priority = service->GetServicePriority();
		if (priority >= -2999999)
		{
			if (priority > -2000000)
				break;
			if (service->Shutdown())
				service->SetServiceRunning(false);
			else
				result = false;
		}
	}
	return result;
}

// services with priority above -2,000,000
#pragma code_seg(".text$0087A59F")
bool cGZFramework::PostAppShutdown()
{
	bool result = true;
	tServicesList copiedServices;
	MakeSystemServiceListCopy(copiedServices, true);

	for (tServicesList::iterator it = copiedServices.begin(); it != copiedServices.end(); ++it)
	{
		cIGZSystemService *service = *it;
		if (service->GetServicePriority() > -2000000)
		{
			if (service->Shutdown())
				service->SetServiceRunning(false);
			else
				result = false;
		}
	}
	return result;
}

// services with priority above -2,000,000, after adding the application
// itself as a system service
#pragma code_seg(".text$00879F15")
bool cGZFramework::PreAppInit()
{
	cRZAutoRefCount<cIGZSystemService> appService;
	cIGZApp *app = Application();
	app->QueryInterface(0x287FB697, appService.AsPPVoid());  // GZIID_cIGZSystemService
	AddSystemService(appService);

	tServicesList copiedServices;
	MakeSystemServiceListCopy(copiedServices, false);
	for (tServicesList::iterator it = copiedServices.begin(); it != copiedServices.end(); ++it)
	{
		cIGZSystemService *service = *it;
		if (service->GetServicePriority() <= -2000000)
			break;
		if (service->Init())
			service->SetServiceRunning(true);
	}
	return true;
}

// services with priority from -2,000,000 down to -2,999,999; a service that
// is the application failing to start stops it (0x66: GZIID_cIGZApp)
#pragma code_seg(".text$00879FBC")
bool cGZFramework::AppInit()
{
	tServicesList copiedServices;
	MakeSystemServiceListCopy(copiedServices, false);
	for (tServicesList::iterator it = copiedServices.begin(); it != copiedServices.end(); ++it)
	{
		cIGZSystemService *service = *it;
		int32_t priority = service->GetServicePriority();
		if (priority <= -2000000)
		{
			if (priority < -2999999)
				break;
			if (service->Init())
				service->SetServiceRunning(true);
			else
			{
				cIGZApp *app;
				if (service->QueryInterface(0x66, (void **)&app))
				{
					app->Release();
					return false;
				}
			}
		}
	}
	return true;
}

// services with priority -3,000,000 or lower
#pragma code_seg(".text$0087A046")
bool cGZFramework::PostAppInit()
{
	tServicesList copiedServices;
	MakeSystemServiceListCopy(copiedServices, false);
	for (tServicesList::iterator it = copiedServices.begin(); it != copiedServices.end(); ++it)
	{
		cIGZSystemService *service = *it;
		if (service->GetServicePriority() < -2999999 && service->Init())
			service->SetServiceRunning(true);
	}
	return true;
}

#pragma code_seg(".text$0087A106")
bool cGZFramework::EnumSystemServices(cIGZUnknownEnumerator *enumerator, cIGZUnknown *context, uint32_t iid)
{
	tServicesList copiedServices;
	MakeSystemServiceListCopy(copiedServices, false);
	for (tServicesList::iterator it = copiedServices.begin(); it != copiedServices.end(); ++it)
	{
		cIGZUnknown *object = NULL;
		if ((*it)->QueryInterface(1, (void **)&object))
		{
			enumerator->Enumerate(object, context, iid);
			object->Release();
		}
	}
	return true;
}

// (name not known: releases the application and the framework objects)
#pragma code_seg(".text$008794CC")
void cGZFramework::sReleaseStatics()
{
	if (mpApp)
	{
		mpApp->Release();
		mpApp = NULL;
	}
	if (mpFramework)
	{
		mpFramework->Release();
		mpFramework = NULL;
	}
	if (mpSavedFramework)
	{
		mpSavedFramework->Release();
		mpSavedFramework = NULL;
	}
}

// the message loop: runs until a WM_QUIT, or until the framework has quit
// while in the main loop
#pragma code_seg(".text$008795BD")
void cGZFramework::Run()
{
	MSG msg;
	do
	{
		if (!ticksEnabled)
			WaitMessage();
		while (PeekMessageA(&msg, NULL, 0, 0, PM_REMOVE))
		{
			if (msg.message == WM_QUIT)
			{
				mnReturnCode = msg.wParam;
				return;
			}
			TranslateMessage(&msg);
			DispatchMessageA(&msg);
		}
		if (ticksEnabled)
			OnIdle();
	} while (!inMainLoop || !hasQuit);
	mnReturnCode = exitCode;
}

// (name not known)
#pragma code_seg(".text$0087AA81")
bool cGZFramework::ClearSystemServices()
{
	cRZCriticalSectionHolder lock(criticalSection);
	activeIdleListeners.clear();
	removedIdleListeners.clear();
	activeTickListeners.clear();
	removedTickListeners.clear();
	servicesById.clear();
	while (servicesByPriority.size() != 0)
		servicesByPriority.erase(servicesByPriority.begin());
	return true;
}

// (returns whether the exit code is 0; the states are FrameworkState values)
#pragma code_seg(".text$0087AB07")
bool cGZFramework::sShutdown()
{
	cIGZApp *app = mpFramework->Application();
	mpFramework->state = (FrameworkState)8;
	mpFramework->state = (FrameworkState)9;
	mpFramework->state = (FrameworkState)10;
	mpFramework->HookPreAppShutdown();
	app->PreFrameWorkShutdown();
	mpFramework->PreAppShutdown();
	mpFramework->state = (FrameworkState)11;
	mpFramework->AppShutdown();
	mpFramework->HookPostAppShutdown();
	mpFramework->state = (FrameworkState)12;
	mpFramework->PostAppShutdown();
	mpFramework->ToggleTick(false);
	mpFramework->HookPostSystemServiceShutdown();
	mpFramework->ClearSystemServices();
	mpFramework->ClearHooks();
	mpFramework->ShutdownCOM();
	mpFramework->state = (FrameworkState)13;
	mpFramework->state = (FrameworkState)14;
	sReleaseStatics();
	mpFramework = NULL;
	mpSavedFramework = NULL;
	return mnReturnCode == 0;
}

#pragma code_seg(".text$00879D21")
bool cGZFramework::AddToOnIdle(cIGZSystemService *service)
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (!isOnIdleListLocked)
	{
		tServicesList::iterator it = std::find(activeIdleListeners.begin(), activeIdleListeners.end(),
		                                       static_cast<const cIGZSystemService *>(service));
		if (it == activeIdleListeners.end())
		{
			activeIdleListeners.push_back(cRZAutoRefCount<cIGZSystemService>());
			activeIdleListeners.back() = service;
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$0087A1F4")
bool cGZFramework::AddHook(cIGZFrameworkHooks *hook)
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (!isHookListLocked)
	{
		tHooksList::iterator it = std::find(hooks.begin(), hooks.end(), static_cast<const cIGZFrameworkHooks *>(hook));
		if (it == hooks.end())
		{
			hooks.push_back(cRZAutoRefCount<cIGZFrameworkHooks>());
			hooks.back() = hook;
			return true;
		}
	}
	return false;
}

// (0xC51B11CB: GZIID_cIGZOStream, 0x051B11BD: GZIID_cIGZIStream)
#pragma code_seg(".text$008797AD")
bool cGZFramework::SetStream(int32_t streamNum, cIGZUnknown *stream)
{
	bool result = false;
	cRZCriticalSectionHolder lock(criticalSection);
	switch (streamNum)
	{
	case 0:
		if (stream)
		{
			stdOut = NULL;
			result = stream->QueryInterface(0xC51B11CB, (void **)&stdOut);
		}
		else
		{
			stdOut = NULL;
			result = true;
		}
		break;
	case 1:
		if (stream)
		{
			stdErr = NULL;
			result = stream->QueryInterface(0xC51B11CB, (void **)&stdErr);
		}
		else
		{
			stdErr = NULL;
			result = true;
		}
		break;
	case 2:
		if (stream)
		{
			stdIn = NULL;
			result = stream->QueryInterface(0x051B11BD, (void **)&stdIn);
		}
		else
		{
			stdIn = NULL;
			result = true;
		}
		break;
	}
	return result;
}

#pragma code_seg(".text$0087AC3C")
bool cGZFramework::AddSystemService(cIGZSystemService *service)
{
	if (!isServicePriorityMapLocked && !isServiceIdMapLocked && service)
	{
		cRZCriticalSectionHolder lock(criticalSection);
		int32_t priority = service->GetServicePriority();
		uint32_t id = service->GetServiceID();
		if (servicesById.find(id) == servicesById.end())
		{
			tServicesPriorityMap::value_type priorityEntry(priority, cRZAutoRefCount<cIGZSystemService>());
			servicesByPriority.insert(priorityEntry)->second = service;
			tServicesIdMap::value_type idEntry(id, cRZAutoRefCount<cIGZSystemService>());
			servicesById.insert(idEntry).first->second = service;
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$008793FD")
void cGZFramework::ShutdownCOM()
{
	cRZCriticalSectionHolder lock(criticalSection);
	reinterpret_cast<cIGZCOM *>(&com)->RealShutdown();
}

#pragma code_seg(".text$0087AEE1")
void cGZFramework::SetCommandLine(const cRZCmdLine &newCmdLine)
{
	cRZCriticalSectionHolder lock(criticalSection);
	reinterpret_cast<cRZCmdLine &>(cmdLine) = newCmdLine;
}

// (inMainLoop: the caller runs the message loop itself; the states are
// FrameworkState values)
#pragma code_seg(".text$0087AF13")
bool cGZFramework::sInit(const cRZCmdLine &cmdLine, bool inMainLoop)
{
	mpFramework->state = (FrameworkState)0;
	mpFramework->SetCommandLine(cmdLine);
	RZSetCommandLineModulePath(reinterpret_cast<cRZCmdLine &>(mpFramework->cmdLine), NULL);
	mpFramework->inMainLoop = inMainLoop;

	cIGZCOM *com = mpFramework->GetCOMObject();
	if (com->RealInit())
		com->SetServiceRunning(true);
	cIGZSystemService *comService = NULL;
	if (com->QueryInterface(0x287FB697, (void **)&comService))  // GZIID_cIGZSystemService
	{
		mpFramework->AddSystemService(comService);
		comService->Release();
		comService = NULL;
	}

	mpApp->AddApplicationServicesHere();
	mpApp->AddCOMDirectorsHere();
	mpApp->AddDynamicLibrariesHere();
	mpFramework->state = (FrameworkState)1;
	if (!mpApp->PreFrameWorkInit())
	{
		com->RealShutdown();
		mnReturnCode = -1;
		return false;
	}

	mpFramework->HookPreFrameworkInit();
	mpFramework->state = (FrameworkState)2;
	mpFramework->state = (FrameworkState)3;
	mpFramework->PreAppInit();
	mpFramework->HookPreAppInit();
	mpFramework->state = (FrameworkState)4;
	if (!mpFramework->AppInit())
	{
		mnReturnCode = -1;
		return false;
	}

	mpFramework->ToggleTick(true);
	mpFramework->state = (FrameworkState)5;
	mpFramework->PostAppInit();
	mpFramework->state = (FrameworkState)6;
	mpApp->PostFrameWorkInit();
	mpFramework->HookPostAppInit();
	return mnReturnCode == 0;
}

// (the services and hooks lists, maps and the critical section are built by
// their own constructors; ticks start disabled, the idle interval is 4 and
// the debug level 2)
#pragma code_seg(".text$0087AD42")
cGZFramework::cGZFramework()
	: refCount(0), ticksEnabled(false), onIdleInterval(4), totalTickFrames(0), totalIdleFrames(0),
	  isInstall(false), state((FrameworkState)0), isServicePriorityMapLocked(0), isServiceIdMapLocked(0),
	  isOnIdleListLocked(0), isOnTickListLocked(0), isHookListLocked(0), pendingIdleFrames(0),
	  pendingTickFrames(0), debugStream(NULL), debugLevel(2), exceptionNotification(NULL),
	  hasQuit(false), windowsInstance(NULL), mainHwnd(NULL)
{
	windowsInstance = GetModuleHandleA(NULL);
	exceptionNotification = new cRZExceptionNotification;
	exceptionNotification->AddRef();
}

#pragma code_seg(".text$0087A693")
cGZFramework::~cGZFramework()
{
	if (exceptionNotification)
		exceptionNotification->Release();
}

#pragma code_seg()
