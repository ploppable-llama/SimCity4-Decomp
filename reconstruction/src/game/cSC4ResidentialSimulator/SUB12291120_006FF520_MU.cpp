// cSC4ResidentialSimulator::DoDailySimulation (Mac name): recomputes school and hospital coverage in
// sixteen states, a time slice per call; returns false while a state is not finished.
#include <stddef.h>
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include "cIGZString.h"

// As cRZString.h, with the default constructor inline: the original expands it here.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline; out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length) : std::string(src, src + length), refCount(0) {}
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006FF520 {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_006FF520 { cIGZAllocatorService_006FF520 *p; ~AllocHold_006FF520(); };   // 0x411870
extern cIGZAllocatorService_006FF520 *gOccupantListAllocService_006FF520;   // 0xB207E4

template <class T> class ListAlloc_006FF520
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006FF520<U> other; };
	ListAlloc_006FF520() {}
	ListAlloc_006FF520(const ListAlloc_006FF520 &) {}
	template <class U> ListAlloc_006FF520(const ListAlloc_006FF520<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006FF520 *Service()
	{
		if (gOccupantListAllocService_006FF520 == 0)
		{
			AllocHold_006FF520 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_006FF520 = hold.p;
		}
		return gOccupantListAllocService_006FF520;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006FF520<T> &, const ListAlloc_006FF520<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006FF520<T> &, const ListAlloc_006FF520<U> &) { return false; }

class cISCPropertyHolder_006FF520;
bool GetPropertyValue_006FF520(cISCPropertyHolder_006FF520 *holder, uint32_t id, bool *value);   // 0x005FD390

class cISC4Occupant_006FF520
{
public:
	SLOT4(0) SLOT(10) SLOT(14)
	virtual cISCPropertyHolder_006FF520 *AsPropertyHolder();     // +0x18
	SLOT(1c) SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50) SLOT(54)
	virtual bool IsOccupantGroup(uint32_t group);       // +0x58
};

typedef std::vector<std::vector<uint8_t> > cByteCells_006FF520;

// one map layer with a byte per tract
class cSC4ByteGrid_006FF520
{
public:
	cSC4ByteGrid_006FF520(uint32_t id);                          // 0x0045DDB0
	void *operator new(size_t size);                    // 0x005E55E0
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();                                // +0x0c
	virtual bool Shutdown();                            // +0x10
	SLOT(14) SLOT(18) SLOT(1c) SLOT(20)
	virtual void SetTractSize(int size);                // +0x24
	virtual int GetTractSize();                         // +0x28
	virtual int GetTractShift();                        // +0x2c
	virtual int GetTractCountX();                       // +0x30
	virtual int GetTractCountZ();                       // +0x34
	SLOT(38) SLOT(3c) SLOT4(4) SLOT4(5)
	virtual cByteCells_006FF520 *GetData();                      // +0x60
	SLOT(64) SLOT(68)
	virtual void Fill(int value);                       // +0x6c
private:
	char pad_0x04[0x44 - 0x04];
};
class cGradeMap_006FF520
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT(60) SLOT(64) SLOT(68)
	virtual void Fill(float value);                     // +0x6c
};
class cBuildingMap_006FF520;                                     // one byte per tract: the key of the buildings there
class cSC4BuildingDevelopmentSimulator_006FF520
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT(a0)
	virtual cBuildingMap_006FF520 *GetBuildingMap();                   // +0xa4, 0x00698CF0
	virtual uint8_t GetBuildingMapKey(uint8_t purpose, uint8_t wealth);   // +0xa8, 0x00698D90: purpose * 4 + wealth + 1
};

