// flags: o1
// cGZCOM: the GZCOM runtime (class registry, plug-in libraries, GUIDs). It is
// both the cIGZCOM interface and a system service. Field layout as in Scion;
// the cIGZCOM method order is the original one.
#include <time.h>
#include <map>
#include <set>
#include "cGZCOMLibrary.h"

class cIGZFramework : public cIGZUnknown
{
};

class cIGZCOM;
cIGZFramework *RZGetFramework();          // 0x008793EC
class cRZCOMDllDirector;
cRZCOMDllDirector *RZGetCOMDllDirector();  // 0x0087B212
void RZGetModulePath(cRZString &path);     // 0x00912467

class cRZCOMDllDirector
{
public:
	virtual void Unused00();
	virtual void Unused01();
	virtual void Unused02();
	virtual bool InitializeCOM(cIGZCOM *com, const cIGZString &libraryPath);
	virtual void Unused04();
	virtual void Unused05();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);
};

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};

// Locks a critical section for its lifetime (see RZMessage2Standard.cpp)
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection &cs;
};

class cRZRandom
{
public:
	uint32_t RandomUint32Uniform(uint32_t limit);  // 0x009136B1
private:
	uint8_t state[0x18];
};

class cRZDate
{
public:
	cRZDate();
	cRZDate(uint32_t month, uint32_t day, uint32_t year);
	virtual void NameOfDayString();
	virtual void NameOfMonthString();
	virtual void DateString();
	uint32_t dateCode;
};

class cRZTime
{
public:
	cRZTime();                // 0x00470B50
	uint32_t Hour() const;    // 0x00417870
	uint32_t Minute() const;  // 0x004178B0
	uint32_t mTime;
};

void RZSleep(uint32_t microseconds);  // 0x009205A0

class cRZSystemService
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	void SetServiceRunning(bool running);  // 0x0091DD91
private:
	uint8_t data[0x20 - 4];
};

class cIGZCOM : public cIGZUnknown
{
public:
	typedef bool (*GZCOMLibraryIterationFunction)(cGZCOMLibrary *, void *);

	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
	virtual cIGZFramework *FrameWork() = 0;
	virtual bool AddLibrary(const cIGZString &path) = 0;
	virtual void FreeUnusedLibraries() = 0;
	virtual bool CreateGuid(uint32_t *outGuid) = 0;
	virtual bool CreateGuids(uint32_t guids[], uint32_t count) = 0;
	virtual bool RealInit() = 0;
	virtual void RealShutdown() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual uint32_t EnumerateLibraries(cIGZCOMLibrary *libraries[], uint32_t &count) = 0;
	virtual void EnumerateLibraries(GZCOMLibraryIterationFunction iterator, void *context) = 0;
};

class cGZCOM : public cIGZCOM, public cRZSystemService
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);
	virtual cIGZFramework *FrameWork();
	virtual bool AddLibrary(const cIGZString &path);
	virtual void FreeUnusedLibraries();
	virtual bool CreateGuid(uint32_t *outGuid);
	virtual bool CreateGuids(uint32_t guids[], uint32_t count);
	virtual bool RealInit();
	virtual void RealShutdown();
	virtual void SetServiceRunning(bool running);
	virtual uint32_t EnumerateLibraries(cIGZCOMLibrary *libraries[], uint32_t &count);
	virtual void EnumerateLibraries(GZCOMLibraryIterationFunction iterator, void *context);

protected:
	static void AddEntryCallback(uint32_t clsid, uint32_t version, void *context);
	bool UpdateClassRegistry(cGZCOMLibrary &lib);
	typedef std::pair<uint32_t, cGZCOMLibrary *> tClassObjectData;
	typedef std::map<uint32_t, tClassObjectData> tIdMap;
	typedef std::set<cGZCOMLibrary> tLibraries;

	bool CanUnloadLibrary(cGZCOMLibrary &lib);
	void FreeAllLibraries();
	bool GetLibObject(cGZCOMLibrary &lib, uint32_t clsid, uint32_t iid, void **outPtr);  // 0x0087BDA6

	cRZCriticalSection criticalSection;  // +0x24
	bool initialized;                    // +0x2C
	uint32_t unused;                     // +0x30
	tIdMap clsidMap;                     // +0x34
	tLibraries libraries;                // +0x40
	cGZCOMLibrary *currentLibrary;       // +0x4C
	cIGZFramework *framework;            // +0x50
	cRZCOMDllDirector *comDirector;      // +0x54
	cRZRandom rng;                       // +0x58
	int nextGuidGenTime;                 // +0x70
};

