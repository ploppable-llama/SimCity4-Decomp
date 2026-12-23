#include <string.h>
#include "cRZUnknown.h"

extern "C" __declspec(dllimport) void *__stdcall LoadLibraryA(const char *fileName);
extern "C" __declspec(dllimport) void *__stdcall GetProcAddress(void *module, const char *procName);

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
	cRZSystemService(uint32_t id, int32_t priority);
	cRZSystemService(uint32_t id, int32_t priority, int32_t tickPriority);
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

// The Winsock start-up data (WSAStartup gets its address in Init, 0x0081F5E0).
struct sWinsockData
{
	enum { kDescriptionLength = 257, kSystemStatusLength = 129 };

	sWinsockData()
		: version(0), highVersion(0), maxSockets(0), maxUdpDatagram(0), vendorInfo(0)
	{
		// One byte more than each text holds, as in the original (0x102 and 0x82 bytes).
		int i;
		for (i = 0; i <= kDescriptionLength; ++i)
			description[i] = 0;
		for (i = 0; i <= kSystemStatusLength; ++i)
			systemStatus[i] = 0;
	}

	unsigned short version;                   // +0x00
	unsigned short highVersion;               // +0x02
	char description[kDescriptionLength];     // +0x04
	char systemStatus[kSystemStatusLength];   // +0x105
	unsigned short maxSockets;                // +0x186
	unsigned short maxUdpDatagram;            // +0x188
	char *vendorInfo;                         // +0x18c
};

// Entry points of rasapi32.dll.
struct sRASLibrary
{
	void *module;
	void *field_0x04;
	void *enumConnections;
	void *enumEntries;
	void *getProjectionInfo;
	void *getEntryDialParams;
	void *dial;
	void *getConnectStatus;
	void *hangUp;
};

class cNet : public cRZSystemService
{
public:
	cNet();
	virtual ~cNet();                                          // 0x0081F6F0

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0081F6A0
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();                                      // 0x0081F5E0
	virtual bool Shutdown();                                  // 0x0081F670

private:
	int field_0x1c;
	bool winsockStarted;               // +0x20
	int lastError;                     // +0x24
	sWinsockData winsockData;          // +0x28
	unsigned short majorVersion;       // +0x1b8
	unsigned short minorVersion;       // +0x1ba
	bool field_0x1bc;
	bool field_0x1bd;
	bool field_0x1be;
	int field_0x1c0;
	sRASLibrary *rasLibrary;           // +0x1c4
};

#pragma code_seg(".text$0081F4A0")
cNet::cNet()
	: cRZSystemService(0x654383c9, 0),
	  field_0x1c(0),
	  winsockStarted(false),
	  lastError(0),
	  majorVersion(0),
	  minorVersion(0),
	  field_0x1bc(true),
	  field_0x1bd(true),
	  field_0x1be(false),
	  field_0x1c0(0),
	  rasLibrary(0)
{
	rasLibrary = new sRASLibrary;
	memset(rasLibrary, 0, sizeof(sRASLibrary));

	// (the pointer is read once at 0x0081F55D and kept over all the calls)
	sRASLibrary *ras = rasLibrary;
	ras->module = LoadLibraryA("rasapi32.dll");
	if (ras->module)
	{
		ras->enumConnections = GetProcAddress(ras->module, "RasEnumConnectionsA");
		ras->enumEntries = GetProcAddress(ras->module, "RasEnumEntriesA");
		ras->getProjectionInfo = GetProcAddress(ras->module, "RasGetProjectionInfoA");
		ras->getEntryDialParams = GetProcAddress(ras->module, "RasGetEntryDialParamsA");
		ras->dial = GetProcAddress(ras->module, "RasDialA");
		ras->getConnectStatus = GetProcAddress(ras->module, "RasGetConnectStatusA");
		ras->hangUp = GetProcAddress(ras->module, "RasHangUpA");
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
