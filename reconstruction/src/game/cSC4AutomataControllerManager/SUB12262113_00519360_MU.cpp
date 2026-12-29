#include <hash_map>
#include <list>
#include "gzcom.h"

class cIGZMessage2Standard_00519360 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00519360() = 0;
	virtual uint32_t GetType() = 0;
	virtual void vfn_0x14_00519360() = 0;
	virtual void vfn_0x18_00519360() = 0;
	virtual void vfn_0x1c_00519360() = 0;
	virtual void vfn_0x20_00519360() = 0;
	virtual int32_t GetData1() = 0;    // +0x24
	virtual void *GetVoid1() = 0;      // +0x28
	virtual void vfn_0x2c_00519360() = 0;
	virtual void vfn_0x30_00519360() = 0;
	virtual void vfn_0x34_00519360() = 0;
	virtual int32_t GetData2() = 0;    // +0x38
	virtual void vfn_0x3c_00519360() = 0;
	virtual void vfn_0x40_00519360() = 0;
	virtual void vfn_0x44_00519360() = 0;
	virtual void vfn_0x48_00519360() = 0;
	virtual int32_t GetData3() = 0;    // +0x4c
	virtual void vfn_0x50_00519360() = 0;
	virtual void vfn_0x54_00519360() = 0;
	virtual void vfn_0x58_00519360() = 0;
	virtual void vfn_0x5c_00519360() = 0;
	virtual uint32_t GetData4() = 0;   // +0x60
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c_00519360() = 0;
	virtual void vfn_0x70_00519360() = 0;
	virtual void vfn_0x74_00519360() = 0;
	virtual void vfn_0x78_00519360() = 0;
	virtual void vfn_0x7c() = 0;
	virtual int32_t vfn_0x80() = 0;
};

// Hour of the day and the day count.
struct tControllerTime_00519360
{
	float hour;
	short day;

	tControllerTime_00519360() {}
	tControllerTime_00519360(const tControllerTime_00519360 &other) : hour(other.hour), day(other.day) {}

	tControllerTime_00519360 *Add(float hours);
	tControllerTime_00519360 operator-(const tControllerTime_00519360 &other) const;
};

class cISC4AutomataController_00519360 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00519360() = 0;
	virtual void vfn_0x10_00519360() = 0;
	virtual void vfn_0x14_00519360() = 0;
	virtual void vfn_0x18_00519360() = 0;
	virtual void vfn_0x1c_00519360() = 0;
	virtual void vfn_0x20_00519360() = 0;
	virtual void vfn_0x24_00519360() = 0;
	virtual void vfn_0x28_00519360() = 0;
	virtual void vfn_0x2c_00519360() = 0;
	virtual void vfn_0x30_00519360() = 0;
	virtual void vfn_0x34_00519360() = 0;
	virtual void vfn_0x38_00519360() = 0;
	virtual void vfn_0x3c_00519360() = 0;
	virtual void vfn_0x40_00519360() = 0;
	virtual void vfn_0x44_00519360() = 0;
	virtual void vfn_0x48_00519360() = 0;
	virtual void vfn_0x4c_00519360() = 0;
	virtual void vfn_0x50_00519360() = 0;
	virtual void vfn_0x54_00519360() = 0;
	virtual void vfn_0x58_00519360() = 0;
	virtual void vfn_0x5c_00519360() = 0;
	virtual void CheckTimeOfDay(const tControllerTime_00519360 &now, const tControllerTime_00519360 &elapsed) = 0;   // +0x60
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c_00519360() = 0;
	virtual void vfn_0x70_00519360() = 0;
	virtual void vfn_0x74_00519360() = 0;
	virtual void vfn_0x78_00519360() = 0;
	virtual void vfn_0x7c(void *data) = 0;
};

class cISC4OccupantType_00519360
{
public:
	virtual void vfn_0x00_00519360() = 0;
	virtual void vfn_0x04_00519360() = 0;
	virtual void vfn_0x08_00519360() = 0;
	virtual bool IsType(uint32_t type) = 0;   // +0x0c
};

