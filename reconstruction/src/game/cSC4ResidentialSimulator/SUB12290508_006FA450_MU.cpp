// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// A copy of cRZString.h, which would include cIGZString.h without novtable.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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



#include "cRZAutoRefCount.h"
extern const float gVectorZero_00B4AF94_006FA450;                       // 0xB4AF94
struct cS3DVector3_006FA450
{
	float x, y, z;
	cS3DVector3_006FA450() : x(gVectorZero_00B4AF94_006FA450), y(gVectorZero_00B4AF94_006FA450), z(gVectorZero_00B4AF94_006FA450) {}
	cS3DVector3_006FA450(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_006FA450(const cS3DVector3_006FA450 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_006FA450 &operator=(const cS3DVector3_006FA450 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cS3DMatrix3_006FA450
{
	cS3DVector3_006FA450 row[3];
	// codegen-only: __forceinline (plain inline leaves a call)
	__forceinline cS3DMatrix3_006FA450() {}
	void SetIdentity()
	{
		row[0].x = 1.0f; row[1].x = 0.0f; row[2].x = 0.0f;
		row[0].y = 0.0f; row[1].y = 1.0f; row[2].y = 0.0f;
		row[0].z = 0.0f; row[1].z = 0.0f; row[2].z = 1.0f;
	}
};
struct cS3DTransform_006FA450
{
	uint8_t serial;           // +0x00, change counter
	uint8_t flags;            // +0x01: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3_006FA450 rotation;     // +0x04
	cS3DVector3_006FA450 position;     // +0x28
	float scale;              // +0x34
	// codegen-only: __forceinline (plain inline leaves a call)
	__forceinline cS3DTransform_006FA450(const cS3DVector3_006FA450 &position_) : position(position_)
	{
		rotation.SetIdentity();
		scale = 1.0f;
		flags = 1;
		serial = 1;
	}
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cSC4ResponseCurve_006FA450
{
	char data[0x10];
	float GetOutputValue(float x) const;                                // 0x5F4250
};
// TODO(layout): names follow the use in this function
struct sResidentTuning_006FA450
{
	float eqDecay;                                             // +0x00
	float hqDecay;                                             // +0x04
	short newResidentAge[3];                                   // +0x08, by wealth
	unsigned char inheritedAge;                                // +0x0e
	char pad_0x0f;
	float inheritedEQ, inheritedHQ;                            // +0x10
	float newResidentEQ[3];                                    // +0x18
	float newResidentHQ[3];                                    // +0x24
	float buzzardHQ;                                           // +0x30
	float buzzardHeight;                                       // +0x34
	float buzzardHeightJitter;                                 // +0x38
	float buzzardChance;                                       // +0x3c, percent
	cSC4ResponseCurve_006FA450 pollutionEffect[3];                      // +0x40
};
template <class T> class cSC4SimGrid_006FA450
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object); virtual uint32_t AddRef(); virtual uint32_t Release(); SLOT(0x0c) SLOT4(0x1) SLOT(0x20) SLOT(0x24)
	virtual int GetCellsPerTract();                            // +0x28: city cells per tract and side
	SLOT(0x2c) SLOT(0x30) SLOT(0x34)
	virtual float GetTractSizeX();                             // +0x38
	virtual float GetTractSizeZ();                             // +0x3c
	SLOT4(0x4) SLOT(0x50) SLOT(0x54)
	virtual T GetTractValue(int x, int z);                     // +0x58
	SLOT(0x5c) SLOT(0x60) SLOT(0x64)
	virtual void SetTractValue(int x, int z, T value);         // +0x68
};
class cPopulationSource_006FA450
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object); virtual uint32_t AddRef(); virtual uint32_t Release(); SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT(0x30) SLOT(0x34) SLOT(0x38)
	virtual cSC4SimGrid_006FA450<unsigned short> *GetGrid();                              // +0x3c
};
class cISC4VisualEffect_006FA450
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int mode);                              // +0x0c
	SLOT4(0x1)
	virtual void SetSourceTransform(const cS3DTransform_006FA450 &transform); // +0x20
};
class cISC4EffectsManager_006FA450
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual bool CreateVisualEffect(const char *name, void **effect);   // +0x1c
};
class cISTETerrain_006FA450
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT(0x30)
	virtual float GetAltitude(float x, float z);               // +0x34
};
class cISC4Simulator_006FA450
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14)
	virtual void GetSimDate(int *day, int *month, int *year, int *hour, int *minute);   // +0x18
};
extern cISC4EffectsManager_006FA450 *gEffectsManager_006FA450;                   // 0xB43D1C
inline cISC4EffectsManager_006FA450 *GetEffectsManager_006FA450() { return gEffectsManager_006FA450; }
extern cISTETerrain_006FA450 *gTerrain_006FA450;                                 // 0xB43CF4
extern cISC4Simulator_006FA450 *gSimulator_006FA450;                             // 0xB43D5C
struct cRZRandom_006FA450
{
	double RandomDoubleRangeUniform(double low, double high);  // 0x913761
};
class cISC4ResidentialSimulator_006FA450
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT(0x70)
	virtual unsigned char GetCellLifeExpectancy(int x, int z); // +0x74
};
class cSC4ResidentialSimulator_006FA450 : public cISC4ResidentialSimulator_006FA450
{
public:
	unsigned char GetPollutionTractValue(int kind, int x, int z, int size);   // 0x6F7FF0, does not use this
	void UpdateCell(const sResidentTuning_006FA450 &tuning, int x, int z);
	char pad_0x004[0x24];
	// Plain pointers, as in the matched 006F7380: Shutdown (0x006F97F0) releases the grids and clears them by hand.
	cPopulationSource_006FA450 *newPopulation[3];                       // +0x028, by wealth
	char pad_0x034[0x14];
	cSC4SimGrid_006FA450<unsigned short> *populationGrids[3];                                  // +0x048
	cSC4SimGrid_006FA450<unsigned char> *age;                                            // +0x054
	char pad_0x058[0x24];
	cSC4SimGrid_006FA450<float> *eqGrids[3];                                  // +0x07c
	cSC4SimGrid_006FA450<float> *hqGrids[3];                                     // +0x088
	char pad_0x094[0x14];
	unsigned long totalPopulation;                             // +0x0a8
	char pad_0x0ac[0xc];
	cRZRandom_006FA450 random;                                          // +0x0b8
	char pad_0x0b9[0x10b];
	int populationByAge[20];                                   // +0x1c4
	int educationByAge[20];                                    // +0x214
	char pad_0x264[0xe4];
	__int64 totalLifeExpectancy;                               // +0x348
};
// The grid is passed by reference: the binary reads the member again for the second call.
inline void ScaleValue_006FA450(cSC4SimGrid_006FA450<float> *&grid, int x, int z, float factor)
{
	float value = grid->GetTractValue(x, z) * factor;
	grid->SetTractValue(x, z, value);
}
#pragma code_seg(".text$006FA450")
void cSC4ResidentialSimulator_006FA450::UpdateCell(const sResidentTuning_006FA450 &tuning, int x, int z)
{
	cRZString effectName("buzzards");
	cSC4SimGrid_006FA450<unsigned short> *lowWealthGrid = newPopulation[0]->GetGrid();
	cSC4SimGrid_006FA450<unsigned short> *mediumWealthGrid = newPopulation[1]->GetGrid();
	cSC4SimGrid_006FA450<unsigned short> *highWealthGrid = newPopulation[2]->GetGrid();
	int cellSize = populationGrids[0]->GetCellsPerTract();
	float hqDecay = tuning.hqDecay;
	int cityX = cellSize * x;
	int cityZ = cellSize * z;
	hqDecay += tuning.pollutionEffect[0].GetOutputValue(GetPollutionTractValue(0, cityX, cityZ, cellSize));
	hqDecay += tuning.pollutionEffect[1].GetOutputValue(GetPollutionTractValue(1, cityX, cityZ, cellSize));
	hqDecay += tuning.pollutionEffect[2].GetOutputValue(GetPollutionTractValue(2, cityX, cityZ, cellSize));

	bool effectStarted = false;
	for (int i = 0; i < 3; ++i)
	{
		float value = eqGrids[i]->GetTractValue(x, z) - tuning.eqDecay;
		if (value < 0.0f)
			value = 0.0f;
		eqGrids[i]->SetTractValue(x, z, value);
		value = hqGrids[i]->GetTractValue(x, z) - hqDecay;
		if (value < 0.0f)
			value = 0.0f;
		hqGrids[i]->SetTractValue(x, z, value);
		if (value < tuning.buzzardHQ && !effectStarted && populationGrids[i]->GetTractValue(x, z) != 0
			&& random.RandomDoubleRangeUniform(0.0, 100.0) < tuning.buzzardChance)
		{
			cRZAutoRefCount<cISC4VisualEffect_006FA450> effect;
			GetEffectsManager_006FA450()->CreateVisualEffect(effectName.ToChar(), effect.AsPPVoid());
			if (effect)
			{
				cS3DVector3_006FA450 position;
				position.x = (eqGrids[i]->GetTractSizeX() * x) + (eqGrids[i]->GetTractSizeX() * 0.5f);
				position.z = (eqGrids[i]->GetTractSizeZ() * z) + (eqGrids[i]->GetTractSizeZ() * 0.5f);
				position.y = gTerrain_006FA450->GetAltitude(position.x, position.z) + tuning.buzzardHeight
					+ random.RandomDoubleRangeUniform(-tuning.buzzardHeightJitter, tuning.buzzardHeightJitter);
				cS3DTransform_006FA450 transform(position);
				effect->SetSourceTransform(transform);
				effect->Start(0);
				effectStarted = true;
			}
		}
	}

	unsigned short count[3];
	count[0] = lowWealthGrid->GetTractValue(x, z);
	count[1] = mediumWealthGrid->GetTractValue(x, z);
	count[2] = highWealthGrid->GetTractValue(x, z);
	unsigned short oldCount[3];
	short added[3];
	bool grown = false;
	int total = 0;
	for (int i = 0; i < 3; ++i)
	{
		total += count[i];
		oldCount[i] = populationGrids[i]->GetTractValue(x, z);
		populationGrids[i]->SetTractValue(x, z, count[i]);
		totalPopulation += count[i];
		if (oldCount[i] < count[i])
		{
			added[i] = count[i] - oldCount[i];
			float eq = eqGrids[i]->GetTractValue(x, z);
			float parts = eq > 0.0f ? 2.0f : 1.0f;
			float newEQ = ((eq + tuning.newResidentEQ[i]) / parts * added[i] + oldCount[i] * eq) / count[i];
			if (newEQ > 200.0f)
				newEQ = 200.0f;
			eqGrids[i]->SetTractValue(x, z, newEQ);
			float hq = hqGrids[i]->GetTractValue(x, z);
			parts = hq > 0.0f ? 2.0f : 1.0f;
			float newHQ = ((hq + tuning.newResidentHQ[i]) / parts * added[i] + oldCount[i] * hq) / count[i];
			if (newHQ > 200.0f)
				newHQ = 200.0f;
			hqGrids[i]->SetTractValue(x, z, newHQ);
			grown = true;
		}
		else
			added[i] = 0;
		if (count[i] == 0)
		{
			eqGrids[i]->SetTractValue(x, z, 0.0f);
			hqGrids[i]->SetTractValue(x, z, 0.0f);
		}
	}

	unsigned char oldAge = age->GetTractValue(x, z);
	if (total != 0)
	{
		int month;
		gSimulator_006FA450->GetSimDate(0, &month, 0, 0, 0);
		if (month == 12)
			++oldAge;
	}
	else
		oldAge = 0;
	int newAge = oldAge;
	if (grown)
	{
		int people = count[0] + count[1] + count[2];
		if (people != 0)
			newAge = ((oldCount[0] + oldCount[1] + oldCount[2]) * newAge + added[0] * tuning.newResidentAge[0]
				+ added[1] * tuning.newResidentAge[1] + added[2] * tuning.newResidentAge[2]) / people;
		else
			newAge = 0;
	}

	int lifeExpectancy = GetCellLifeExpectancy(populationGrids[0]->GetCellsPerTract() * x, populationGrids[0]->GetCellsPerTract() * z);
	if (newAge > lifeExpectancy)
	{
		newAge = tuning.inheritedAge;
		for (int i = 0; i < 3; ++i)
		{
			ScaleValue_006FA450(eqGrids[i], x, z, tuning.inheritedEQ);
			ScaleValue_006FA450(hqGrids[i], x, z, tuning.inheritedHQ);
		}
	}
	age->SetTractValue(x, z, newAge);
	totalLifeExpectancy += lifeExpectancy * total;
	unsigned ageGroup = (newAge - 20) / 3;
	if (ageGroup >= 20)
		ageGroup = 19;
	for (int i = 0; i < 3; ++i)
	{
		int people = populationGrids[i]->GetTractValue(x, z);
		int eq = (int)eqGrids[i]->GetTractValue(x, z);
		populationByAge[ageGroup] += people;
		educationByAge[ageGroup] += eq * people;
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
