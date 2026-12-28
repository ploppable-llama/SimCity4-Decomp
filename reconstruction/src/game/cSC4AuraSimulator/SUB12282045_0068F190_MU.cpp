#include <list>
#include <map>
#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

template <class T> class cISC4SimGrid_0068F190
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetTractShift();                          // +0x2C
	virtual int GetTractCountX();                         // +0x30
	virtual int GetTractCountZ();                         // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual std::vector<std::vector<T> > *GetGrid();     // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void SetTractValues(T value);                        // +0x6C
};

class cSC4ResponseCurve_0068F190;

// applies a function to every cell of a grid and the matching cell of a second grid
template <class D, class S, class C>
void ApplyGrid_0068F190(cISC4SimGrid_0068F190<D> *target, cISC4SimGrid_0068F190<S> *source, void (*function)(D *, S, C *), C *context);        // 0x0068C270, 0x006BDA30, 0x006F8970, 0x0068C950
// the same for the cells of developed lots only
template <class D, class S, class C>
void ApplyGridToLots_0068F190(cISC4SimGrid_0068F190<D> *target, cISC4SimGrid_0068F190<S> *source, void (*function)(D *, S, C *), C *context);  // 0x0068C550, 0x0068C750

class SC4Percentage_0068F190
{
public:
	SC4Percentage_0068F190() : value(0.0f) {}
	SC4Percentage_0068F190(float newValue) : value(newValue) {}
	operator float() const { return value; }

private:
	float value;
};
void ScaleValue_0068F190(short *value, short sourceValue, SC4Percentage_0068F190 *factor);                   // 0x0068BC10
void AddScaledValue_0068F190(short *value, short sourceValue, SC4Percentage_0068F190 *factor);               // 0x0068BC50
void AddCurveValue_0068F190(char *value, short sourceValue, cSC4ResponseCurve_0068F190 *curve);      // 0x0068BDA0
void AddCurveValue_0068F190(char *value, float sourceValue, cSC4ResponseCurve_0068F190 *curve);      // 0x0068BE10
void AddCurveValue_0068F190(char *value, uint8_t sourceValue, cSC4ResponseCurve_0068F190 *curve);    // 0x0068BE70
void AddInverseCurveValue_0068F190(char *value, uint8_t sourceValue, cSC4ResponseCurve_0068F190 *curve);  // 0x0068BBB0
void AddValue_0068F190(char *value, char sourceValue, void *);                              // 0x0068BEE0

class cISC4DepartmentBudget_0068F190
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual const SC4Percentage_0068F190 &GetFundingPercentage();   // +0x28
};
class cISC4BudgetSimulator_0068F190
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual cISC4DepartmentBudget_0068F190 *GetDepartmentBudget(uint32_t department);   // +0x70
};
extern cISC4BudgetSimulator_0068F190 *gBudgetSimulator_0068F190;   // 0xB43D64

class cISC4Simulator_0068F190
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual uint32_t GetSimDateNumber();   // +0x20
};
extern cISC4Simulator_0068F190 *gSimulator_0068F190;   // 0xB43D5C

// The result stays on the x87 stack over the join of both paths and is stored once (0x0068F2D1 to 0x0068F2DD), as for an
// inlined return value.
// codegen-only: __forceinline, cl leaves a call when it is plain inline, the binary has it expanded
__forceinline float GetDepartmentFunding_0068F190(uint32_t department)
{
	if (department)
	{
		cISC4DepartmentBudget_0068F190 *budget = gBudgetSimulator_0068F190->GetDepartmentBudget(department);
		if (budget)
			return budget->GetFundingPercentage();
	}
	return 1.0f;
}

struct cCellRect_0068F190 { int left, top, right, bottom; };
class cISC4Lot_0068F190
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cCellRect_0068F190 *bounds);   // +0x38
};
struct cLotCursor_0068F190
{
	std::list<cISC4Lot_0068F190 *>::iterator current;
	std::list<cISC4Lot_0068F190 *> *lots;

