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
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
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
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cISCPropertyHolder;
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, bool *value);   // 0x005FD390

class cISC4Occupant
{
public:
	SLOT4(0) SLOT(10) SLOT(14)
	virtual cISCPropertyHolder *AsPropertyHolder();     // +0x18
	SLOT(1c) SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50) SLOT(54)
	virtual bool IsOccupantGroup(uint32_t group);       // +0x58
};

typedef std::vector<std::vector<uint8_t> > cByteCells;

// one map layer with a byte per tract
class cSC4ByteGrid
{
public:
	cSC4ByteGrid(uint32_t id);                          // 0x0045DDB0
	void *operator new(size_t size);                    // 0x005E55E0
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();                                // +0x0c
	virtual bool Shutdown();                            // +0x10
	SLOT(14) SLOT(18) SLOT(1c) SLOT(20)
	virtual void SetTractShift(int shift);              // +0x24
	virtual int GetTractSize();                         // +0x28
	virtual int GetTractShift();                        // +0x2c
	virtual int GetTractCountX();                       // +0x30
	virtual int GetTractCountZ();                       // +0x34
	SLOT(38) SLOT(3c) SLOT4(4) SLOT4(5)
	virtual cByteCells *GetData();                      // +0x60
	SLOT(64) SLOT(68)
	virtual void Fill(int value);                       // +0x6c
private:
	char pad_0x04[0x44 - 0x04];
};
class cGradeMap
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT(60) SLOT(64) SLOT(68)
	virtual void Fill(float value);                     // +0x6c
};
class cTractMap;                                        // several layers per tract
class cSC4BuildingDevelopmentSimulator
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT(a0)
	virtual cTractMap *GetTractMap();                   // +0xa4, 0x00698CF0
	virtual uint8_t GetLayer(uint8_t purpose, uint8_t wealth);   // +0xa8, 0x00698D90: purpose * 4 + wealth + 1
};

void AddLayer(cSC4ByteGrid *target, cTractMap *source, uint8_t layer);              // 0x005E4FA0
void CopyLayer(cSC4ByteGrid *target, cTractMap *source, uint8_t layer);             // 0x005E5130
int SmoothCells(cByteCells *cells, int countX, int countZ);                          // 0x005E4E80, returns the bits it changed
typedef void (*tCombineCell)(uint8_t *target, uint8_t source, int context);
void CombineMaps(cSC4ByteGrid *target, cSC4ByteGrid *source, tCombineCell combine, int context);   // 0x006F8970
void CombineCell_006F6F80(uint8_t *target, uint8_t source, int context);

// work done per time slice, remembered between calls
struct cSliceHistory
{
	uint32_t step;
	int sliceCount;
	cSliceHistory() : step(0x400), sliceCount(0) {}
};
__int64 ReadTimeStamp();
extern float DAT_00b0a83c;                              // processor ticks per millisecond

// codegen-only: the bodies of 0x68BF50, 0x68BF80, 0x68CC20 and 0x68B960 are visible, so that cl knows that the time slice does
// not escape: the binary keeps work and step in ebp/ebx over the loops. HasExpired() is marked noinline (as in the integrated
// 007110B0): the original is a call; without the mark cl expands this portable body.
class cTickTimer
{
public:
	// 0x68BF50 and 0x68BF80 (not byte-verified: the originals read the time stamp counter in line)
	void Start(int milliseconds)
	{
		__int64 now = ReadTimeStamp();
		deadline = now + (__int64)(milliseconds * DAT_00b0a83c);
	}
	__declspec(noinline) bool HasExpired() { return deadline - ReadTimeStamp() < 0; }
private:
	__int64 deadline;
};
class cTimeSlice
{
public:
	// 0x68CC20 (integrated, not byte-verified here)
	cTimeSlice(int milliseconds, cSliceHistory &sliceHistory)
	{
		timer.Start(milliseconds);
		work = 0;
		history = &sliceHistory;
		step = sliceHistory.step;
		expired = false;
	}
	// 0x68B960 (integrated; this copy compiles to the same 95 bytes)
	~cTimeSlice()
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
	cTickTimer timer;
	uint32_t work, step;
	bool expired;
	cSliceHistory *history;
};
// walks the cells of an area row by row
class cScanningIterator
{
public:
	void Restart(int startX, int startZ);               // 0x0060C860
	bool GetNext(int &cellX, int &cellZ);               // 0x0060C8D0
	uint8_t state;                                      // 0 not started, 1 running, 2 done
	int x, z, step;
	int left, top, right, bottom;
};

struct tOrdinanceEffect
{
	int field_0x00[13];
	~tOrdinanceEffect();
};
struct tStrikeState { int field_0x00[24]; };
struct tCoverageState { int field_0x00[28]; };
typedef std::list<tOrdinanceEffect> tOrdinanceEffectList;
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > tOccupantList;

extern const uint32_t kSchoolGroups_00AB2B60[14];
extern const uint32_t kHospitalGroups_00AB2B98[6];

inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}

class SC4Percentage
{
public:
	SC4Percentage() : value(0.0f) {}
	SC4Percentage(float v) : value(v) {}
	operator float() const { return value; }
	float value;
};

class cSC4ResidentialSimulator
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT(40) SLOT(44) SLOT(48)
	virtual void SetOccupantFundingPercentages(cISC4Occupant *occupant, const SC4Percentage &funding, const SC4Percentage &capacity, bool isSchool);   // +0x4c
	virtual void GetOccupantFundingPercentages(cISC4Occupant *occupant, SC4Percentage &funding, SC4Percentage &capacity, bool isSchool);   // +0x50
	SLOT(54) SLOT(58) SLOT(5c) SLOT4(6) SLOT4(7)
	virtual float GetGlobalEQ();                    // +0x80
	virtual float GetGlobalHQ();                    // +0x84
	SLOT(88) SLOT(8c) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT(e0) SLOT(e4)
	virtual bool EstimateIdealFunding(cISC4Occupant *occupant, SC4Percentage &funding);   // +0xe8

	bool DoDailySimulation(int milliseconds);

	void UpdateStrikes(tStrikeState *strike, std::vector<tOccupantList> *buildings, uint32_t staffGradeId, uint32_t gradeId, uint32_t group);   // 0x006FAFF0
	void GetOrdinanceEffects(tOrdinanceEffectList *hospitalEffects, tOrdinanceEffectList *schoolEffects);   // 0x006FE0F0
	void Method6F6EE0();
	void Method6FC0C0(tCoverageState *coverage);
	void UpdateCell(tCoverageState *coverage, int x, int z);   // 0x006FA450
	void Method6F8070();
	void ComputeCoverage(std::vector<cSC4ByteGrid *> *counts, uint32_t group, tOccupantList *buildings, tOrdinanceEffectList *effects, bool isSchool);   // 0x006FD0F0
	void ComputeOccupantGrade(cISC4Occupant *occupant, cSC4ByteGrid *counts, uint32_t cellCount, cGradeMap *grades,
		const int *effects, float purpose, bool isSchool, int *context);   // 0x006FD970
	void ReportValue(uint32_t id, int value);           // 0x006F7D00

	enum
	{
		kSortBuildings, kSmoothMap0, kSmoothMap1, kSmoothMap2, kUpdateCells, kSchoolCoverage, kSchoolGrades,
		kHospitalCoverage, kHospitalGrades, kReport, kFinished, kPrepareCells, kCellsDone,
		kStartMap0, kStartMap1, kStartMap2
	};

private:
	char pad_0x004[0x20 - 0x04];
	cSC4BuildingDevelopmentSimulator *mDevelopment;     // +0x020
	char pad_0x024[0x38 - 0x24];
	cSC4ByteGrid *mMaps[3];                             // +0x038
	char pad_0x044[0x58 - 0x44];
	std::vector<cSC4ByteGrid *> mSchoolCounts;          // +0x058
	std::vector<cSC4ByteGrid *> mHospitalCounts;        // +0x064
	cGradeMap *mSchoolGrades;                           // +0x070
	cGradeMap *mHospitalGrades;                         // +0x074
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
	tStrikeState mHospitalStrike;                       // +0x0d4
	tStrikeState mSchoolStrike;                         // +0x134
	tOrdinanceEffectList mHospitalOrdinances;           // +0x194
	tOrdinanceEffectList mSchoolOrdinances;             // +0x198
	tOccupantList mNewSchools;                          // +0x19c
	tOccupantList mNewHospitals;                        // +0x1a0
	tOccupantList mNewOtherBuildings;                   // +0x1a4
	std::vector<tOccupantList> mSchools;                // +0x1a8
	std::vector<tOccupantList> mHospitals;              // +0x1b4
	tOccupantList mOtherBuildings;                      // +0x1c0
	char pad_0x1c4[0x2fc - 0x1c4];
	std::vector<uint32_t> mSchoolCellCounts;            // +0x2fc
	std::vector<uint32_t> mHospitalCellCounts;          // +0x308
	int mSchoolContext;                                 // +0x314
	int mHospitalContext;                               // +0x318
	char pad_0x31c[0x328 - 0x31c];
	cScanningIterator mCellIterator;                    // +0x328
	char pad_0x348[0x350 - 0x348];
	tCoverageState mCoverage;                           // +0x350
	bool mCoverageReady;                                // +0x3c0
	cSC4ByteGrid *mWorkGrid;                            // +0x3c4
	bool mAdjustSchools;                                // +0x3c8
	bool mAdjustHospitals;                              // +0x3c9
};