class cISC4Occupant_00519360 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00519360() = 0;
	virtual void vfn_0x10_00519360() = 0;
	virtual void vfn_0x14_00519360() = 0;
	virtual cISC4OccupantType_00519360 *AsPropertyHolder() = 0;   // +0x18
};

struct cAutomataGroup_00519360
{
	char pad_0x00[0x2c];
	float chance;   // +0x2c
};

class cIAutomataGroupSource_00519360 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00519360() = 0;
	virtual void vfn_0x10_00519360() = 0;
	virtual void vfn_0x14_00519360() = 0;
	virtual void vfn_0x18_00519360() = 0;
	virtual void vfn_0x1c_00519360() = 0;
	virtual void vfn_0x20_00519360() = 0;
	virtual void vfn_0x24_00519360() = 0;
	virtual void vfn_0x28_00519360() = 0;
	virtual cAutomataGroup_00519360 *GetGroup(uint32_t id) = 0;   // +0x2c
};

class cRZRandom_00519360
{
public:
	cRZRandom_00519360(uint32_t seed);
	double RandomDoubleUniform();

private:
	uint32_t seed;
	uint32_t state_0x04;
	double gaussian;
	uint32_t state_0x10;
	uint32_t state_0x14;
};

struct cS3DVector3_00519360
{
	float x, y, z;

	cS3DVector3_00519360 &operator=(const cS3DVector3_00519360 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
};

float LengthOfLineSquared_00519360(const cS3DVector3_00519360 *a, const cS3DVector3_00519360 *b);

struct cSC4Camera_00519360
{
	char pad_0x00[0x0c];
	int zoom;               // +0x0c
	char pad_0x10[0x2c];
	cS3DVector3_00519360 position;   // +0x3c
};
extern cSC4Camera_00519360 *gCamera_00519360;               // 0x00B43DD8
extern const float kUpdateDistance_00519360[];     // 0x00A95FFC, by zoom level

struct cControllerCell_00519360
{
	int state[8];
	bool relevant;   // +0x20
};

class cISC4AutomataControllerManager_00519360 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void vfn_0x14_00519360() = 0;
	virtual void vfn_0x18_00519360() = 0;
	virtual void vfn_0x1c_00519360() = 0;
	virtual void vfn_0x20_00519360() = 0;
	virtual void vfn_0x24_00519360() = 0;
	virtual void vfn_0x28_00519360() = 0;
	virtual void vfn_0x2c_00519360() = 0;
	virtual void vfn_0x30_00519360() = 0;
	virtual void AddControllers_00519360(cISC4Occupant_00519360 *occupant) = 0;      // +0x34
	virtual void RemoveControllers_00519360(cISC4Occupant_00519360 *occupant) = 0;   // +0x38
};

class cIGZSerializable_00519360
{
public:
	virtual void vfn_0x00_00519360() = 0;
};

class cIGZMessageTarget2_00519360 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2Standard_00519360 *message) = 0;   // +0x0c
};

class cSC4AutomataControllerManager_00519360 : public cISC4AutomataControllerManager_00519360,
                                      public cIGZSerializable_00519360,
                                      public cIGZMessageTarget2_00519360
{
public:
	virtual bool DoMessage(cIGZMessage2Standard_00519360 *message);

	void FUN_00518660_00519360();
	void FUN_00518b80_00519360(int32_t from, int32_t to);
	void FUN_005177f0_00519360();
	bool AddControllersFromGroup_00519360(cAutomataGroup_00519360 *group, cISC4Occupant_00519360 *occupant, int flags);

private:
	typedef std::list<cISC4AutomataController_00519360 *> ControllerList_00519360;
	typedef std::hash_map<uint32_t, ControllerList_00519360> ControllerMap_00519360;
	typedef std::hash_map<uint32_t, cControllerCell_00519360> CellMap_00519360;

	char pad_0x0c[0x28];
	tControllerTime_00519360 time;              // +0x34
	tControllerTime_00519360 lastTime;          // +0x3c
	cIAutomataGroupSource_00519360 *groups;     // +0x44
	cS3DVector3_00519360 lastCameraPosition;    // +0x48
	bool updatesPaused;                // +0x54
	ControllerMap_00519360 controllers;         // +0x58
	CellMap_00519360 cells;                     // +0x6c
};