	void Reset()
	{
		if (lots)
			current = lots->begin();
	}
	bool GetNext(cISC4Lot_0068F190 *&lot)
	{
		if (lots && current != lots->end())
		{
			lot = *current++;
			return true;
		}
		return false;
	}
};
class cISC4LotManager_0068F190
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cLotCursor_0068F190 *CreateLotCursor();   // +0x3C
	virtual int GetLotCount();               // +0x40
};
extern cISC4LotManager_0068F190 *gLotManager_0068F190;   // 0xB43D08

class cISC4PollutionSimulator_0068F190
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cISC4SimGrid_0068F190<short> *GetPollutionGrid(int type);   // +0x14
};
extern cISC4PollutionSimulator_0068F190 *gPollutionSimulator_0068F190;   // 0xB43D9C
class cISC4ResidentialSimulator_0068F190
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
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual cISC4SimGrid_0068F190<float> *GetSchoolAverageGradeMap();   // +0x9C
	virtual cISC4SimGrid_0068F190<float> *GetHospitalAverageGradeMap();   // +0xA0
};
extern cISC4ResidentialSimulator_0068F190 *gResidentialSimulator_0068F190;   // 0xB43DA4
class cISC4CrimeSimulator_0068F190
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cISC4SimGrid_0068F190<uint8_t> *GetCrimeGrid();   // +0x14
};
extern cISC4CrimeSimulator_0068F190 *gCrimeSimulator_0068F190;   // 0xB43D70
class cISC4TrafficSimulator_0068F190
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual cISC4SimGrid_0068F190<uint8_t> *GetCongestionMap();   // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual cISC4SimGrid_0068F190<uint8_t> *GetTripLengthMap();   // +0x34
};
extern cISC4TrafficSimulator_0068F190 *gTrafficSimulator_0068F190;   // 0xB43DA8

class cCycleDeadline_0068F190
{
public:
	cCycleDeadline_0068F190(int microseconds);   // 0x0068BF50
	bool HasPassed();                   // 0x0068BF80

private:
	__int64 mDeadline;
};
struct cTimeSliceTuning_0068F190
{
	uint32_t step;
	int adjustment;

	cTimeSliceTuning_0068F190(uint32_t initialStep) : step(initialStep), adjustment(0) {}
};
// a time budget for idle work; the clock is read once per 1024 steps, the destructor tunes the step
class cTimeSlice_0068F190 : public cCycleDeadline_0068F190
{
public:
	cTimeSlice_0068F190(int microseconds, cTimeSliceTuning_0068F190 &tuning);   // 0x0068CC20
	~cTimeSlice_0068F190();                                            // 0x0068B960
	bool IsExpired()
	{
		mCount += mStep;
		if ((mCount & 0x3ff) == 0 && HasPassed())
			mbExpired = true;
		return mbExpired;
	}

private:
	uint32_t mCount;             // +0x08
	uint32_t mStep;              // +0x0C
	bool mbExpired;              // +0x10
	cTimeSliceTuning_0068F190 *mTuning;   // +0x14
};

inline int FloorToInt_0068F190(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (value == (float)(result + 1))
		++result;
	return result;
}
// codegen-only: __forceinline on CeilToInt, cl leaves it as a call when it is plain inline
__forceinline int CeilToInt_0068F190(float value)
{
	float biased = (0.5f + value) + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (value == (float)(result - 1))
		--result;
	return result;
}

enum { kNoValue = -128, kMaxAura = 127 };

// as in the callbacks at 0x0068BDA0 and 0x0068BEE0
inline char ClampAura_0068F190(int value)
{
	if (value > kMaxAura)
		return kMaxAura;
	if (value < -kMaxAura)
		return -kMaxAura;
	return (char)value;
}

