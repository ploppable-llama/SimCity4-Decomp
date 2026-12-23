// cSC4TractDeveloper::Grow: collects the lots and lot configurations that can grow at a tract, sorts them by score and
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
class cIGZDate;
class cISC4LotConfiguration;

class cRZDate
{
public:
	cRZDate(const cIGZDate &date);   // 0x009126F3
	virtual void NameOfDayString(void *out, uint32_t format) const;
	uint32_t dateCode;
};
class cSimGridUint16 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual uint16_t GetCellValue(int x, int z);   // 0x58
};
class cSimGridSint16 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual short GetCellValue(int x, int z);   // 0x58
};
class cSimGridTract : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual int GetTractSize();   // 0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual short GetCellValue(int x, int z);   // 0x58
};
class cISC4GrowthDemand : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual float GetDemand();   // 0x30
};
class cISC4DevelopmentType : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual int GetType();   // 0x1c
	virtual void vfn_0x20();
	virtual void GetColor(void *out);   // 0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual cSimGridTract *GetTractGrid();   // 0x34
	virtual cSimGridUint16 *GetPotentialGrid();   // 0x38
	virtual cSimGridSint16 *GetSecondGrid();   // 0x3c
	virtual cSimGridUint16 *GetThirdGrid();   // 0x40
	virtual void vfn_0x44();
	virtual cISC4GrowthDemand *GetGrowthDemand();   // 0x48
};
class cISC424HourClock : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual const cIGZDate *GetDate();   // 0x1c
};
class cISC4LotManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual uint16_t GetLotCount();   // 0xc0
};
extern cISC424HourClock *DAT_00b43d5c;
extern cISC4LotManager *DAT_00b43d68;

class cISC4Lot;
struct cCandidateLot
{
	char pad_0x00[0x34];
	float score;
};
bool CompareCandidates(const cCandidateLot *left, const cCandidateLot *right);   // 0x00704770
void DeleteCandidates(std::vector<cCandidateLot *> &candidates);                 // 0x00707370

struct cBuildAttempt { char pad_0x00[0x34]; };
struct cBuildAttemptList : public std::list<cBuildAttempt>
{
	void clear();   // 0x007075C0
};
struct cOutcomeCounts : public std::vector<std::vector<unsigned long> >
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

struct cGrowthProfile
{
	cISC4DevelopmentType *type;
	int x;
	int z;
	uint8_t density;
};

class cSC4TractDeveloper
{
public:
	uint32_t Grow(const cGrowthProfile &profile, std::list<int> &outcomes, bool &changed);
private:
	void ListCandidateTracts();               // 0x00707FB0
	int ListCandidateLots_Growth();           // 0x0070A3D0
	int CheckCandidates();                    // 0x00709650
	int ListCandidateLots_New();              // 0x00708110
	int ListCandidateLots_Aggregation();      // 0x007097E0
	int ListCandidateLots_Zone();             // 0x00708C00
	void ScoreCandidates();                   // 0x00705750
	int BuildReplacement(cCandidateLot *candidate);   // 0x0070B640
	int BuildCandidate(cCandidateLot *candidate);     // 0x0070B440
	void RecordBuildAttempt();                // 0x0070AD20
	void FinishAttempts();                    // 0x0070CFA0

	char pad_0x000[0x40];
	float mGrowthFactor;                      // +0x40
	char pad_0x044[0x80 - 0x44];
	cISC4DevelopmentType *mType;              // +0x80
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
	std::set<cISC4Lot *> mLots;               // +0xcc
	std::set<cISC4LotConfiguration *> mConfigurations;   // +0xd8
	std::vector<cCandidateLot *> mCandidates; // +0xe4
	int field_0x0f0;
	int field_0x0f4;
	int field_0x0f8;
	int field_0x0fc;
	int field_0x100;
	std::list<int> *mOutcomes;                // +0x104
	bool mChanged;                            // +0x108
	std::map<cISC4Lot *, int> mLotResults;    // +0x10c
	char pad_0x118[0x140 - 0x118];
	uint32_t mAttemptDate;                    // +0x140
	cISC4DevelopmentType *mAttemptType;
	int mAttemptX;
	int mAttemptZ;
	int mAttemptSecondValue;                  // +0x150
	int field_0x154;
	int mAttemptPotential;
	int mAttemptThirdValue;
	int mAttemptTract;                        // +0x160
	int mAttemptCapacity;
	int mAttemptLotCount;
	cBuildAttemptList mAttempts;              // +0x16c
	cOutcomeCounts mOutcomeCounts;            // +0x170
};

#pragma code_seg(".text$0070D130")
uint32_t cSC4TractDeveloper::Grow(const cGrowthProfile &profile, std::list<int> &outcomes, bool &changed)
{
	cISC4DevelopmentType *type = profile.type;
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
		cRZDate today(*DAT_00b43d5c->GetDate());
		mAttemptDate = today.dateCode;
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
	mAttemptLotCount = DAT_00b43d68->GetLotCount();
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
		DeleteCandidates(mCandidates);
		mRepeated = !firstRound;
		field_0x0f8 = 0;
		field_0x0fc = -1;
		field_0x100 = -1;
		field_0x0f4 = 0;
		mLotResults.clear();
		int best = 0;
		ListCandidateTracts();
		int result = ListCandidateLots_Growth();
		if (result > 0)
			best = result;
		if (result == 27)
		{
			outcomes.push_back(27);
			RecordBuildAttempt();
			FinishAttempts();
			changed = mChanged;
			return mCapacityBuilt;
		}
		if (CheckCandidates() == 27)
		{
			result = ListCandidateLots_New();
			if (result > best)
				best = result;
			result = ListCandidateLots_Aggregation();
			if (result > best)
				best = result;
			if (typeId != 5)
			{
				result = ListCandidateLots_Zone();
				if (result > best)
					best = result;
			}
			if (mCandidates.empty())
			{
				if (best == 27)
					best = 3;
				outcomes.push_back(best);
				mOutcomeCounts[0][best]++;
				RecordBuildAttempt();
			}
			else
			{
				ScoreCandidates();
				if (!mCandidates.empty())
					std::sort(mCandidates.begin(), mCandidates.end(), CompareCandidates);
				for (std::vector<cCandidateLot *>::iterator it = mCandidates.begin(); it != mCandidates.end(); ++it)
				{
					cCandidateLot *candidate = *it;
					if (mType->GetType() == 5)
						best = BuildReplacement(candidate);
					else
						best = BuildCandidate(candidate);
					int outcome = best;
					outcomes.push_back(outcome);
					RecordBuildAttempt();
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
	FinishAttempts();
	changed = mChanged;
	return mCapacityBuilt;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
