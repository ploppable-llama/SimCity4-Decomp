// cSC4TractDeveloper_0070D130::Grow: collects the lots and lot configurations that can grow at a tract, sorts them by score and
// builds candidates until the wanted capacity is reached, recording every attempt and its outcome.
#include <stddef.h>
#include <map>
#include <set>
#include <list>
#include <vector>
#include <algorithm>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cIGZDate_0070D130;
class cISC4LotConfiguration_0070D130;

class cRZDate_0070D130
{
public:
	cRZDate_0070D130(const cIGZDate_0070D130 &date);   // 0x009126F3
	virtual void NameOfDayString_0070D130(void *out, uint32_t format) const;
	uint32_t dateCode;
};
class cSimGridUint16_0070D130 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0070D130();
	virtual void vfn_0x10_0070D130();
	virtual void vfn_0x14_0070D130();
	virtual void vfn_0x18_0070D130();
	virtual void vfn_0x1c_0070D130();
	virtual void vfn_0x20_0070D130();
	virtual void vfn_0x24_0070D130();
	virtual void vfn_0x28_0070D130();
	virtual void vfn_0x2c_0070D130();
	virtual void vfn_0x30_0070D130();
	virtual void vfn_0x34_0070D130();
	virtual void vfn_0x38_0070D130();
	virtual void vfn_0x3c_0070D130();
	virtual void vfn_0x40_0070D130();
	virtual void vfn_0x44_0070D130();
	virtual void vfn_0x48_0070D130();
	virtual void vfn_0x4c_0070D130();
	virtual void vfn_0x50_0070D130();
	virtual void vfn_0x54_0070D130();
	virtual uint16_t GetCellValue(int x, int z);   // 0x58
};
class cSimGridSint16_0070D130 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0070D130();
	virtual void vfn_0x10_0070D130();
	virtual void vfn_0x14_0070D130();
	virtual void vfn_0x18_0070D130();
	virtual void vfn_0x1c_0070D130();
	virtual void vfn_0x20_0070D130();
	virtual void vfn_0x24_0070D130();
	virtual void vfn_0x28_0070D130();
	virtual void vfn_0x2c_0070D130();
	virtual void vfn_0x30_0070D130();
	virtual void vfn_0x34_0070D130();
	virtual void vfn_0x38_0070D130();
	virtual void vfn_0x3c_0070D130();
	virtual void vfn_0x40_0070D130();
	virtual void vfn_0x44_0070D130();
	virtual void vfn_0x48_0070D130();
	virtual void vfn_0x4c_0070D130();
	virtual void vfn_0x50_0070D130();
	virtual void vfn_0x54_0070D130();
	virtual short GetCellValue(int x, int z);   // 0x58
};
class cSimGridTract_0070D130 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0070D130();
	virtual void vfn_0x10_0070D130();
	virtual void vfn_0x14_0070D130();
	virtual void vfn_0x18_0070D130();
	virtual void vfn_0x1c_0070D130();
	virtual void vfn_0x20_0070D130();
	virtual void vfn_0x24_0070D130();
	virtual int GetTractSize();   // 0x28
	virtual void vfn_0x2c_0070D130();
	virtual void vfn_0x30_0070D130();
	virtual void vfn_0x34_0070D130();
	virtual void vfn_0x38_0070D130();
	virtual void vfn_0x3c_0070D130();
	virtual void vfn_0x40_0070D130();
	virtual void vfn_0x44_0070D130();
	virtual void vfn_0x48_0070D130();
	virtual void vfn_0x4c_0070D130();
	virtual void vfn_0x50_0070D130();
	virtual void vfn_0x54_0070D130();
	virtual short GetCellValue(int x, int z);   // 0x58
};
class cISC4GrowthDemand_0070D130 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0070D130();
	virtual void vfn_0x10_0070D130();
	virtual void vfn_0x14_0070D130();
	virtual void vfn_0x18_0070D130();
	virtual void vfn_0x1c_0070D130();
	virtual void vfn_0x20_0070D130();
	virtual void vfn_0x24_0070D130();
	virtual void vfn_0x28_0070D130();
	virtual void vfn_0x2c_0070D130();
	virtual float GetDemand();   // 0x30
};
class cISC4DevelopmentType_0070D130 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0070D130();
	virtual void vfn_0x10_0070D130();
	virtual void vfn_0x14_0070D130();
	virtual void vfn_0x18_0070D130();
	virtual int GetType();   // 0x1c
	virtual void vfn_0x20_0070D130();
	virtual void GetColor(void *out);   // 0x24
	virtual void vfn_0x28_0070D130();
	virtual void vfn_0x2c_0070D130();
	virtual void vfn_0x30_0070D130();
	virtual cSimGridTract_0070D130 *GetTractGrid();   // 0x34
	virtual cSimGridUint16_0070D130 *GetPotentialGrid();   // 0x38
	virtual cSimGridSint16_0070D130 *GetSecondGrid();   // 0x3c
	virtual cSimGridUint16_0070D130 *GetThirdGrid();   // 0x40
	virtual void vfn_0x44_0070D130();
	virtual cISC4GrowthDemand_0070D130 *GetGrowthDemand();   // 0x48
};
class cISC4Simulator_0070D130 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0070D130();
	virtual void vfn_0x10_0070D130();
	virtual void vfn_0x14_0070D130();
	virtual void vfn_0x18_0070D130();
	virtual const cIGZDate_0070D130 *GetSimDate();   // 0x1c
};
class cISC4LotManager_0070D130 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0070D130();
	virtual void vfn_0x10_0070D130();
	virtual void vfn_0x14_0070D130();
	virtual void vfn_0x18_0070D130();
	virtual void vfn_0x1c_0070D130();
	virtual void vfn_0x20_0070D130();
	virtual void vfn_0x24_0070D130();
	virtual void vfn_0x28_0070D130();
	virtual void vfn_0x2c_0070D130();
	virtual void vfn_0x30_0070D130();
	virtual void vfn_0x34_0070D130();
	virtual void vfn_0x38_0070D130();
	virtual void vfn_0x3c_0070D130();
	virtual void vfn_0x40_0070D130();
	virtual void vfn_0x44_0070D130();
	virtual void vfn_0x48_0070D130();
	virtual void vfn_0x4c_0070D130();
	virtual void vfn_0x50_0070D130();
	virtual void vfn_0x54_0070D130();
	virtual void vfn_0x58_0070D130();
	virtual void vfn_0x5c_0070D130();
	virtual void vfn_0x60_0070D130();
	virtual void vfn_0x64_0070D130();
	virtual void vfn_0x68_0070D130();
	virtual void vfn_0x6c_0070D130();
	virtual void vfn_0x70_0070D130();
	virtual void vfn_0x74_0070D130();
	virtual void vfn_0x78_0070D130();
	virtual void vfn_0x7c_0070D130();
	virtual void vfn_0x80_0070D130();
	virtual void vfn_0x84_0070D130();
	virtual void vfn_0x88_0070D130();
	virtual void vfn_0x8c_0070D130();
	virtual void vfn_0x90_0070D130();
	virtual void vfn_0x94_0070D130();
	virtual void vfn_0x98_0070D130();
	virtual void vfn_0x9c_0070D130();
	virtual void vfn_0xa0_0070D130();
	virtual void vfn_0xa4_0070D130();
	virtual void vfn_0xa8_0070D130();
	virtual void vfn_0xac_0070D130();
	virtual void vfn_0xb0_0070D130();
	virtual void vfn_0xb4_0070D130();
	virtual void vfn_0xb8_0070D130();
	virtual void vfn_0xbc_0070D130();
	virtual uint16_t GetLotCount();   // 0xc0
};
extern cISC4Simulator_0070D130 *DAT_00b43d5c_0070D130;
extern cISC4LotManager_0070D130 *DAT_00b43d68_0070D130;

