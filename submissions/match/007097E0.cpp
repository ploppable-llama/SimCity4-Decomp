#include <set>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
// Interfaces: slot numbers from the asm, names after what the function does with the results.
struct cISC4Lot
{
	V16 V1 V1
	virtual float GetSize();                                                            // +0x48
	V1 V1
	virtual void GetPosition(int *x, int *z);                                           // +0x54
	virtual void GetDimensions(unsigned char *width, unsigned char *depth);             // +0x58
	virtual int GetFacing();                                                            // +0x5c
};
struct cISC4LotConfiguration
{
	V4 V1 V1 V1
	virtual void GetDimensions(unsigned *width, unsigned *depth);                       // +0x1c
	virtual float GetMaxSize();                                                         // +0x20
	virtual float GetMinSize();                                                         // +0x24
	V1
	virtual unsigned char GetStage();                                                   // +0x2c
};
struct cISC4ZoneManager { V4 V4 V4 virtual int GetZone(int x, int z); };               // +0x30
struct cDeveloperStatistics { char pad_0x0[0x14]; int wrongDimensions; int wrongZone; char pad_0x1c[0x28 - 0x1c]; int wrongSize; char pad_0x2c[0x6c - 0x2c]; int accepted; };
struct cStatisticsHolder { char pad_0x0[0x30]; cDeveloperStatistics *statistics; };
struct cCandidateLot
{
	int kind; int field_0x4; int x; int z; int facing; unsigned char width; unsigned char depth;
	char pad_0x16[0x3c - 0x16]; int field_0x3c;
};
bool __cdecl IsStageAllowed(int stage, int zone);       // 0x00695340
cCandidateLot *__cdecl NewCandidateLot();               // 0x00707D90
void __cdecl FreeCandidateLot(cCandidateLot *candidate); // 0x00707320
typedef std::set<cISC4Lot *> LotSet;
typedef std::set<cISC4LotConfiguration *> ConfigurationSet;
struct cTractDeveloper
{
	char pad_0x0[0x3c];
	cISC4ZoneManager *zoneManager;                   // +0x3c
	char pad_0x40[0xcc - 0x40];
	LotSet lots;                                     // +0xcc
	ConfigurationSet configurations;                 // +0xd8
	std::vector<cCandidateLot *> candidates;         // +0xe4
	char pad_0xf0[0x170 - 0xf0];
	cStatisticsHolder *statisticsHolder;             // +0x170
	int ListCandidateLots_Aggregation();
	void PrepareCandidate(cCandidateLot *candidate);     // 0x00705040
	bool IsCandidateAllowed(cCandidateLot *candidate);   // 0x00708700
	int TestCandidate(cISC4LotConfiguration *configuration, cCandidateLot *candidate, int flags);   // 0x00706500
};
#pragma code_seg(".text$007097E0")
int cTractDeveloper::ListCandidateLots_Aggregation()
{
	int result = 0;
	for (LotSet::iterator it = lots.begin(); it != lots.end(); ++it)
	{
		cISC4Lot *lot = *it;
		unsigned char width, depth;
		int x, z;
		lot->GetDimensions(&width, &depth);
		lot->GetPosition(&x, &z);
		float size = lot->GetSize();
		for (ConfigurationSet::iterator it2 = configurations.begin(); it2 != configurations.end(); ++it2)
		{
			cISC4LotConfiguration *configuration = *it2;
			unsigned newWidth, newDepth;
			configuration->GetDimensions(&newWidth, &newDepth);
			if (width <= newWidth && depth <= newDepth && (width != newWidth || depth != newDepth))
			{
				int stage = configuration->GetStage();
				int zone = zoneManager->GetZone(x, z);
				if (!IsStageAllowed(stage, zone))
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
						float minSize = configuration->GetMinSize();
						float maxSize = configuration->GetMaxSize();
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
						cCandidateLot *candidate = NewCandidateLot();
						candidate->kind = 3;
						candidate->width = (unsigned char)newWidth;
						candidate->depth = (unsigned char)newDepth;
						candidate->facing = lot->GetFacing();
						lot->GetPosition(&candidate->x, &candidate->z);
						PrepareCandidate(candidate);
						if (!IsCandidateAllowed(candidate) || TestCandidate(configuration, candidate, 0) != 0x1b)
						{
							FreeCandidateLot(candidate);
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
						cCandidateLot *second = NewCandidateLot();
						second->kind = 3;
						second->width = (unsigned char)newWidth;
						second->depth = (unsigned char)newDepth;
						second->facing = lot->GetFacing();
						int *secondZ = &second->z;
						int *secondX = &second->x;
						lot->GetPosition(secondX, secondZ);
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
						PrepareCandidate(second);
						if (!IsCandidateAllowed(second) || TestCandidate(configuration, second, 0) != 0x1b)
						{
							FreeCandidateLot(second);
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
