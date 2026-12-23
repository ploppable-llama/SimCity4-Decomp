#include <hash_map>
#include <list>
#include "gzcom.h"

class cIGZMessage2Standard : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual uint32_t GetType() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual int32_t GetData1() = 0;    // +0x24
	virtual void *GetVoid1() = 0;      // +0x28
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual int32_t GetData2() = 0;    // +0x38
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual int32_t GetData3() = 0;    // +0x4c
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual uint32_t GetData4() = 0;   // +0x60
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual int32_t vfn_0x80() = 0;
};

// Hour of the day and the day count.
struct tControllerTime
{
	float hour;
	short day;

	tControllerTime() {}
	tControllerTime(const tControllerTime &other) : hour(other.hour), day(other.day) {}

	tControllerTime *Add(float hours);
	tControllerTime operator-(const tControllerTime &other) const;
};

class cISC4AutomataController : public cIGZUnknown
{
public:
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
	virtual void Update(const tControllerTime &now, const tControllerTime &elapsed) = 0;   // +0x60
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c(void *data) = 0;
};

class cISC4OccupantType
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual bool IsType(uint32_t type) = 0;   // +0x0c
};

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual cISC4OccupantType *GetOccupantType() = 0;   // +0x18
};

struct cAutomataGroup
{
	char pad_0x00[0x2c];
	float chance;   // +0x2c
};

class cIAutomataGroupSource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual cAutomataGroup *GetGroup(uint32_t id) = 0;   // +0x2c
};

class cRZRandom
{
public:
	cRZRandom(uint32_t seed);
	double RandomDoubleUniform();

private:
	uint32_t seed;
	uint32_t state_0x04;
	double gaussian;
	uint32_t state_0x10;
	uint32_t state_0x14;
};

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3 &operator=(const cS3DVector3 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
};

float LengthOfLineSquared(const cS3DVector3 *a, const cS3DVector3 *b);

struct cSC4Camera
{
	char pad_0x00[0x0c];
	int zoom;               // +0x0c
	char pad_0x10[0x2c];
	cS3DVector3 position;   // +0x3c
};
extern cSC4Camera *gCamera;               // 0x00B43DD8
extern const float kUpdateDistance[];     // 0x00A95FFC, by zoom level

struct cControllerCell
{
	int state[8];
	bool relevant;   // +0x20
};

class cISC4AutomataControllerManager : public cIGZUnknown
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
	virtual void AddControllers(cISC4Occupant *occupant) = 0;      // +0x34
	virtual void RemoveControllers(cISC4Occupant *occupant) = 0;   // +0x38
};

class cIGZSerializable
{
public:
	virtual void vfn_0x00() = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message) = 0;   // +0x0c
};

class cSC4AutomataControllerManager : public cISC4AutomataControllerManager,
                                      public cIGZSerializable,
                                      public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);

	void FUN_00518660();
	void FUN_00518b80(int32_t from, int32_t to);
	void FUN_005177f0();
	bool AddControllersFromGroup(cAutomataGroup *group, cISC4Occupant *occupant, int flags);

private:
	typedef std::list<cISC4AutomataController *> ControllerList;
	typedef std::hash_map<uint32_t, ControllerList> ControllerMap;
	typedef std::hash_map<uint32_t, cControllerCell> CellMap;

	char pad_0x0c[0x28];
	tControllerTime time;              // +0x34
	tControllerTime lastTime;          // +0x3c
	cIAutomataGroupSource *groups;     // +0x44
	cS3DVector3 lastCameraPosition;    // +0x48
	bool updatesPaused;                // +0x54
	ControllerMap controllers;         // +0x58
	CellMap cells;                     // +0x6c
};

#pragma code_seg(".text$00519360")
bool cSC4AutomataControllerManager::DoMessage(cIGZMessage2Standard *message)
{
	// assigned in each loop header: the binary copies every begin() result into one shared iterator slot
	ControllerMap::iterator controllerIt;
	CellMap::iterator cellIt;

	switch (message->GetType())
	{
	case 0x44778230:
		time.Add(1.0f);
		for (controllerIt = controllers.begin(); controllerIt != controllers.end(); ++controllerIt)
			for (ControllerList::iterator c = controllerIt->second.begin(); c != controllerIt->second.end(); ++c)
				(*c)->Update(time, time - lastTime);
		break;

	case 0x26d31ec1:
		FUN_00518660();
		break;

	case 0x09d92fc3:
	{
		void *data = message->GetVoid1();
		if (message->GetData2() == 3)
			for (controllerIt = controllers.begin(); controllerIt != controllers.end(); ++controllerIt)
				for (ControllerList::iterator c = controllerIt->second.begin(); c != controllerIt->second.end(); ++c)
					(*c)->vfn_0x7c(data);
		break;
	}

	case 0x86ad10ee:
	{
		int32_t from = message->GetData2();
		FUN_00518b80(from, message->GetData3());
		break;
	}

	case 0x99ef1143:
	{
		cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
		cIGZUnknown *network = 0;
		if (occupant->QueryInterface(0xa821ef94, reinterpret_cast<void **>(&network)))
		{
			for (cellIt = cells.begin(); cellIt != cells.end(); ++cellIt)
				cellIt->second.relevant = false;
			network->Release();
		}
		if (!occupant->GetOccupantType()->IsType(0x029244db))
			RemoveControllers(occupant);
		break;
	}

	case 0x99ef1142:
	{
		cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
		if (!occupant->GetOccupantType()->IsType(0x029244db))
			AddControllers(occupant);
		break;
	}

	case 0x89d3e9f3:
	{
		int32_t changed = message->vfn_0x80();
		bool enabled = message->GetData1() != 0;
		if (changed && enabled)
			for (cellIt = cells.begin(); cellIt != cells.end(); ++cellIt)
				cellIt->second.relevant = false;
		break;
	}

	case 0xaa375fe8:
		message->GetData1();
		message->GetData2();
		for (controllerIt = controllers.begin(); controllerIt != controllers.end(); ++controllerIt)
			for (ControllerList::iterator c = controllerIt->second.begin(); c != controllerIt->second.end(); ++c)
				(*c)->vfn_0x64();
		break;

	case 0xaa1d07f3:
		for (controllerIt = controllers.begin(); controllerIt != controllers.end(); ++controllerIt)
			for (ControllerList::iterator c = controllerIt->second.begin(); c != controllerIt->second.end(); ++c)
				(*c)->vfn_0x68();
		break;

	case 0xa6b79612:
		if (!updatesPaused)
		{
			cSC4Camera *camera = gCamera;
			if (LengthOfLineSquared(&lastCameraPosition, &camera->position) > kUpdateDistance[camera->zoom])
			{
				lastCameraPosition = camera->position;
				FUN_005177f0();
			}
		}
		break;

	case 0xcad61e00:
		updatesPaused = true;
		break;

	case 0xebff18a3:
	{
		uint32_t groupId = message->GetData4();
		cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
		if (!occupant->GetOccupantType()->IsType(0x029244db))
		{
			cAutomataGroup *group = groups->GetGroup(groupId);
			if (group)
			{
				cRZRandom random(0xffffffff);
				if (group->chance >= random.RandomDoubleUniform())
					AddControllersFromGroup(group, occupant, 0);
			}
		}
		break;
	}

	case 0xead61e16:
		updatesPaused = false;
		// fall through
	case 0xa6b79602:
		FUN_005177f0();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
