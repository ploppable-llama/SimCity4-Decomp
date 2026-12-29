#include <set>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
// Interfaces: slot numbers from the asm, names after what the function does with the results.
struct cISC4Lot_007097E0
{
	V16 V1 V1
	virtual float GetSlope();                                                            // +0x48
	V1 V1
	virtual void GetLocation(int *x, int *z);                                           // +0x54
	virtual void GetSize(unsigned char *width, unsigned char *depth);             // +0x58
	virtual int GetFacing();                                                            // +0x5c
};
struct cISC4LotConfiguration_007097E0
{
	V4 V1 V1 V1
	virtual void GetSize(unsigned *width, unsigned *depth);                       // +0x1c
	virtual float GetMaximumSlope();                                                         // +0x20
	virtual float GetMinimumSlope();                                                         // +0x24
	V1
	virtual unsigned char GetGrowthStage();                                                   // +0x2c
};
struct cISC4ZoneManager_007097E0 { V4 V4 V4 virtual int GetZoneType(int x, int z); };               // +0x30
struct cDeveloperStatistics_007097E0 { char pad_0x0[0x14]; int wrongDimensions; int wrongZone; char pad_0x1c[0x28 - 0x1c]; int wrongSize; char pad_0x2c[0x6c - 0x2c]; int accepted; };
struct cStatisticsHolder_007097E0 { char pad_0x0[0x30]; cDeveloperStatistics_007097E0 *statistics; };
struct cCandidateLot_007097E0
{
	int kind; int field_0x4; int x; int z; int facing; unsigned char width; unsigned char depth;
	char pad_0x16[0x3c - 0x16]; int field_0x3c;
};
bool __cdecl IsStageAllowed_007097E0(int stage, int zone);       // 0x00695340
cCandidateLot_007097E0 *__cdecl NewCandidateLot_007097E0();               // 0x00707D90
void __cdecl FreeCandidateLot_007097E0(cCandidateLot_007097E0 *candidate); // 0x00707320
typedef std::set<cISC4Lot_007097E0 *> LotSet_007097E0;
typedef std::set<cISC4LotConfiguration_007097E0 *> ConfigurationSet_007097E0;
struct cTractDeveloper_007097E0
{
	char pad_0x0[0x3c];
	cISC4ZoneManager_007097E0 *zoneManager;                   // +0x3c
	char pad_0x40[0xcc - 0x40];
	LotSet_007097E0 lots;                                     // +0xcc
	ConfigurationSet_007097E0 configurations;                 // +0xd8
	std::vector<cCandidateLot_007097E0 *> candidates;         // +0xe4
	char pad_0xf0[0x170 - 0xf0];
	cStatisticsHolder_007097E0 *statisticsHolder;             // +0x170
	int ListCandidateLots_Aggregation();
	void PrepareCandidate_007097E0(cCandidateLot_007097E0 *candidate);     // 0x00705040
	bool IsCandidateAllowed_007097E0(cCandidateLot_007097E0 *candidate);   // 0x00708700
	int TestCandidate_007097E0(cISC4LotConfiguration_007097E0 *configuration, cCandidateLot_007097E0 *candidate, int flags);   // 0x00706500
};
#pragma code_seg(".text$007097E0")
int cTractDeveloper_007097E0::ListCandidateLots_Aggregation()
{
	int result = 0;
	for (LotSet_007097E0::iterator it = lots.begin(); it != lots.end(); ++it)
	{
		cISC4Lot_007097E0 *lot = *it;
		unsigned char width, depth;
		int x, z;
		lot->GetSize(&width, &depth);
		lot->GetLocation(&x, &z);
		float size = lot->GetSlope();
		for (ConfigurationSet_007097E0::iterator it2 = configurations.begin(); it2 != configurations.end(); ++it2)
		{
			cISC4LotConfiguration_007097E0 *configuration = *it2;
			unsigned newWidth, newDepth;
			configuration->GetSize(&newWidth, &newDepth);
			if (width <= newWidth && depth <= newDepth && (width != newWidth || depth != newDepth))
			{
				int stage = configuration->GetGrowthStage();
				int zone = zoneManager->GetZoneType(x, z);
				if (!IsStageAllowed_007097E0(stage, zone))
				{
					statisticsHolder->statistics->wrongZone++;
					if (result < 5)
					{
						result = 5;
					}
				}
				else
				{
					{
						float minSize = configuration->GetMinimumSlope();
						float maxSize = configuration->GetMaximumSlope();
						if (size < minSize || size > maxSize)
						{
							statisticsHolder->statistics->wrongSize++;
							if (result < 5)
							{
								result = 5;
							}
							continue;
						}
					}
					{
						cCandidateLot_007097E0 *candidate = NewCandidateLot_007097E0();
						candidate->kind = 3;
						candidate->width = (unsigned char)newWidth;
						candidate->depth = (unsigned char)newDepth;
						candidate->facing = lot->GetFacing();
						lot->GetLocation(&candidate->x, &candidate->z);
						PrepareCandidate_007097E0(candidate);
						if (!IsCandidateAllowed_007097E0(candidate) || TestCandidate_007097E0(configuration, candidate, 0) != 0x1b)
						{
							FreeCandidateLot_007097E0(candidate);
							if (result < 5)
							{
								result = 5;
							}
						}
						else
						{
							candidates.push_back(candidate);
							statisticsHolder->statistics->accepted++;
							result = 0x1b;
						}
						cCandidateLot_007097E0 *second = NewCandidateLot_007097E0();
						second->kind = 3;
						second->width = (unsigned char)newWidth;
						second->depth = (unsigned char)newDepth;
						second->facing = lot->GetFacing();
						int *secondZ = &second->z;
						int *secondX = &second->x;
						lot->GetLocation(secondX, secondZ);
						int extra = newWidth - width;
						if (extra > 0)
						{
							switch (second->facing)
							{
								case 0:
								*secondX += extra;
								break;
								case 1:
								*secondZ += extra;
								break;
								case 2:
								*secondX -= extra;
								break;
								case 3:
								*secondZ -= extra;
								break;
							}
						}
						second->field_0x3c = -1;
						PrepareCandidate_007097E0(second);
						if (!IsCandidateAllowed_007097E0(second) || TestCandidate_007097E0(configuration, second, 0) != 0x1b)
						{
							FreeCandidateLot_007097E0(second);
							if (result < 5)
							{
								result = 5;
							}
						}
						else
						{
							candidates.push_back(second);
							statisticsHolder->statistics->accepted++;
							result = 0x1b;
						}
					}
				}
			}
			else
			{
				statisticsHolder->statistics->wrongDimensions++;
				if (result < 5)
				{
					result = 5;
				}
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