// The time part of a generated GUID: seconds since 2 February 1997
#pragma code_seg(".text$0087B463")
static uint32_t GuidTime()
{
	cRZDate start(2, 2, 1997);
	cRZDate today;
	cRZTime now;
	uint32_t days = today.dateCode - start.dateCode;
	return ((days * 24 + now.Hour()) * 60 + now.Minute()) * 60 + now.mTime % 60;
}

// GUIDs: 3 random (or sequence) bits on top of 29 bits of GuidTime(); at most
// one batch per second
#pragma code_seg(".text$0087B4C0")
bool cGZCOM::CreateGuid(uint32_t *outGuid)
{
	cRZCriticalSectionHolder lock(criticalSection);
	while (time(NULL) < nextGuidGenTime)
		RZSleep(250000);
	uint32_t high = rng.RandomUint32Uniform(8) << 29;
	*outGuid = (GuidTime() & 0x1FFFFFFF) | high;
	nextGuidGenTime = time(NULL) + 1;
	return true;
}

#pragma code_seg(".text$0087B532")
bool cGZCOM::CreateGuids(uint32_t guids[], uint32_t count)
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (count)
	{
		while (time(NULL) < nextGuidGenTime)
			RZSleep(250000);
		uint32_t base = GuidTime();
		for (uint32_t i = 0; i < count; i++)
			guids[i] = ((base + (i >> 3)) & 0x1FFFFFFF) | (i << 29);
		nextGuidGenTime = time(NULL) + (count + 7) / 8;
	}
	return true;
}

#pragma code_seg(".text$0087B385")
void cGZCOM::SetServiceRunning(bool running)
{
	cRZSystemService::SetServiceRunning(running);
}

#pragma code_seg(".text$0087B38D")
bool cGZCOM::CanUnloadLibrary(cGZCOMLibrary &lib)
{
	if (lib.IsLoaded())
		return lib.GetDirector()->CanUnloadNow();
	return true;
}

#pragma code_seg(".text$0087B626")
void cGZCOM::FreeUnusedLibraries()
{
	criticalSection.Lock();
	for (tLibraries::iterator it = libraries.begin(); it != libraries.end(); ++it)
	{
		cGZCOMLibrary &lib = const_cast<cGZCOMLibrary &>(*it);
		if (lib.IsLoaded() && CanUnloadLibrary(lib))
			lib.Free();
	}
	criticalSection.Unlock();
}

#pragma code_seg(".text$0087B67B")
void cGZCOM::FreeAllLibraries()
{
	criticalSection.Lock();
	for (tLibraries::iterator it = libraries.begin(); it != libraries.end(); ++it)
	{
		cGZCOMLibrary &lib = const_cast<cGZCOMLibrary &>(*it);
		if (lib.IsLoaded())
			lib.Free();
	}
	criticalSection.Unlock();
}

#pragma code_seg(".text$0087B6C4")
uint32_t cGZCOM::EnumerateLibraries(cIGZCOMLibrary *libs[], uint32_t &count)
{
	uint32_t size = libraries.size();
	uint32_t i = 0;
	if (libs)
	{
		tLibraries::iterator it = libraries.begin();
		if (count > size)
			count = size;
		for (; i < count; ++i, ++it)
		{
			cIGZCOMLibrary *lib = const_cast<cGZCOMLibrary *>(&*it);
			libs[i] = lib;
			lib->AddRef();
		}
	}
	else
		count = size;
	return count;
}