#pragma code_seg(".text$006FF520")
bool cSC4ResidentialSimulator::DoDailySimulation(int milliseconds)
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

		// One pair for the three loops: the binary keeps it below the loop counter in the frame, which separate pairs do not give
		// (0.035 against 0.023). The matched 009A4EBA shares one pair between its two list loops in the same way.
		tOccupantList::iterator it, end;
		for (it = mNewSchools.begin(), end = mNewSchools.end(); it != end; ++it)
		{
			bool added = false;
			for (uint32_t i = 0; i < mSchools.size(); ++i)
			{
				if (!added)
				{
					cISC4Occupant *occupant = *it;
					if (occupant->IsOccupantGroup(kSchoolGroups_00AB2B60[i]))
					{
						mSchools[i].push_back(occupant);
						added = true;
					}
				}
			}
		}
		mNewSchools.clear();
		for (it = mNewHospitals.begin(), end = mNewHospitals.end(); it != end; ++it)
		{
			bool added = false;
			for (uint32_t i = 0; i < mHospitals.size(); ++i)
			{
				if (!added)
				{
					cISC4Occupant *occupant = *it;
					if (occupant->IsOccupantGroup(kHospitalGroups_00AB2B98[i]))
					{
						mHospitals[i].push_back(occupant);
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
			mWorkGrid = new cSC4ByteGrid(0x49B9E600);
			mWorkGrid->Init();
			mWorkGrid->AddRef();
		}
		mWorkGrid->SetTractShift(mMaps[0]->GetTractSize());
		AddLayer(mWorkGrid, mDevelopment->GetTractMap(), mDevelopment->GetLayer(1, 1));
		mState = kSmoothMap0;
		break;
	case kSmoothMap0:
	{
		static cSliceHistory history;
		cTimeSlice slice(milliseconds, history);
		int changed;
		do
			changed = SmoothCells(mWorkGrid->GetData(), mWorkGrid->GetTractCountX(), mWorkGrid->GetTractCountZ());
		while (changed != 0 && slice.Step());
		if (changed == 0)
		{
			CombineMaps(mMaps[0], mWorkGrid, CombineCell_006F6F80, 0);
			mState = kStartMap1;
		}
		else
			finished = false;
		break;
	}

	case kStartMap1:
		if (!mWorkGrid)
		{
			mWorkGrid = new cSC4ByteGrid(0x49B9E600);
			mWorkGrid->Init();
			mWorkGrid->AddRef();
		}
		mWorkGrid->SetTractShift(mMaps[1]->GetTractSize());
		AddLayer(mWorkGrid, mDevelopment->GetTractMap(), mDevelopment->GetLayer(1, 2));
		mState = kSmoothMap1;
		break;
	case kSmoothMap1:
	{
		static cSliceHistory history;
		cTimeSlice slice(milliseconds, history);
		int changed;
		do
			changed = SmoothCells(mWorkGrid->GetData(), mWorkGrid->GetTractCountX(), mWorkGrid->GetTractCountZ());
		while (changed != 0 && slice.Step());
		if (changed == 0)
		{
			CombineMaps(mMaps[1], mWorkGrid, CombineCell_006F6F80, 0);
			mState = kStartMap2;
		}
		else
			finished = false;
		break;
	}

	case kStartMap2:
		if (!mWorkGrid)
		{
			mWorkGrid = new cSC4ByteGrid(0x49B9E600);
			mWorkGrid->Init();
			mWorkGrid->AddRef();
		}
		mWorkGrid->SetTractShift(mMaps[2]->GetTractSize());
		CopyLayer(mWorkGrid, mDevelopment->GetTractMap(), mDevelopment->GetLayer(1, 3));
		mState = kSmoothMap2;
		break;
	case kSmoothMap2:
	{
		static cSliceHistory history;
		cTimeSlice slice(milliseconds, history);
		int changed;
		do
			changed = SmoothCells(mWorkGrid->GetData(), mWorkGrid->GetTractCountX(), mWorkGrid->GetTractCountZ());
		while (changed != 0 && slice.Step());
		if (changed == 0)
		{
			CombineMaps(mMaps[2], mWorkGrid, CombineCell_006F6F80, 0);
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
		static cSliceHistory history;
		cTimeSlice slice(milliseconds, history);
		if (!mCoverageReady)
			Method6FC0C0(&mCoverage);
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
		Method6F8070();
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
			for (tOccupantList::iterator it = mSchools[i].begin(), end = mSchools[i].end(); it != end; ++it)
			{
				cISC4Occupant *occupant = *it;
				bool adjust = mAdjustSchools;
				if (!adjust)
					GetPropertyValue(occupant->AsPropertyHolder(), 0x6C05FC4D, &adjust);
				if (adjust)
				{
					SC4Percentage funding;
					SC4Percentage capacity;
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
			for (tOccupantList::iterator it = mHospitals[i].begin(), end = mHospitals[i].end(); it != end; ++it)
			{
				cISC4Occupant *occupant = *it;
				bool adjust = mAdjustHospitals;
				if (!adjust)
					GetPropertyValue(occupant->AsPropertyHolder(), 0x6C05FC4D, &adjust);
				if (adjust)
				{
					SC4Percentage funding;
					SC4Percentage capacity;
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
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006FF520
