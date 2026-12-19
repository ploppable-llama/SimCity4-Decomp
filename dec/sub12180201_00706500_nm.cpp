//@@block 00706500
#include <vector>

class cSC4LotConfiguration
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(int *width, int *depth);
	virtual float GetMaxSlope();
	virtual float GetMinSlope();
	virtual void vfn_0x28();
	virtual unsigned char GetGrowthStage();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool IsCompatibleWithZone(int zone);
	virtual bool IsCompatibleWithWealth(int wealth);
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetRoadCorners(std::vector<bool> &corners);
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual float GetSlope();
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual float GetSlope(const void *box, int flags);
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual bool IgnoreWater();
	virtual bool IgnorePower();
	virtual bool IgnoreAll();
};
class cISC4ZoneManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int GetZoneType(int x, int z);
};
class cISC4DevelopmentSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual int GetMode();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual unsigned char GetPowerStage();
	virtual unsigned char GetRoadStage();
	virtual unsigned char GetWaterStage();
	virtual unsigned char GetPollutionStage();
};
class cIByteMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual unsigned char GetValue(int x, int z);
};
class cIBoolMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool GetValue(int x, int z);
};
class cIShortMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual short GetValue(int x, int z);
};
class cISC4PowerSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cIByteMap *GetPowerMap();
};
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool HasRoadAccess(int x, int z);
};
class cISC4WaterSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIBoolMap *GetWaterMap();
};
class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cIShortMap *GetPollutionMap();
};
extern cISC4WaterSimulator *DAT_00b43d78;
extern cISC4PollutionSimulator *DAT_00b43d60;

struct DevelopmentPlot
{
	int pad_0x00;
	cISC4Lot *lot;                      // +0x04
	int x;                              // +0x08
	int z;                              // +0x0c
	int pad_0x10;
	unsigned char width;                // +0x14
	unsigned char depth;                // +0x15
	char pad_0x16[0x16];
	int stage;                          // +0x2c
	int wealth;                         // +0x30
	int pad_0x34;
	char box[0x68];                     // +0x38
	bool cornerLot;                     // +0xa0
};
struct DevelopmentStats
{
	char pad_0x00[0x14];
	int badSize;                        // +0x14
	int badZone;                        // +0x18
	char pad_0x1c[0xc];
	int badSlope;                       // +0x28
	char pad_0x2c[4];
	int badStage;                       // +0x30
	char pad_0x34[0x20];
	int badCorner;                      // +0x54
	char pad_0x58[4];
	int noWater;                        // +0x5c
	int polluted;                       // +0x60
	int noRoad;                         // +0x64
	int noPower;                        // +0x68
	int compatible;                     // +0x6c
};
struct DevelopmentStatsHolder { char pad_0x00[0x84]; DevelopmentStats *stats; };

class cSC4TractDeveloper
{
public:
	int IsLotConfigurationCompatible(cSC4LotConfiguration *config, DevelopmentPlot *plot, bool requireCorner);
	void FindPlotCapacity(DevelopmentPlot *plot);                                // 0x007055B0
	bool CheckCornerConfiguration(cSC4LotConfiguration *config, DevelopmentPlot *plot);   // 0x00705DA0

	char pad_0x00[0x1c];
	cISC4City *city;                                    // +0x1c
	char pad_0x20[8];
	cISC4LotManager *lotManager;                        // +0x28
	int pad_0x2c;
	cISC4TrafficSimulator *trafficSim;                  // +0x30
	cISC4PowerSimulator *powerSim;                      // +0x34
	int pad_0x38;
	cISC4ZoneManager *zoneManager;                      // +0x3c
	char pad_0x40[0x40];
	cISC4DevelopmentSimulator *devSim;                  // +0x80
	char pad_0x84[0x170 - 0x84];
	DevelopmentStatsHolder *statsHolder;                // +0x170
};

#pragma code_seg(".text$00706500")
int cSC4TractDeveloper::IsLotConfigurationCompatible(cSC4LotConfiguration *config, DevelopmentPlot *plot, bool requireCorner)
{
	int z = plot->z;
	int x = plot->x;
	FindPlotCapacity(plot);
	int width, depth;
	config->GetSize(&width, &depth);
	if (width != plot->width || depth != plot->depth) {
		statsHolder->stats->badSize++;
		return 0;
	}
	if (!config->IsCompatibleWithZone(zoneManager->GetZoneType(x, z))) {
		statsHolder->stats->badZone++;
		return 6;
	}
	unsigned char stage = config->GetGrowthStage();
	bool stageOk;
	if (config->IsCompatibleWithWealth(plot->wealth))
		stageOk = stage > plot->stage;
	else
		stageOk = stage >= plot->stage;
	if (!stageOk) {
		statsHolder->stats->badStage++;
		return 0xc;
	}
	float slope;
	if (plot->lot)
		slope = plot->lot->GetSlope();
	else
		slope = lotManager->GetSlope(plot->box, 0);
	float minSlope = config->GetMinSlope();
	float maxSlope = config->GetMaxSlope();
	if (slope < minSlope || slope > maxSlope) {
		statsHolder->stats->badSlope++;
		return 10;
	}
	if (!city->IgnoreAll()) {
		if (stage > devSim->GetPowerStage() && !city->IgnorePower() && powerSim->GetPowerMap()->GetValue(x, z) < 2) {
			statsHolder->stats->noPower++;
			return 0x1a;
		}
		if (stage > devSim->GetRoadStage() && !city->IgnoreWater() && !trafficSim->HasRoadAccess(x, z)) {
			statsHolder->stats->noRoad++;
			return 0x19;
		}
		if (stage > devSim->GetWaterStage() && !DAT_00b43d78->GetWaterMap()->GetValue(x, z)) {
			statsHolder->stats->noWater++;
			return 0x17;
		}
		if (stage > devSim->GetPollutionStage() && DAT_00b43d60->GetPollutionMap()->GetValue(x, z) == 0) {
			statsHolder->stats->polluted++;
			return 0x18;
		}
	}
	if (devSim->GetMode() != 3) {
		std::vector<bool> corners;
		bool hasCorner = false;
		config->GetRoadCorners(corners);
		for (int i = 0; i < 3; i++) {
			if (corners[i]) {
				hasCorner = true;
				break;
			}
		}
		if ((requireCorner && !hasCorner) || !CheckCornerConfiguration(config, plot)) {
			statsHolder->stats->badCorner++;
			return 0x15;
		}
		if (hasCorner)
			plot->cornerLot = true;
	}
	statsHolder->stats->compatible++;
	return 0x1b;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft writes the corner-lot flag at plot+0x9c (key[0x64] at +0x38); the original stores to plot+0xa0
// improves: 00706500
