// cSC4BudgetSimulator::ComputeTax (0x00691E20): sums the yearly tax base and the monthly tax of all taxed buildings.
#include <list>
#include <vector>

typedef unsigned char uint8_t;
typedef short int16_t;
typedef unsigned short uint16_t;
typedef int int32_t;
typedef unsigned int uint32_t;
typedef __int64 int64_t;

class cISC4Lot_00691E20;

// Walks a list of occupants; the list knows its iterators, so the destructor takes this one out of its list.
class cOccupantIterator_00691E20;
class cOccupantIteratorList_00691E20 : public std::list<cOccupantIterator_00691E20 *>
{
public:
	// (not byte-verified; the out-of-line copy is 0x00809580)
	// codegen-only: __forceinline, plain form tested: the loop then stays a call, here it stands in the function.
	__forceinline void remove(cOccupantIterator_00691E20 *const &value)
	{
		iterator it = begin(), last = end();
		while (it != last)
		{
			iterator next = it;
			++next;
			if (value == *it)
				erase(it);
			it = next;
		}
	}
};
struct cOccupantList_00691E20
{
	std::list<cISC4Lot_00691E20 *> occupants;
	cOccupantIteratorList_00691E20 iterators;
};
void RZDelete_00691E20(void *p);   // 0x005E5620
class cOccupantIterator_00691E20
{
public:
	~cOccupantIterator_00691E20()
	{
		if (mList)
			mList->iterators.remove(this);
	}
	static void operator delete(void *p) { RZDelete_00691E20(p); }
	void Reset()
	{
		if (mList)
			mCurrent = mList->occupants.begin();
	}
	bool GetNext(cISC4Lot_00691E20 *&occupant)
	{
		if (!mList || mCurrent == mList->occupants.end())
			return false;
		occupant = *mCurrent++;
		return true;
	}

private:
	std::list<cISC4Lot_00691E20 *>::iterator mCurrent;
	cOccupantList_00691E20 *mList;
};

class cISCPropertyHolder_00691E20;
bool GetPropertyValue_00691E20(cISCPropertyHolder_00691E20 *holder, uint32_t property, int64_t &value);   // 0x005FD4B0

class cISC4BuildingOccupant0c_00691E20
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder_00691E20 *AsPropertyHolder();   // +0x18
};
struct tBuildingType_00691E20
{
	int32_t purpose;
	int32_t kind;
};
class cISC4Building_00691E20
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISC4BuildingOccupant0c_00691E20 *AsOccupant();    // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual tBuildingType_00691E20 *GetBuildingType();         // +0x2C
};
class cISC4Lot_00691E20
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetLocation(int32_t &x, int32_t &z);          // +0x54
	virtual void GetSize(uint8_t &width, uint8_t &depth);  // +0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool IsInLivableState();                                // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int32_t GetOccupantWealth();                           // +0xA4
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISC4Building_00691E20 *GetBuilding();                  // +0xC0
};
class cISC4LotManager_00691E20
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cOccupantIterator_00691E20 *GetIterator();              // +0x3C
};
class cISC4LandValueSimulator_00691E20
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual uint8_t GetLandValue(int32_t x, int32_t z);    // +0x18
};
class cISC4City_00691E20
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual int32_t GetDifficultyLevel();                       // +0x60
};
extern cISC4LotManager_00691E20 *DAT_00b43d08_00691E20;
extern cISC4LandValueSimulator_00691E20 *DAT_00b43d88_00691E20;

class cSC4ResponseCurve_00691E20
{
public:
	float GetValue(float x);                               // 0x005F4250
	int32_t pad_0x00[4];
};

// Rounds by adding 1.5 * 2^23; the bits of the sum minus those of the constant are the integer.
inline uint32_t FloatToInt_00691E20(float value)
{
	value += 12582912.0f;
	return *reinterpret_cast<uint32_t *>(&value) + 0xb4c00000;
}

enum { kTaxGroupCount = 12 };
extern const int16_t DAT_00ab0840_00691E20[];   // tax group by building purpose and wealth, -1: not taxed

struct tTaxGroup_00691E20
{
	int64_t taxBase;
	int64_t monthlyTax;
	uint8_t pad_0x10[0x70];
};

class cISC4BudgetSimulator_00691E20
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual float GetTaxRate(int32_t group);               // +0x90
};
class cSC4BudgetSimulator_00691E20 : public cISC4BudgetSimulator_00691E20
{
public:
	int64_t ComputeTax();

private:
	uint8_t pad_0x04[0x18 - 0x04];
	cISC4City_00691E20 *mCity;                                      // +0x18
	uint8_t pad_0x1c[0xe0 - 0x1c];
	tTaxGroup_00691E20 mTaxGroups[kTaxGroupCount];                  // +0xE0
	uint8_t pad_0x6e0[0x7c8 - 0x6e0];
	float mTaxFactors[kTaxGroupCount];                     // +0x7C8
	std::vector<float> mKindFactors;                       // +0x7F8
	cSC4ResponseCurve_00691E20 mLandValueCurve;                     // +0x804
	std::vector<float> mDifficultyFactors;                 // +0x814
};

#pragma code_seg(".text$00691E20")
int64_t cSC4BudgetSimulator_00691E20::ComputeTax()
{
	for (int32_t i = 0; i < kTaxGroupCount; ++i)
		mTaxGroups[i].taxBase = 0;
	double total = 0.0;
	std::vector<double> groupTotals;
	groupTotals.assign(kTaxGroupCount, 0.0);

	cISC4LandValueSimulator_00691E20 *landValueSimulator = DAT_00b43d88_00691E20;
	cOccupantIterator_00691E20 *iterator = DAT_00b43d08_00691E20->GetIterator();
	iterator->Reset();
	cISC4Lot_00691E20 *occupant;
	while (iterator->GetNext(occupant))
	{
		cISC4Building_00691E20 *building = occupant->GetBuilding();
		if (building && occupant->IsInLivableState())
		{
			const tBuildingType_00691E20 *type = building->GetBuildingType();
			int32_t wealth = occupant->GetOccupantWealth();
			int16_t taxGroup = DAT_00ab0840_00691E20[type->purpose * 4 + wealth];
			if (taxGroup != -1)
			{
				int32_t group = taxGroup;
				float rate = GetTaxRate(group);
				int64_t value = 0;
				float factor = mTaxFactors[group];
				cISCPropertyHolder_00691E20 *properties = building->AsOccupant()->AsPropertyHolder();
				GetPropertyValue_00691E20(properties, 0xe91a0b5f, value);
				uint8_t width, depth;
				occupant->GetSize(width, depth);
				int32_t x, z;
				occupant->GetLocation(x, z);
				uint32_t landValue = FloatToInt_00691E20(mLandValueCurve.GetValue(landValueSimulator->GetLandValue(x, z)) * width * depth);
				float taxable = (value + landValue) * mKindFactors[type->kind - wealth];
				int64_t taxBase = static_cast<int64_t>(taxable * factor);
				double tax = taxBase * mDifficultyFactors[mCity->GetDifficultyLevel()] * rate * (1.0f / 1200.0f);
				mTaxGroups[group].taxBase += taxBase;
				total += tax;
				groupTotals[group] += tax;
			}
		}
	}
	delete iterator;

	int64_t result = static_cast<int64_t>(total);
	for (int32_t j = 0; j < kTaxGroupCount; ++j)
		mTaxGroups[j].monthlyTax = static_cast<int64_t>(groupTotals[j]);
	return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