#pragma code_seg(".text$0087B70F")
void cGZCOM::EnumerateLibraries(GZCOMLibraryIterationFunction iterator, void *context)
{
	if (iterator)
	{
		tLibraries::iterator itEnd = libraries.end();
		for (tLibraries::iterator it = libraries.begin(); it != itEnd; ++it)
			if (!iterator(const_cast<cGZCOMLibrary *>(&*it), context))
				break;
	}
}

#pragma code_seg(".text$0087B8EC")
void cGZCOM::RealShutdown()
{
	if (initialized)
	{
		FreeAllLibraries();
		framework = NULL;
		initialized = false;
	}
}

#pragma code_seg(".text$0087BE75")
bool cGZCOM::GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr)
{
	criticalSection.Lock();
	tIdMap::iterator it = clsidMap.find(clsid);
	if (it == clsidMap.end())
	{
		criticalSection.Unlock();
		if (clsid == 1000)  // the framework's class ID
			return framework->QueryInterface(iid, outPtr);
		return comDirector->GetClassObject(clsid, iid, outPtr);
	}
	cGZCOMLibrary *lib = (*it).second.second;
	criticalSection.Unlock();
	return GetLibObject(*lib, clsid, iid, outPtr);
}

#pragma code_seg(".text$0087B35B")
bool cGZCOM::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid != 0x4241330D)  // GZIID_cIGZCOM
		return cRZSystemService::QueryInterface(iid, outPtr);
	*outPtr = static_cast<cIGZCOM *>(this);
	AddRef();
	return true;
}

#pragma code_seg(".text$0087BCDD")
bool cGZCOM::RealInit()
{
	if (!initialized)
	{
		framework = RZGetFramework();
		comDirector = RZGetCOMDllDirector();
		cRZString libraryPath;
		RZGetModulePath(libraryPath);
		if (comDirector->InitializeCOM(this, libraryPath))
			initialized = true;
		else
			return false;
	}
	return true;
}

#pragma code_seg(".text$0087BD51")
void cGZCOM::AddEntryCallback(uint32_t clsid, uint32_t version, void *context)
{
	cGZCOM *com = static_cast<cGZCOM *>(context);
	tIdMap::iterator it = com->clsidMap.find(clsid);
	if (it != com->clsidMap.end() && (*it).second.first < version)
		com->clsidMap.erase(it);
	com->clsidMap.insert(tIdMap::value_type(clsid, tClassObjectData(version, com->currentLibrary)));
}

#pragma code_seg(".text$0087BDA6")
bool cGZCOM::GetLibObject(cGZCOMLibrary &lib, uint32_t clsid, uint32_t iid, void **outPtr)
{
	if (!lib.IsLoaded() && !lib.Load())
		return false;
	return lib.GetDirector()->GetClassObject(clsid, iid, outPtr);
}

#pragma code_seg(".text$0087BDDF")
bool cGZCOM::UpdateClassRegistry(cGZCOMLibrary &lib)
{
	if (lib.Load())
	{
		cIGZCOMDirector *director = lib.GetDirector();
		criticalSection.Lock();
		currentLibrary = &lib;
		director->EnumClassObjects(AddEntryCallback, this);
		criticalSection.Unlock();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0087C081")
bool cGZCOM::AddLibrary(const cIGZString &path)
{
	bool result;
	cGZCOMLibrary lib(path);
	criticalSection.Lock();
	tLibraries::iterator it = libraries.find(lib);
	if (it != libraries.end())
	{
		criticalSection.Unlock();
		result = true;
	}
	else
	{
		it = libraries.insert(lib).first;
		criticalSection.Unlock();
		cGZCOMLibrary &added = const_cast<cGZCOMLibrary &>(*it);
		if (UpdateClassRegistry(added))
		{
			cIGZCOMDirector *director = added.GetDirector();
			if (director)
				director->OnStart(this);
			result = true;
		}
		else
			result = false;
	}
	return result;
}

#pragma code_seg(".text$009D41A1")
cIGZFramework *cGZCOM::FrameWork()
{
	return framework;
}

#pragma code_seg()