class cISC4Lot_0070D130;
struct cCandidateLot_0070D130
{
	char pad_0x00[0x34];
	float score;
};
bool CompareCandidates_0070D130(const cCandidateLot_0070D130 *left, const cCandidateLot_0070D130 *right);   // 0x00704770
void DeleteCandidates_0070D130(std::vector<cCandidateLot_0070D130 *> &candidates);                 // 0x00707370

struct cBuildAttempt_0070D130 { char pad_0x00[0x34]; };
struct cBuildAttemptList_0070D130 : public std::list<cBuildAttempt_0070D130>
{
	void clear();   // 0x007075C0
};
struct cOutcomeCounts_0070D130 : public std::vector<std::vector<unsigned long> >
{
	// 0x00462B20. The body is visible: the binary drops the destructor of the empty fill vector after the call, which
	// needs the knowledge that resize() leaves the vector alone. (not byte-verified)
	void resize(size_type count, const std::vector<unsigned long> &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
};

struct cGrowthProfile_0070D130
{
	cISC4DevelopmentType_0070D130 *type;
	int x;
	int z;
	uint8_t density;
};

class cSC4TractDeveloper_0070D130
{
public:
	uint32_t Grow(const cGrowthProfile_0070D130 &profile, std::list<int> &outcomes, bool &changed);
private:
	void ListCandidateTracts_0070D130();               // 0x00707FB0
	int ListCandidateLots_Growth_0070D130();           // 0x0070A3D0
	int CheckCandidates_0070D130();                    // 0x00709650
	int ListCandidateLots_New_0070D130();              // 0x00708110
	int ListCandidateLots_Aggregation_0070D130();      // 0x007097E0
	int ListCandidateLots_Zone_0070D130();             // 0x00708C00
	void ScoreCandidates_0070D130();                   // 0x00705750
	int BuildReplacement_0070D130(cCandidateLot_0070D130 *candidate);   // 0x0070B640
	int BuildCandidate_0070D130(cCandidateLot_0070D130 *candidate);     // 0x0070B440
	void RecordBuildAttempt_0070D130();                // 0x0070AD20
	void FinishAttempts_0070D130();                    // 0x0070CFA0

