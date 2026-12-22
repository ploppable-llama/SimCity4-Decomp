#include <stdlib.h>

typedef unsigned int uint32_t;

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	__forceinline void Reset()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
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
	void **AsPPVoid();                       // 0x004F20A0

	T *p;
};

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};

struct tSoundPosition
{
	float x, y, z;
	tSoundPosition(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **result) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void SetPosition(const cS3DVector3 &position) = 0;
	virtual void GetPosition(cS3DVector3 &position) = 0;
};

class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual uint32_t GetType() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual bool HasData1() = 0;
	virtual int GetData1() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual bool HasData2() = 0;
	virtual int GetData2() = 0;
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
	virtual cIGZUnknown *GetObject() = 0;
};

class cIGZLuaInterface
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void PostEvent(uint32_t event, int a, int b, int c, int d) = 0;
};

class cISoundServer
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void Play(uint32_t sound, void *owner, const tSoundPosition &position, float radius) = 0;
	virtual void Stop(uint32_t sound, void *owner) = 0;
};

class cSC4AudioSoundManager { public: static void *CreateOwnerId(); };   // 0x004F7BB0
cSC4AudioSoundManager *GetSoundManager();                                // 0x004BB9E0

class cRZTimer
{
public:
	bool IsTimerRunning();                   // 0x0088FEFB
	uint32_t GetElapsedTime();               // 0x00890198
	void Restart();                          // 0x0089058F
	char pad_0x00[0x18];
};

extern float gDefaultCoordinate;             // 0x00B21A04

class cSC4AudioEventHandler
{
public:
	bool DoMessage(cIGZMessage2 *genericMessage);

	char pad_0x00[0x14];
	cRZAutoRefCount<cIGZLuaInterface> director;   // +0x14
	cRZAutoRefCount<cISoundServer> soundServer;   // +0x18
	char pad_0x1c[0x14];
	cRZTimer disasterTimer;                       // +0x30
	uint32_t disasterDelay;                       // +0x48
};

#pragma code_seg(".text$004EDE20")
// 0x004EDE20
static __declspec(noinline) uint32_t GetVehicleSound(int vehicleType, bool isStarting)
{
	switch (vehicleType)
	{
	case 1:
		return isStarting ? 0x0a5e802c : 0x4a5e7ffc;
	case 2:
		return isStarting ? 0x0a5e7f51 : 0x2a5e7f2c;
	case 3:
		return isStarting ? 0x6a5e8088 : 0x2a5e8067;
	}
	return 0x69f01280;
}
#pragma code_seg()

#pragma code_seg(".text$004EE560")
bool cSC4AudioEventHandler::DoMessage(cIGZMessage2 *genericMessage)
{
	if (!soundServer)
		return false;
	if (!genericMessage)
		return false;
	cRZAutoRefCount<cIGZMessage2> message;
	genericMessage->QueryInterface(0x65297976, (void **)&message.p);
	if (!message)
		return false;
	if (!director)
		return false;
	switch (genericMessage->GetType())
	{
	case 0xa9e3b6e3:
	{
		if (!message->GetObject())
			return false;
		if (!message->HasData1())
			return false;
		if (!message->HasData2())
			return false;
		int speed = message->GetData1();
		if (speed == 0)
		{
			soundServer->Stop(0x49de8a94, message->GetObject());
			soundServer->Stop(0xa9de8b59, message->GetObject());
			break;
		}
		uint32_t sound = speed > 0 ? 0x49de8a94 : 0xa9de8b59;
		cRZAutoRefCount<cISC4Occupant> occupant;
		if (!message->GetObject()->QueryInterface(0x26bb767e, occupant.AsPPVoid()))
			return false;
		cS3DVector3 position;
		occupant->GetPosition(position);
		soundServer->Play(sound, message->GetObject(), position, 50.0f);
		break;
	}
	case 0x8a385dd8:
	{
		if (message->GetData1() == 0xa9f14c47)
		{
			if (disasterTimer.IsTimerRunning() && disasterTimer.GetElapsedTime() < disasterDelay)
				break;
			disasterTimer.Restart();
			disasterDelay = (uint32_t)(rand() * 3000) / RAND_MAX + 1000;
		}
		cRZAutoRefCount<cISC4Occupant> occupant;
		if (!message->GetObject()->QueryInterface(0xa9b40f05, occupant.AsPPVoid()))
			return false;
		cS3DVector3 position(gDefaultCoordinate, gDefaultCoordinate, gDefaultCoordinate);
		occupant->SetPosition(position);
		director->PostEvent(0xea451903, message->GetData1(), message->GetData2(), 1, 0);
		director->PostEvent(0xca45190f, message->GetData2(), (int)position.x, (int)position.y, (int)position.z);
		break;
	}
	case 0xaa396960:
		director->PostEvent(0x6a451908, message->GetData2(), 0, 0, 0);
		break;
	case 0xea3ada33:
	{
		int vehicleType = -1;
		int state = -1;
		cS3DVector3 position;
		cRZAutoRefCount<cISC4Occupant> occupant;
		if (genericMessage->GetObject()->QueryInterface(0x26bb767e, occupant.AsPPVoid()))
		{
			occupant->GetPosition(position);
			occupant.Reset();
		}
		if (genericMessage->HasData1())
			state = genericMessage->GetData1();
		if (genericMessage->HasData2())
			vehicleType = genericMessage->GetData2();
		cSC4AudioSoundManager *manager = GetSoundManager();
		soundServer->Play(GetVehicleSound(vehicleType, state != 0), manager->CreateOwnerId(), position, 50.0f);
		break;
	}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 004EDE20 (file-static; integrated with their caller 004EE560 once it matches)
// improves: 004EDE20 004EE560