void FloodFillDistanceSetup_006FF520(cSC4ByteGrid_006FF520 *target, cBuildingMap_006FF520 *source, uint8_t key);   // 0x005E4FA0: 0 where source has the key, else 0xff
void FillDistances_006FF520(cSC4ByteGrid_006FF520 *target, cBuildingMap_006FF520 *source, uint8_t key);            // 0x005E5130: the setup and all passes at once
int FillDistancesOnce_006FF520(cByteCells_006FF520 *cells, int countX, int countZ);                    // 0x005E4E80: one pass of the distances, returns the bits it changed
typedef void (*tCombineCell)(uint8_t *target, uint8_t source, int context);
void ProcessTwoGridsWithCallback_006FF520(cSC4ByteGrid_006FF520 *target, cSC4ByteGrid_006FF520 *source, tCombineCell combine, int context);   // 0x006F8970
void CombineCell_006F6F80_006FF520(uint8_t *target, uint8_t source, int context);

// work done per time slice, remembered between calls
struct cSliceHistory_006FF520
{
	uint32_t step;
	int sliceCount;
	cSliceHistory_006FF520() : step(0x400), sliceCount(0) {}
};
__int64 ReadTimeStamp_006FF520();
extern float DAT_00b0a83c_006FF520;                              // processor ticks per millisecond

// codegen-only: the bodies of 0x68BF50, 0x68BF80, 0x68CC20 and 0x68B960 are visible, so that cl knows that the time slice does
// not escape: the binary keeps work and step in ebp/ebx over the loops. HasExpired() is marked noinline (as in the integrated
// 007110B0): the original is a call; without the mark cl expands this portable body.
class cTickTimer_006FF520
{
public:
	// 0x68BF50 and 0x68BF80 (not byte-verified: the originals read the time stamp counter in line)
	void Start(int milliseconds)
	{
		__int64 now = ReadTimeStamp_006FF520();
		deadline = now + (__int64)(milliseconds * DAT_00b0a83c_006FF520);
	}
	__declspec(noinline) bool HasExpired() { return deadline - ReadTimeStamp_006FF520() < 0; }
private:
	__int64 deadline;
};
class cTimeSlice_006FF520
{
public:
	// 0x68CC20 (integrated, not byte-verified here)
	cTimeSlice_006FF520(int milliseconds, cSliceHistory_006FF520 &sliceHistory)
	{
		timer.Start(milliseconds);
		work = 0;
		history = &sliceHistory;
		step = sliceHistory.step;
		expired = false;
	}
	// 0x68B960 (integrated; this copy compiles to the same 95 bytes)
	~cTimeSlice_006FF520()
	{
		int checks = work >> 10;
		if (checks != 0)
		{
			if (checks > 20)
			{
				if (++history->sliceCount >= 16)
				{
					history->sliceCount = 0;
					if (history->step > 1)
						history->step >>= 1;
				}
			}
			else if (checks < 5)
			{
				if (--history->sliceCount <= -4)
				{
					history->sliceCount = 0;
					if (history->step < 0x400)
						history->step *= 2;
				}
			}
		}
	}
	bool Step()
	{
		work += step;
		if ((work & 0x3ff) == 0 && timer.HasExpired())
			expired = true;
		return !expired;
	}
	cTickTimer_006FF520 timer;
	uint32_t work, step;
	bool expired;
	cSliceHistory_006FF520 *history;
};
// walks the cells of an area row by row
class cScanningIterator_006FF520
{
public:
	void Restart(int startX, int startZ);               // 0x0060C860
	bool GetNext(int &cellX, int &cellZ);               // 0x0060C8D0
	uint8_t state;                                      // 0 not started, 1 running, 2 done
	int x, z, step;
	int left, top, right, bottom;
};

struct tOrdinanceEffect_006FF520
{
	int field_0x00[13];
	~tOrdinanceEffect_006FF520();
};
struct tStrikeState_006FF520 { int field_0x00[24]; };
struct tCoverageState_006FF520 { int field_0x00[28]; };
typedef std::list<tOrdinanceEffect_006FF520> tOrdinanceEffectList_006FF520;
typedef std::list<cISC4Occupant_006FF520 *, ListAlloc_006FF520<cISC4Occupant_006FF520 *> > tOccupantList_006FF520;

extern const uint32_t kSchoolGroups_00AB2B60_006FF520[14];
extern const uint32_t kHospitalGroups_00AB2B98_006FF520[6];

inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}