	char pad_0x000[0x40];
	float mGrowthFactor;                      // +0x40
	char pad_0x044[0x80 - 0x44];
	cISC4DevelopmentType_0070D130 *mType;              // +0x80
	int mX;
	int mZ;
	int mDensity;
	char mColor[0x24];                        // +0x90
	int mPotential;                           // +0xb4
	int mCapacityWanted;                      // +0xb8
	int mCapacityLimit;
	int mCapacityBuilt;                       // +0xc0
	int field_0x0c4;
	bool mRepeated;                           // +0xc8
	std::set<cISC4Lot_0070D130 *> mLots;               // +0xcc
	std::set<cISC4LotConfiguration_0070D130 *> mConfigurations;   // +0xd8
	std::vector<cCandidateLot_0070D130 *> mCandidates; // +0xe4
	int field_0x0f0;
	int field_0x0f4;
	int field_0x0f8;
	int field_0x0fc;
	int field_0x100;
	std::list<int> *mOutcomes;                // +0x104
	bool mChanged;                            // +0x108
	std::map<cISC4Lot_0070D130 *, int> mLotResults;    // +0x10c
	char pad_0x118[0x140 - 0x118];
	uint32_t mAttemptDate;                    // +0x140
	cISC4DevelopmentType_0070D130 *mAttemptType;
	int mAttemptX;
	int mAttemptZ;
	int mAttemptSecondValue;                  // +0x150
	int field_0x154;
	int mAttemptPotential;
	int mAttemptThirdValue;
	int mAttemptTract;                        // +0x160
	int mAttemptCapacity;
	int mAttemptLotCount;
	cBuildAttemptList_0070D130 mAttempts;              // +0x16c
	cOutcomeCounts_0070D130 mOutcomeCounts;            // +0x170
};

#pragma code_seg(".text$0070D130")
uint32_t cSC4TractDeveloper_0070D130::Grow(const cGrowthProfile_0070D130 &profile, std::list<int> &outcomes, bool &changed)
{
	cISC4DevelopmentType_0070D130 *type = profile.type;
	int x = profile.x;
	int z = profile.z;
	int typeId = type->GetType();
	mType = type;
	mX = x;
	mZ = z;
	mDensity = profile.density;
	type->GetColor(mColor);
	mPotential = type->GetPotentialGrid()->GetCellValue(x, z);
	mCapacityWanted = (int)type->GetGrowthDemand()->GetDemand();
	if (mCapacityWanted < 1)
		mCapacityWanted = 1;
	mCapacityLimit = (int)(mCapacityWanted * mGrowthFactor);
	mCapacityBuilt = 0;
	field_0x0c4 = 0;
	field_0x0f0 = 0;
	mOutcomes = &outcomes;
	mChanged = false;
	{
		// own block: the date shares its stack slot with the fill vector below
		cRZDate_0070D130 today_0070D130(*DAT_00b43d5c_0070D130->GetSimDate());
		mAttemptDate = today_0070D130.dateCode;
	}
	mAttemptType = type;
	mAttemptX = x;
	mAttemptZ = z;
	mAttemptSecondValue = type->GetSecondGrid()->GetCellValue(x, z);
	mAttemptPotential = mPotential;
	field_0x154 = 0;
	mAttemptThirdValue = type->GetThirdGrid()->GetCellValue(x, z);
	mAttemptTract = type->GetTractGrid()->GetCellValue(x, z);
	mAttemptCapacity = mCapacityWanted;
	mAttemptLotCount = DAT_00b43d68_0070D130->GetLotCount();
	mAttempts.clear();
	mOutcomeCounts.resize(13, std::vector<unsigned long>());
	for (int i = 0; i < 13; i++)
	{
		mOutcomeCounts[i].resize(28);
		for (int k = 0; k < 28; k++)
			mOutcomeCounts[i][k] = 0;
	}

	bool firstRound = true;
	bool done = false;
	int tractSize = type->GetTractGrid()->GetTractSize();
	int roundsLeft = tractSize * tractSize + 1;
	do
	{
		mLots.clear();
		mConfigurations.clear();
		DeleteCandidates_0070D130(mCandidates);
		mRepeated = !firstRound;
		field_0x0f8 = 0;
		field_0x0fc = -1;
		field_0x100 = -1;
		field_0x0f4 = 0;
		mLotResults.clear();
		int best = 0;
		ListCandidateTracts_0070D130();
		int result = ListCandidateLots_Growth_0070D130();
		if (result > 0)
			best = result;
		if (result == 27)
		{
			outcomes.push_back(27);
			RecordBuildAttempt_0070D130();
			FinishAttempts_0070D130();
			changed = mChanged;
			return mCapacityBuilt;
		}
		if (CheckCandidates_0070D130() == 27)
		{
			result = ListCandidateLots_New_0070D130();
			if (result > best)
				best = result;
			result = ListCandidateLots_Aggregation_0070D130();
			if (result > best)
				best = result;
			if (typeId != 5)
			{
				result = ListCandidateLots_Zone_0070D130();
				if (result > best)
					best = result;
			}
			if (mCandidates.empty())
			{
				if (best == 27)
					best = 3;
				outcomes.push_back(best);
				mOutcomeCounts[0][best]++;
				RecordBuildAttempt_0070D130();
			}
			else
			{
				ScoreCandidates_0070D130();
				if (!mCandidates.empty())
					std::sort(mCandidates.begin(), mCandidates.end(), CompareCandidates_0070D130);
				for (std::vector<cCandidateLot_0070D130 *>::iterator it = mCandidates.begin(); it != mCandidates.end(); ++it)
				{
					cCandidateLot_0070D130 *candidate = *it;
					if (mType->GetType() == 5)
						best = BuildReplacement_0070D130(candidate);
					else
						best = BuildCandidate_0070D130(candidate);
					int outcome = best;
					outcomes.push_back(outcome);
					RecordBuildAttempt_0070D130();
					if (outcome == 20)
					{
						done = mRepeated;
						break;
					}
					if (mCapacityBuilt >= mCapacityWanted)
					{
						done = true;
						break;
					}
					if (outcome == 27)
					{
						int candidateType = mType->GetType();
						if (candidateType >= 5 && candidateType <= 8)
							done = true;
						break;
					}
				}
			}
		}
		if (!firstRound && best != 27)
			done = true;
		firstRound = false;
	}
	while (--roundsLeft >= 0 && !done);
	FinishAttempts_0070D130();
	changed = mChanged;
	return mCapacityBuilt;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