#pragma code_seg(".text$00519360")
bool cSC4AutomataControllerManager_00519360::DoMessage(cIGZMessage2Standard_00519360 *message)
{
	// assigned in each loop header: the binary copies every begin() result into one shared iterator slot
	ControllerMap_00519360::iterator controllerIt;
	CellMap_00519360::iterator cellIt;

	switch (message->GetType())
	{
	case 0x44778230:
		time.Add(1.0f);
		for (controllerIt = controllers.begin(); controllerIt != controllers.end(); ++controllerIt)
			for (ControllerList_00519360::iterator c = controllerIt->second.begin(); c != controllerIt->second.end(); ++c)
				(*c)->CheckTimeOfDay(time, time - lastTime);
		break;

	case 0x26d31ec1:
		FUN_00518660_00519360();
		break;

	case 0x09d92fc3:
	{
		void *data = message->GetVoid1();
		if (message->GetData2() == 3)
			for (controllerIt = controllers.begin(); controllerIt != controllers.end(); ++controllerIt)
				for (ControllerList_00519360::iterator c = controllerIt->second.begin(); c != controllerIt->second.end(); ++c)
					(*c)->vfn_0x7c(data);
		break;
	}

	case 0x86ad10ee:
	{
		int32_t from = message->GetData2();
		FUN_00518b80_00519360(from, message->GetData3());
		break;
	}

	case 0x99ef1143:
	{
		cISC4Occupant_00519360 *occupant = static_cast<cISC4Occupant_00519360 *>(message->GetVoid1());
		cIGZUnknown *network = 0;
		if (occupant->QueryInterface(0xa821ef94, reinterpret_cast<void **>(&network)))
		{
			for (cellIt = cells.begin(); cellIt != cells.end(); ++cellIt)
				cellIt->second.relevant = false;
			network->Release();
		}
		if (!occupant->AsPropertyHolder()->IsType(0x029244db))
			RemoveControllers_00519360(occupant);
		break;
	}

	case 0x99ef1142:
	{
		cISC4Occupant_00519360 *occupant = static_cast<cISC4Occupant_00519360 *>(message->GetVoid1());
		if (!occupant->AsPropertyHolder()->IsType(0x029244db))
			AddControllers_00519360(occupant);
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
			for (ControllerList_00519360::iterator c = controllerIt->second.begin(); c != controllerIt->second.end(); ++c)
				(*c)->vfn_0x64();
		break;

	case 0xaa1d07f3:
		for (controllerIt = controllers.begin(); controllerIt != controllers.end(); ++controllerIt)
			for (ControllerList_00519360::iterator c = controllerIt->second.begin(); c != controllerIt->second.end(); ++c)
				(*c)->vfn_0x68();
		break;

	case 0xa6b79612:
		if (!updatesPaused)
		{
			cSC4Camera_00519360 *camera = gCamera_00519360;
			if (LengthOfLineSquared_00519360(&lastCameraPosition, &camera->position) > kUpdateDistance_00519360[camera->zoom])
			{
				lastCameraPosition = camera->position;
				FUN_005177f0_00519360();
			}
		}
		break;

	case 0xcad61e00:
		updatesPaused = true;
		break;

	case 0xebff18a3:
	{
		uint32_t groupId = message->GetData4();
		cISC4Occupant_00519360 *occupant = static_cast<cISC4Occupant_00519360 *>(message->GetVoid1());
		if (!occupant->AsPropertyHolder()->IsType(0x029244db))
		{
			cAutomataGroup_00519360 *group = groups->GetGroup(groupId);
			if (group)
			{
				cRZRandom_00519360 random(0xffffffff);
				if (group->chance >= random.RandomDoubleUniform())
					AddControllersFromGroup_00519360(group, occupant, 0);
			}
		}
		break;
	}

	case 0xead61e16:
		updatesPaused = false;
		// fall through
	case 0xa6b79602:
		FUN_005177f0_00519360();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