class SC4Percentage_006FF520
{
public:
	SC4Percentage_006FF520() : value(0.0f) {}
	SC4Percentage_006FF520(float v) : value(v) {}
	operator float() const { return value; }
	float value;
};

class cSC4ResidentialSimulator_006FF520
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT(40) SLOT(44) SLOT(48)
	virtual void SetOccupantFundingPercentages(cISC4Occupant_006FF520 *occupant, const SC4Percentage_006FF520 &funding, const SC4Percentage_006FF520 &capacity, bool isSchool);   // +0x4c
	virtual void GetOccupantFundingPercentages(cISC4Occupant_006FF520 *occupant, SC4Percentage_006FF520 &funding, SC4Percentage_006FF520 &capacity, bool isSchool);   // +0x50
	SLOT(54) SLOT(58) SLOT(5c) SLOT4(6) SLOT4(7)
	virtual float GetGlobalEQ();                    // +0x80
	virtual float GetGlobalHQ();                    // +0x84
	SLOT(88) SLOT(8c) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT(e0) SLOT(e4)
	virtual bool EstimateIdealFunding(cISC4Occupant_006FF520 *occupant, SC4Percentage_006FF520 &funding);   // +0xe8

	bool DoDailySimulation(int milliseconds);

	void UpdateStrikes(tStrikeState_006FF520 *strike, std::vector<tOccupantList_006FF520> *buildings, uint32_t staffGradeId, uint32_t gradeId, uint32_t group);   // 0x006FAFF0
	void GetOrdinanceEffects(tOrdinanceEffectList_006FF520 *hospitalEffects, tOrdinanceEffectList_006FF520 *schoolEffects);   // 0x006FE0F0
	void Method6F6EE0();
	void ReadTunablePopulationValues(tCoverageState_006FF520 *coverage);
	void UpdateCell(tCoverageState_006FF520 *coverage, int x, int z);   // 0x006FA450
	void PostPopulationChange();
	void ComputeCoverage(std::vector<cSC4ByteGrid_006FF520 *> *counts, uint32_t group, tOccupantList_006FF520 *buildings, tOrdinanceEffectList_006FF520 *effects, bool isSchool);   // 0x006FD0F0
	void ComputeOccupantGrade(cISC4Occupant_006FF520 *occupant, cSC4ByteGrid_006FF520 *counts, uint32_t cellCount, cGradeMap_006FF520 *grades,
		const int *effects, float maximum, bool isSchool, int *context);   // 0x006FD970
	void ReportValue(uint32_t id, int value);           // 0x006F7D00

	enum
	{
		kSortBuildings, kFillMap0, kFillMap1, kFillMap2, kUpdateCells, kSchoolCoverage, kSchoolGrades,
		kHospitalCoverage, kHospitalGrades, kReport, kFinished, kPrepareCells, kCellsDone,
		kStartMap0, kStartMap1, kStartMap2
	};