enum
{
	kStateIdle, kStateStart, kStateFunding, kStateDepartments, kStateLots, kStateLotValues, kStateParks,
	kStatePollution, kStateSchools, kStateHospitals, kStateCrime, kStateTripLength, kStateCongestion,
	kStateGrid_0x50, kStateSmooth, kStateUpdate, kStateRiots, kStateFade
};

class cSC4AuraSimulator_0068F190
{
public:
	void DoIdle(uint32_t microseconds);

private:
	typedef std::map<int, cISC4SimGrid_0068F190<short> *> DepartmentGridMap_0068F190;

	void ComputeTaxRateChangeEffect();    // 0x0068C000
	char GetLotAura(cISC4Lot_0068F190 *lot);       // 0x0068CE00
	void ComputeGlobalEffect();           // 0x0068BFE0
	void FUN_0068da80();                  // 0x0068DA80
	void FindClusters();                  // 0x0068D4B0
	void CheckForStartingRiot();          // 0x0068D030
	void DoEndOfSimulationCycle();        // 0x0068BA40

	char pad_0x00[0xc];
	bool mbInitialized;                   // +0x0C
	char pad_0x0D[0x33];
	cISC4SimGrid_0068F190<char> *mAuraGrid;        // +0x40
	cISC4SimGrid_0068F190<char> *mCellAura;        // +0x44
	cISC4SimGrid_0068F190<char> *mGrid_0x48;       // +0x48
	cISC4SimGrid_0068F190<char> *mTransientAura;   // +0x4C
	cISC4SimGrid_0068F190<char> *mGrid_0x50;       // +0x50
	cISC4SimGrid_0068F190<short> *mGrid_0x54;      // +0x54
	cISC4SimGrid_0068F190<short> *mParkMap;        // +0x58
	DepartmentGridMap_0068F190 mDepartmentGrids;   // +0x5C
	cISC4SimGrid_0068F190<short> *mLandmarkMap;    // +0x68
	cISC4SimGrid_0068F190<short> *mWorkGrid;       // +0x6C
	int mState;                           // +0x70
	uint32_t mStartDate;                  // +0x74
	cLotCursor_0068F190 *mLotCursor;               // +0x78
	int mDepartment;                      // +0x7C, -1 before the first one
	char pad_0x80[8];
	int mGlobalEffect;                    // +0x88
	char pad_0x8C[0x4c];
	cSC4ResponseCurve_0068F190 *mParkCurve;        // +0xD8
	std::vector<cSC4ResponseCurve_0068F190 *> mPollutionCurves;   // +0xDC
	cSC4ResponseCurve_0068F190 *mSchoolCurve, *mHospitalCurve, *mCrimeCurve, *mTripLengthCurve, *mCongestionCurve;
	char pad_0xFC[8];
	float mInertia;                       // +0x104
	float mTransientFade;                 // +0x108
};

