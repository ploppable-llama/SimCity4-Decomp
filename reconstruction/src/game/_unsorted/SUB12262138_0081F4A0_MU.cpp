#include <string.h>
#include "cRZUnknown.h"

extern "C" __declspec(dllimport) void *__stdcall LoadLibraryA_0081F4A0(const char *fileName);
extern "C" __declspec(dllimport) void *__stdcall GetProcAddress_0081F4A0(void *module, const char *procName);

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID_0081F4A0() = 0;
	virtual void SetServiceID_0081F4A0(uint32_t id) = 0;
	virtual int32_t GetServicePriority_0081F4A0() = 0;
	virtual bool IsServiceRunning_0081F4A0() = 0;
	virtual void SetServiceRunning_0081F4A0(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick_0081F4A0(int32_t totalTickFrames) = 0;
	virtual bool OnIdle_0081F4A0(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority_0081F4A0() = 0;
};

class cRZSystemService_0081F4A0 : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService_0081F4A0(uint32_t id, int32_t priority);
	cRZSystemService_0081F4A0(uint32_t id, int32_t priority, int32_t tickPriority);
	virtual ~cRZSystemService_0081F4A0();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID_0081F4A0();
	virtual void SetServiceID_0081F4A0(uint32_t id);
	virtual int32_t GetServicePriority_0081F4A0();
	virtual bool IsServiceRunning_0081F4A0();
	virtual void SetServiceRunning_0081F4A0(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick_0081F4A0(int32_t totalTickFrames);
	virtual bool OnIdle_0081F4A0(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority_0081F4A0();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

// The Winsock start-up data (WSAStartup gets its address in Init, 0x0081F5E0).
struct sWinsockData_0081F4A0
{
	enum { kDescriptionLength = 257, kSystemStatusLength = 129 };

	sWinsockData_0081F4A0()
		: version(0), highVersion_0081F4A0(0), maxSockets_0081F4A0(0), maxUdpDatagram_0081F4A0(0), vendorInfo_0081F4A0(0)
	{
		// One byte more than each text holds, as in the original (0x102 and 0x82 bytes).
		int i;
		for (i = 0; i <= kDescriptionLength; ++i)
			description[i] = 0;
		for (i = 0; i <= kSystemStatusLength; ++i)
			systemStatus[i] = 0;
	}

	unsigned short version;                   // +0x00
	unsigned short highVersion_0081F4A0;               // +0x02
	char description[kDescriptionLength];     // +0x04
	char systemStatus[kSystemStatusLength];   // +0x105
	unsigned short maxSockets_0081F4A0;                // +0x186
	unsigned short maxUdpDatagram_0081F4A0;            // +0x188
	char *vendorInfo_0081F4A0;                         // +0x18c
};

// Entry points of rasapi32.dll.
struct sRASLibrary_0081F4A0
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

class cNet_0081F4A0 : public cRZSystemService_0081F4A0
{
public:
	cNet_0081F4A0();
	virtual ~cNet_0081F4A0();                                          // 0x0081F6F0

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0081F6A0
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();                                      // 0x0081F5E0
	virtual bool Shutdown();                                  // 0x0081F670

private:
	int field_0x1c_0081F4A0;
	bool winsockStarted_0081F4A0;               // +0x20
	int lastError;                     // +0x24
	sWinsockData_0081F4A0 winsockData;          // +0x28
	unsigned short majorVersion_0081F4A0;       // +0x1b8
	unsigned short minorVersion_0081F4A0;       // +0x1ba
	bool field_0x1bc_0081F4A0;
	bool field_0x1bd_0081F4A0;
	bool field_0x1be_0081F4A0;
	int field_0x1c0_0081F4A0;
	sRASLibrary_0081F4A0 *rasLibrary_0081F4A0;           // +0x1c4
};

#pragma code_seg(".text$0081F4A0")
cNet_0081F4A0::cNet_0081F4A0()
	: cRZSystemService_0081F4A0(0x654383c9, 0),
	  field_0x1c_0081F4A0(0),
	  winsockStarted_0081F4A0(false),
	  lastError(0),
	  majorVersion_0081F4A0(0),
	  minorVersion_0081F4A0(0),
	  field_0x1bc_0081F4A0(true),
	  field_0x1bd_0081F4A0(true),
	  field_0x1be_0081F4A0(false),
	  field_0x1c0_0081F4A0(0),
	  rasLibrary_0081F4A0(0)
{
	rasLibrary_0081F4A0 = new sRASLibrary_0081F4A0;
	memset(rasLibrary_0081F4A0, 0, sizeof(sRASLibrary_0081F4A0));

	// (the pointer is read once at 0x0081F55D and kept over all the calls)
	sRASLibrary_0081F4A0 *ras = rasLibrary_0081F4A0;
	ras->module = LoadLibraryA_0081F4A0("rasapi32.dll");
	if (ras->module)
	{
		ras->enumConnections = GetProcAddress_0081F4A0(ras->module, "RasEnumConnectionsA");
		ras->enumEntries = GetProcAddress_0081F4A0(ras->module, "RasEnumEntriesA");
		ras->getProjectionInfo = GetProcAddress_0081F4A0(ras->module, "RasGetProjectionInfoA");
		ras->getEntryDialParams = GetProcAddress_0081F4A0(ras->module, "RasGetEntryDialParamsA");
		ras->dial = GetProcAddress_0081F4A0(ras->module, "RasDialA");
		ras->getConnectStatus = GetProcAddress_0081F4A0(ras->module, "RasGetConnectStatusA");
		ras->hangUp = GetProcAddress_0081F4A0(ras->module, "RasHangUpA");
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