private:
	char pad_0x004[0x20 - 0x04];
	cSC4BuildingDevelopmentSimulator_006FF520 *mDevelopment;     // +0x020
	char pad_0x024[0x38 - 0x24];
	cSC4ByteGrid_006FF520 *mMaps[3];                             // +0x038
	char pad_0x044[0x58 - 0x44];
	std::vector<cSC4ByteGrid_006FF520 *> mSchoolCounts;          // +0x058
	std::vector<cSC4ByteGrid_006FF520 *> mHospitalCounts;        // +0x064
	cGradeMap_006FF520 *mSchoolGrades;                           // +0x070
	cGradeMap_006FF520 *mHospitalGrades;                         // +0x074
	int field_0x078;
	int mSchoolEffectIds[3];                            // +0x07c
	int mHospitalEffectIds[3];                          // +0x088
	int mState;                                         // +0x094
	char pad_0x098[0xa4 - 0x98];
	int mPopulation;                                    // +0x0a4
	int field_0x0a8;
	int mSchoolTotal;                                   // +0x0ac
	int mHospitalTotal;                                 // +0x0b0
	char pad_0x0b4[0xd4 - 0xb4];
	tStrikeState_006FF520 mHospitalStrike;                       // +0x0d4
	tStrikeState_006FF520 mSchoolStrike;                         // +0x134
	tOrdinanceEffectList_006FF520 mHospitalOrdinances;           // +0x194
	tOrdinanceEffectList_006FF520 mSchoolOrdinances;             // +0x198
	tOccupantList_006FF520 mNewSchools;                          // +0x19c
	tOccupantList_006FF520 mNewHospitals;                        // +0x1a0
	tOccupantList_006FF520 mNewOtherBuildings;                   // +0x1a4
	std::vector<tOccupantList_006FF520> mSchools;                // +0x1a8
	std::vector<tOccupantList_006FF520> mHospitals;              // +0x1b4
	tOccupantList_006FF520 mOtherBuildings;                      // +0x1c0
	char pad_0x1c4[0x2fc - 0x1c4];
	std::vector<uint32_t> mSchoolCellCounts;            // +0x2fc
	std::vector<uint32_t> mHospitalCellCounts;          // +0x308
	int mSchoolContext;                                 // +0x314
	int mHospitalContext;                               // +0x318
	char pad_0x31c[0x328 - 0x31c];
	cScanningIterator_006FF520 mCellIterator;                    // +0x328
	char pad_0x348[0x350 - 0x348];
	tCoverageState_006FF520 mCoverage;                           // +0x350
	bool mCoverageReady;                                // +0x3c0
	cSC4ByteGrid_006FF520 *mWorkGrid;                            // +0x3c4
	bool mAdjustSchools;                                // +0x3c8
	bool mAdjustHospitals;                              // +0x3c9
};