#pragma code_seg(".text$0068F190")
void cSC4AuraSimulator_0068F190::DoIdle(uint32_t microseconds)
{
	switch (mState)
	{
	case kStateStart:
		if (mbInitialized)
		{
			mStartDate = gSimulator_0068F190->GetSimDateNumber();
			mState = kStateFunding;
		}
		break;

	case kStateFunding:
	{
		const uint32_t kParksDepartment = 0x8a4260a6;
		SC4Percentage_0068F190 funding = gBudgetSimulator_0068F190->GetDepartmentBudget(kParksDepartment)->GetFundingPercentage();
		ApplyGrid_0068F190(mParkMap, mGrid_0x54, ScaleValue_0068F190, &funding);
		mState = kStateDepartments;
		break;
	}

	case kStateDepartments:
	{
		if (!mDepartmentGrids.empty())
		{
			const int kNoDepartment = -1;
			bool isFirst = mDepartment == kNoDepartment;
			DepartmentGridMap_0068F190::iterator it;
			if (isFirst)
				it = mDepartmentGrids.begin();
			else
			{
				it = mDepartmentGrids.find(mDepartment);
				if (it == mDepartmentGrids.end())
				{
					mDepartment = kNoDepartment;
					mState = kStateLots;
					break;
				}
				if (++it == mDepartmentGrids.end())
				{
					*mLandmarkMap->GetGrid() = *mWorkGrid->GetGrid();
					mDepartment = kNoDepartment;
					mState = kStateLots;
					break;
				}
			}
			cISC4SimGrid_0068F190<short> *grid = (*it).second;
			mDepartment = (*it).first;
			SC4Percentage_0068F190 funding = GetDepartmentFunding_0068F190(mDepartment);
			if (isFirst)
				ApplyGrid_0068F190(mWorkGrid, grid, ScaleValue_0068F190, &funding);
			else
				ApplyGrid_0068F190(mWorkGrid, grid, AddScaledValue_0068F190, &funding);
			break;
		}
		mState = kStateLots;
		break;
	}

	case kStateLots:
	{
		mCellAura->SetTractValues(kNoValue);
		cISC4LotManager_0068F190 *lotManager = gLotManager_0068F190;
		if (!mLotCursor)
			mLotCursor = lotManager->CreateLotCursor();
		else
			mLotCursor->Reset();
		if (lotManager->GetLotCount())
		{
			ComputeTaxRateChangeEffect();
			mState = kStateLotValues;
		}
		else
			mState = kStateIdle;
		break;
	}

	case kStateLotValues:
	{
		int shift = mCellAura->GetTractShift();
		std::vector<std::vector<char> > *grid = mCellAura->GetGrid();
		static cTimeSliceTuning_0068F190 tuning(0x400);
		cTimeSlice_0068F190 slice(microseconds, tuning);
		while (!slice.IsExpired())
		{
			cISC4Lot_0068F190 *lot;
			if (!mLotCursor->GetNext(lot))
			{
				mState = kStateParks;
				break;
			}
			char aura = GetLotAura(lot);
			cCellRect_0068F190 bounds;
			lot->GetBoundingRect(&bounds);
			bounds.left >>= shift;
			bounds.top >>= shift;
			bounds.right >>= shift;
			bounds.bottom >>= shift;
			for (int x = bounds.left; x <= bounds.right; ++x)
			{
				for (int z = bounds.top; z <= bounds.bottom; ++z)
				{
					char &cell = (*grid)[x][z];
					if (aura > cell)
						cell = aura;
				}
			}
		}
		break;
	}

	case kStateParks:
		if (mParkCurve)
		{
			ApplyGrid_0068F190(mCellAura, mParkMap, AddCurveValue_0068F190, mParkCurve);
			mState = kStatePollution;
		}
		break;

	case kStatePollution:
	{
		cISC4PollutionSimulator_0068F190 *pollution = gPollutionSimulator_0068F190;
		for (uint32_t i = 0; i < mPollutionCurves.size(); ++i)
		{
			if (mPollutionCurves[i])
			{
				cISC4SimGrid_0068F190<short> *grid = pollution->GetPollutionGrid(i);
				ApplyGrid_0068F190(mCellAura, grid, AddCurveValue_0068F190, mPollutionCurves[i]);
			}
		}
		mState = kStateSchools;
		break;
	}

	case kStateSchools:
		if (mSchoolCurve)
		{
			cISC4SimGrid_0068F190<float> *grid = gResidentialSimulator_0068F190->GetSchoolAverageGradeMap();
			ApplyGridToLots_0068F190(mCellAura, grid, AddCurveValue_0068F190, mSchoolCurve);
		}
		mState = kStateHospitals;
		break;

	case kStateHospitals:
		if (mHospitalCurve)
		{
			cISC4SimGrid_0068F190<float> *grid = gResidentialSimulator_0068F190->GetHospitalAverageGradeMap();
			ApplyGridToLots_0068F190(mCellAura, grid, AddCurveValue_0068F190, mHospitalCurve);
		}
		mState = kStateCrime;
		break;

	case kStateCrime:
		if (mCrimeCurve)
		{
			cISC4SimGrid_0068F190<uint8_t> *grid = gCrimeSimulator_0068F190->GetCrimeGrid();
			ApplyGrid_0068F190(mCellAura, grid, AddCurveValue_0068F190, mCrimeCurve);
		}
		mState = kStateTripLength;
		break;

	case kStateTripLength:
		if (mTripLengthCurve)
		{
			cISC4SimGrid_0068F190<uint8_t> *grid = gTrafficSimulator_0068F190->GetTripLengthMap();
			ApplyGridToLots_0068F190(mCellAura, grid, AddInverseCurveValue_0068F190, mTripLengthCurve);
		}
		mState = kStateCongestion;
		break;

	case kStateCongestion:
		if (mCongestionCurve)
		{
			cISC4SimGrid_0068F190<uint8_t> *grid = gTrafficSimulator_0068F190->GetCongestionMap();
			ApplyGridToLots_0068F190(mCellAura, grid, AddCurveValue_0068F190, mCongestionCurve);
		}
		mState = kStateGrid_0x50;
		break;

	case kStateGrid_0x50:
		ApplyGrid_0068F190<char, char, void>(mCellAura, mGrid_0x50, AddValue_0068F190, 0);
		mState = kStateSmooth;
		break;

	case kStateSmooth:
	{
		std::vector<std::vector<char> > *source = mCellAura->GetGrid();
		std::vector<std::vector<char> > *target = mGrid_0x48->GetGrid();
		int cellCountX = mGrid_0x48->GetTractCountX();
		int cellCountZ = mGrid_0x48->GetTractCountZ();
		ComputeGlobalEffect();
		float weight = 1.0f - mInertia;
		int shift = mGrid_0x48->GetTractShift() - mCellAura->GetTractShift();
		for (int x = 0; x < cellCountX; ++x)
		{
			for (int z = 0; z < cellCountZ; ++z)
			{
				int endX = (x + 1) << shift;
				int startX = x << shift;
				int startZ = z << shift;
				int endZ = (z + 1) << shift;
				int sum = 0;
				int count = 0;
				for (int sourceX = startX; sourceX < endX; ++sourceX)
				{
					for (int sourceZ = startZ; sourceZ < endZ; ++sourceZ)
					{
						char value = (*source)[sourceX][sourceZ];
						if (value != kNoValue)
						{
							++count;
							sum += value;
						}
					}
				}
				if (count)
				{
					int aura = sum / count + mGlobalEffect;
					char previous = (*target)[x][z];
					if (previous != kNoValue)
					{
						int change = aura - previous;
						if (change < 0)
							aura = previous + FloorToInt_0068F190(change * weight);
						else if (change > 0)
							aura = previous + CeilToInt_0068F190(change * weight);
					}
					(*target)[x][z] = ClampAura_0068F190(aura);
				}
				else
					(*target)[x][z] = kNoValue;
			}
		}
		mState = kStateUpdate;
		break;
	}

	case kStateUpdate:
		FUN_0068da80();
		mState = kStateRiots;
		break;

	case kStateRiots:
		FindClusters();
		CheckForStartingRiot();
		mState = kStateFade;
		break;

	case kStateFade:
	{
		std::vector<std::vector<char> > *grid = mTransientAura->GetGrid();
		int cellCountX = mTransientAura->GetTractCountX();
		int cellCountZ = mTransientAura->GetTractCountZ();
		for (int x = 0; x < cellCountX; ++x)
		{
			for (int z = 0; z < cellCountZ; ++z)
			{
				char value = (*grid)[x][z];
				if (value)
					(*grid)[x][z] = (char)(value * mTransientFade);
			}
		}
		DoEndOfSimulationCycle();
		mState = kStateIdle;
		break;
	}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