#pragma code_seg(".text$006FF520")
bool cSC4ResidentialSimulator_006FF520::DoDailySimulation(int milliseconds)
{
	bool finished = true;
	cRZString message;   // (the original builds an empty string here and never uses it)

	switch (mState)
	{
	case kSortBuildings:
	{
		mSchoolContext = 0;
		mHospitalContext = 0;
		UpdateStrikes(&mSchoolStrike, &mSchools, 0x2A976C20, 0x292453C5, 0x1A03);
		UpdateStrikes(&mHospitalStrike, &mHospitals, 0xAA976BE7, 0x092453CB, 0x1A02);
		mSchoolOrdinances.clear();
		mHospitalOrdinances.clear();
		GetOrdinanceEffects(&mHospitalOrdinances, &mSchoolOrdinances);

		// The three loops below share the iterators; the first two also share the flag.
		tOccupantList_006FF520::iterator it, end;
		bool added;
		for (it = mNewSchools.begin(), end = mNewSchools.end(); it != end; ++it)
		{
			added = false;
			for (uint32_t i = 0; i < mSchools.size(); ++i)
			{
				if (!added)
				{
					cISC4Occupant_006FF520 *occupant = *it;
					if (occupant->IsOccupantGroup(kSchoolGroups_00AB2B60_006FF520[i]))
					{
						tOccupantList_006FF520 &buildings = mSchools[i];
						buildings.push_back(occupant);
						added = true;
					}
				}
			}
		}
		mNewSchools.clear();
		for (it = mNewHospitals.begin(), end = mNewHospitals.end(); it != end; ++it)
		{
			added = false;
			for (uint32_t i = 0; i < mHospitals.size(); ++i)
			{
				if (!added)
				{
					cISC4Occupant_006FF520 *occupant = *it;
					if (occupant->IsOccupantGroup(kHospitalGroups_00AB2B98_006FF520[i]))
					{
						tOccupantList_006FF520 &buildings = mHospitals[i];
						buildings.push_back(occupant);
						added = true;
					}
				}
			}
		}
		mNewHospitals.clear();
		for (it = mNewOtherBuildings.begin(), end = mNewOtherBuildings.end(); it != end; ++it)
			mOtherBuildings.push_back(*it);
		mNewOtherBuildings.clear();
		mState = kStartMap0;
		break;
	}

	case kStartMap0:
		if (!mWorkGrid)
		{
			mWorkGrid = new cSC4ByteGrid_006FF520(0x49B9E600);
			mWorkGrid->Init();
			mWorkGrid->AddRef();
		}
		mWorkGrid->SetTractSize(mMaps[0]->GetTractSize());
		FloodFillDistanceSetup_006FF520(mWorkGrid, mDevelopment->GetBuildingMap(), mDevelopment->GetBuildingMapKey(1, 1));
		mState = kFillMap0;
		break;
	case kFillMap0:
	{
		static cSliceHistory_006FF520 history;
		cTimeSlice_006FF520 slice(milliseconds, history);
		int changed;
		do
			changed = FillDistancesOnce_006FF520(mWorkGrid->GetData(), mWorkGrid->GetTractCountX(), mWorkGrid->GetTractCountZ());
		while (changed != 0 && slice.Step());
		if (changed == 0)
		{
			ProcessTwoGridsWithCallback_006FF520(mMaps[0], mWorkGrid, CombineCell_006F6F80_006FF520, 0);
			mState = kStartMap1;
		}
		else
			finished = false;
		break;
	}

	case kStartMap1:
		if (!mWorkGrid)
		{
			mWorkGrid = new cSC4ByteGrid_006FF520(0x49B9E600);
			mWorkGrid->Init();
			mWorkGrid->AddRef();
		}
		mWorkGrid->SetTractSize(mMaps[1]->GetTractSize());
		FloodFillDistanceSetup_006FF520(mWorkGrid, mDevelopment->GetBuildingMap(), mDevelopment->GetBuildingMapKey(1, 2));
		mState = kFillMap1;
		break;
	case kFillMap1:
	{
		static cSliceHistory_006FF520 history;
		cTimeSlice_006FF520 slice(milliseconds, history);
		int changed;
		do
			changed = FillDistancesOnce_006FF520(mWorkGrid->GetData(), mWorkGrid->GetTractCountX(), mWorkGrid->GetTractCountZ());
		while (changed != 0 && slice.Step());
		if (changed == 0)
		{
			ProcessTwoGridsWithCallback_006FF520(mMaps[1], mWorkGrid, CombineCell_006F6F80_006FF520, 0);
			mState = kStartMap2;
		}
		else
			finished = false;
		break;
	}

	case kStartMap2:
		if (!mWorkGrid)
		{
			mWorkGrid = new cSC4ByteGrid_006FF520(0x49B9E600);
			mWorkGrid->Init();
			mWorkGrid->AddRef();
		}
		mWorkGrid->SetTractSize(mMaps[2]->GetTractSize());
		FillDistances_006FF520(mWorkGrid, mDevelopment->GetBuildingMap(), mDevelopment->GetBuildingMapKey(1, 3));
		mState = kFillMap2;
		break;
	case kFillMap2:
	{
		static cSliceHistory_006FF520 history;
		cTimeSlice_006FF520 slice(milliseconds, history);
		int changed;
		do
			changed = FillDistancesOnce_006FF520(mWorkGrid->GetData(), mWorkGrid->GetTractCountX(), mWorkGrid->GetTractCountZ());
		while (changed != 0 && slice.Step());
		if (changed == 0)
		{
			ProcessTwoGridsWithCallback_006FF520(mMaps[2], mWorkGrid, CombineCell_006F6F80_006FF520, 0);
			mWorkGrid->Shutdown();
			mWorkGrid->Release();
			mWorkGrid = 0;
			mState = kPrepareCells;
		}
		else
			finished = false;
		break;
	}

	case kPrepareCells:
		Method6F6EE0();
		mState = kUpdateCells;
		mCoverageReady = false;
		break;
	case kUpdateCells:
	{
		static cSliceHistory_006FF520 history;
		cTimeSlice_006FF520 slice(milliseconds, history);
		if (!mCoverageReady)
			ReadTunablePopulationValues(&mCoverage);
		int x, z;
		do
		{
			mCellIterator.GetNext(x, z);
			if (mCellIterator.state != 2)
				UpdateCell(&mCoverage, x, z);
		}
		while (mCellIterator.state != 2 && slice.Step());
		if (mCellIterator.state == 2)
		{
			finished = true;
			mState = kCellsDone;
		}
		else
			finished = false;
		break;
	}
	case kCellsDone:
		mCellIterator.Restart(0, 0);
		PostPopulationChange();
		mState = kSchoolCoverage;
		break;

	case kSchoolCoverage:
	{
		mSchoolTotal = 0;
		for (uint32_t i = 0; i < mSchools.size(); ++i)
			ComputeCoverage(&mSchoolCounts, i, &mSchools[i], &mSchoolOrdinances, true);
		mState = kSchoolGrades;
		break;
	}
	case kSchoolGrades:
	{
		mSchoolGrades->Fill(0.0f);
		for (uint32_t i = 0; i < mSchools.size(); ++i)
		{
			for (tOccupantList_006FF520::iterator it = mSchools[i].begin(), end = mSchools[i].end(); it != end; ++it)
			{
				cISC4Occupant_006FF520 *occupant = *it;
				bool adjust = mAdjustSchools;
				if (!adjust)
					GetPropertyValue_006FF520(occupant->AsPropertyHolder(), 0x6C05FC4D, &adjust);
				if (adjust)
				{
					SC4Percentage_006FF520 funding;
					SC4Percentage_006FF520 capacity;
					GetOccupantFundingPercentages(occupant, funding, capacity, true);
					if (EstimateIdealFunding(occupant, funding))
						SetOccupantFundingPercentages(occupant, funding, capacity, true);
				}
				ComputeOccupantGrade(occupant, mSchoolCounts[i], mSchoolCellCounts[i], mSchoolGrades, mSchoolEffectIds, 200.0f, true, &mSchoolContext);
			}
		}
		mState = kHospitalCoverage;
		break;
	}
	case kHospitalCoverage:
	{
		mHospitalTotal = 0;
		for (uint32_t i = 0; i < mHospitals.size(); ++i)
			ComputeCoverage(&mHospitalCounts, i, &mHospitals[i], &mHospitalOrdinances, false);
		mState = kHospitalGrades;
		break;
	}
	case kHospitalGrades:
	{
		mHospitalGrades->Fill(0.0f);
		for (uint32_t i = 0; i < mHospitals.size(); ++i)
		{
			for (tOccupantList_006FF520::iterator it = mHospitals[i].begin(), end = mHospitals[i].end(); it != end; ++it)
			{
				cISC4Occupant_006FF520 *occupant = *it;
				bool adjust = mAdjustHospitals;
				if (!adjust)
					GetPropertyValue_006FF520(occupant->AsPropertyHolder(), 0x6C05FC4D, &adjust);
				if (adjust)
				{
					SC4Percentage_006FF520 funding;
					SC4Percentage_006FF520 capacity;
					GetOccupantFundingPercentages(occupant, funding, capacity, false);
					if (EstimateIdealFunding(occupant, funding))
						SetOccupantFundingPercentages(occupant, funding, capacity, false);
				}
				ComputeOccupantGrade(occupant, mHospitalCounts[i], mHospitalCellCounts[i], mHospitalGrades, mHospitalEffectIds, 200.0f, false, &mHospitalContext);
			}
		}
		mState = kReport;
		break;
	}
	case kReport:
	{
		ReportValue(0xAA1A2864, static_cast<int>(GetGlobalEQ()));
		ReportValue(0xAA1A2866, static_cast<int>(GetGlobalHQ()));
		ReportValue(0xAA1A2CCA, mPopulation);
		int population = mPopulation;
		if (population > 0)
		{
			float hospitalShare = static_cast<float>(mHospitalTotal) / static_cast<float>(population);
			float schoolShare = static_cast<float>(mSchoolTotal) / static_cast<float>(population);
			ReportValue(0x4A8A3FE5, RoundToInt(schoolShare * 1000.0f));
			ReportValue(0x4A8A3FE2, RoundToInt(hospitalShare * 1000.0f));
		}
		else
		{
			ReportValue(0x4A8A3FE2, 0);
			ReportValue(0x4A8A3FE5, 0);
		}
		mState = kFinished;
		break;
	}
	default:
		break;
	}
	return finished;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
