// cSC4AdvisorHQ_00414290::update_occupant_variables: the script variables of the health and education buildings.
#define GZ_UNKNOWN_NOVTABLE   // codegen-only: as below
#include <list>
#include <new>
#include <vector>
#include <string.h>
#include <string>
#include "gzcom.h"

// As cRZAutoRefCount.h, but operator= compares with the member and saves the old pointer only after the test.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

// novtable is codegen-only: the original stores only the cRZString vtable in the info name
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

// As cRZString.h, with the default constructor inline: it is expanded in this function.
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

class cIGZFramework
{
public:
	virtual void vfn_0x00_00414290(); virtual void vfn_0x04_00414290(); virtual void vfn_0x08_00414290(); virtual void vfn_0x0c_00414290(); virtual void vfn_0x10_00414290();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

// The list nodes come from the framework's allocator service.
class cIGZAllocatorService_00414290
{
public:
	virtual void vfn_0x00_00414290(); virtual void vfn_0x04_00414290(); virtual void vfn_0x08_00414290();
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *block);   // +0x10
};
class cRZAllocatorServicePtr_00414290   // releases the service, 0x00411870
{
public:
	cRZAllocatorServicePtr_00414290() : service(0) {}
	~cRZAllocatorServicePtr_00414290();
	cIGZAllocatorService_00414290 *service;
};
extern cIGZAllocatorService_00414290 *gListAllocatorService_00414290;   // 0x00B207E4

template <class T> class cRZListAllocator_00414290
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cRZListAllocator_00414290<U> other; };
	cRZListAllocator_00414290() {}
	cRZListAllocator_00414290(const cRZListAllocator_00414290 &) {}
	template <class U> cRZListAllocator_00414290(const cRZListAllocator_00414290<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00414290 *Service_00414290()
	{
		if (gListAllocatorService_00414290 == 0)
		{
			cRZAllocatorServicePtr_00414290 allocator;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&allocator.service);
			gListAllocatorService_00414290 = allocator.service;
		}
		return gListAllocatorService_00414290;
	}
	T *allocate(size_type count, const void * = 0) { return static_cast<T *>(Service_00414290()->Allocate(count * sizeof(T))); }
	void deallocate(T *block, size_type) { Service_00414290()->Deallocate(block); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &value) { new (p) T(value); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cRZListAllocator_00414290<T> &, const cRZListAllocator_00414290<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cRZListAllocator_00414290<T> &, const cRZListAllocator_00414290<U> &) { return false; }

class cISC4Occupant_00414290 : public cIGZUnknown
{
};
typedef std::list<cISC4Occupant_00414290 *, cRZListAllocator_00414290<cISC4Occupant_00414290 *> > tOccupantList_00414290;

struct cBuildingInfo_00414290
{
	cBuildingInfo_00414290() : grade(0), field_0x2c_00414290(0), field_0x34_00414290(0) {}   // out-of-line copy at 0x00414210
	cRZString name;
	int field_0x14[4];
	uint32_t served;         // +0x24
	float grade;             // +0x28
	int field_0x2c_00414290;
	int field_0x30;
	int field_0x34_00414290;
	__int64 field_0x38;      // the original aligns the frame to 8
};
typedef std::vector<uint32_t> tBuildingTypes_00414290;

class cISC4OccupantManager_00414290
{
public:
	virtual void vfn_0x00_00414290(); virtual void vfn_0x04_00414290(); virtual void vfn_0x08_00414290(); virtual void vfn_0x0c_00414290(); virtual void vfn_0x10_00414290(); virtual void vfn_0x14_00414290();
	virtual void vfn_0x18_00414290(); virtual void vfn_0x1c_00414290(); virtual void vfn_0x20_00414290(); virtual void vfn_0x24_00414290(); virtual void vfn_0x28_00414290(); virtual void vfn_0x2c_00414290();
	virtual void vfn_0x30_00414290(); virtual void vfn_0x34_00414290(); virtual void vfn_0x38_00414290(); virtual void vfn_0x3c_00414290(); virtual void vfn_0x40_00414290(); virtual void vfn_0x44_00414290();
	virtual void vfn_0x48_00414290(); virtual void vfn_0x4c_00414290(); virtual void vfn_0x50_00414290(); virtual void vfn_0x54_00414290(); virtual void vfn_0x58_00414290(); virtual void vfn_0x5c_00414290();
	virtual void vfn_0x60_00414290(); virtual void vfn_0x64_00414290(); virtual void vfn_0x68_00414290(); virtual void vfn_0x6c_00414290(); virtual void vfn_0x70_00414290(); virtual void vfn_0x74_00414290();
	virtual void vfn_0x78_00414290(); virtual void vfn_0x7c_00414290(); virtual void vfn_0x80_00414290(); virtual void vfn_0x84_00414290(); virtual void vfn_0x88_00414290(); virtual void vfn_0x8c_00414290();
	virtual void vfn_0x90_00414290(); virtual void vfn_0x94_00414290(); virtual void vfn_0x98_00414290(); virtual void vfn_0x9c_00414290(); virtual void vfn_0xa0_00414290(); virtual void vfn_0xa4_00414290();
	virtual void vfn_0xa8_00414290(); virtual void vfn_0xac_00414290(); virtual void vfn_0xb0_00414290(); virtual void vfn_0xb4_00414290(); virtual void vfn_0xb8_00414290(); virtual void vfn_0xbc_00414290();
	virtual void ReleaseOccupantList(tOccupantList_00414290 &occupants);   // +0xc0
};
class cISC4ResidentialSimulator_00414290
{
public:
	virtual void vfn_0x00_00414290(); virtual void vfn_0x04_00414290(); virtual void vfn_0x08_00414290(); virtual void vfn_0x0c_00414290(); virtual void vfn_0x10_00414290(); virtual void vfn_0x14_00414290();
	virtual void vfn_0x18_00414290(); virtual void vfn_0x1c_00414290(); virtual void vfn_0x20_00414290(); virtual void vfn_0x24_00414290(); virtual void vfn_0x28_00414290(); virtual void vfn_0x2c_00414290();
	virtual void vfn_0x30_00414290(); virtual void vfn_0x34_00414290();
	virtual void GetSchoolSystemTotals(cBuildingInfo_00414290 &info, const tBuildingTypes_00414290 &types);   // +0x38
	virtual void GetHospitalSystemTotals(cBuildingInfo_00414290 &info, const tBuildingTypes_00414290 &types);      // +0x3c
	virtual int GetPopulation();                                                        // +0x40
	virtual void vfn_0x44_00414290(); virtual void vfn_0x48_00414290(); virtual void vfn_0x4c_00414290();
	virtual void GetOccupantFundingPercentages(cISC4Occupant_00414290 *building, float *local, float *department, bool isEducation);   // +0x50
	virtual void vfn_0x54_00414290(); virtual void vfn_0x58_00414290(); virtual void vfn_0x5c_00414290(); virtual void vfn_0x60_00414290(); virtual void vfn_0x64_00414290();
	virtual void GetSchoolQueryData_00414290(cISC4Occupant_00414290 *building, cBuildingInfo_00414290 &info);   // +0x68
	virtual void GetHospitalQueryData_00414290(cISC4Occupant_00414290 *building, cBuildingInfo_00414290 &info);      // +0x6c
	virtual void vfn_0x70_00414290(); virtual void vfn_0x74_00414290(); virtual void vfn_0x78_00414290(); virtual void vfn_0x7c_00414290(); virtual void vfn_0x80_00414290(); virtual void vfn_0x84_00414290();
	virtual void vfn_0x88_00414290(); virtual void vfn_0x8c_00414290(); virtual void vfn_0x90_00414290(); virtual void vfn_0x94_00414290(); virtual void vfn_0x98_00414290(); virtual void vfn_0x9c_00414290();
	virtual void vfn_0xa0_00414290(); virtual void vfn_0xa4_00414290(); virtual void vfn_0xa8_00414290(); virtual void vfn_0xac_00414290(); virtual void vfn_0xb0_00414290(); virtual void vfn_0xb4_00414290();
	virtual void vfn_0xb8_00414290();
	virtual void GetSchoolBuildings(tOccupantList_00414290 &buildings, const tBuildingTypes_00414290 &types);   // +0xbc
	virtual void vfn_0xc0_00414290();
	virtual void GetHospitalBuildings(tOccupantList_00414290 &buildings, const tBuildingTypes_00414290 &types);      // +0xc4
};

// Handed to the scripts together with a value: the object the text links to.
class cISC4AdviceSubject_00414290 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00414290(); virtual void vfn_0x10_00414290(); virtual void vfn_0x14_00414290(); virtual void vfn_0x18_00414290();
	virtual void SetObject(cIGZUnknown *target);   // +0x1c
};
class cISC4AdvisorScript_00414290
{
public:
	virtual void vfn_0x00_00414290(); virtual void vfn_0x04_00414290(); virtual void vfn_0x08_00414290(); virtual void vfn_0x0c_00414290(); virtual void vfn_0x10_00414290(); virtual void vfn_0x14_00414290();
	virtual void vfn_0x18_00414290(); virtual void vfn_0x1c_00414290(); virtual void vfn_0x20_00414290(); virtual void vfn_0x24_00414290(); virtual void vfn_0x28_00414290(); virtual void vfn_0x2c_00414290();
	virtual void vfn_0x30_00414290();
	virtual void SetVariable(const char *name, double value);                             // +0x34
	virtual void SetLinkVariable(const char *name, double value, cISC4AdviceSubject_00414290 *link); // +0x38
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0c
};
cIGZCOM *GZCOM();   // 0x0090DDF1

extern cISC4AdvisorScript_00414290 *DAT_00b207c0_00414290;
extern cISC4ResidentialSimulator_00414290 *DAT_00b43da4_00414290;
extern cISC4OccupantManager_00414290 *DAT_00b43d0c_00414290;
extern const tBuildingTypes_00414290 kElementarySchools_00b207e8, kHighSchools_00b207f4, kColleges_00b20800, kSchools_00b2080c_00414290;
extern const tBuildingTypes_00414290 kMuseums_00b20824, kLibraries_00b20830_00414290;
extern const tBuildingTypes_00414290 kHospitals_00b2083c, kClinics_00b20848, kHealthBuildings_00b20854_00414290;

class cSC4AdvisorHQ_00414290
{
public:
	void UpdateOccupantVariables();
};

// Links the value of a variable to the building it belongs to.
#define SET_WORST_BUILDING_00414290(NAME, VALUE, BUILDING) \
	link = 0; \
	if (BUILDING) \
	{ \
		BUILDING->QueryInterface(1, target.AsPPVoid()); \
		GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, link.AsPPVoid()); \
		link->SetObject(target); \
	} \
	script->SetLinkVariable(NAME, VALUE, link);

// Empties the list and reports the building with the least funding and the one with the lowest grade.
// The original repeats this code for each of the five kinds of building.
#define SET_WORST_BUILDINGS_00414290(GET_INFO, IS_EDUCATION, FUNDING_NAME, GRADE_NAME) \
	{ \
		lowestGraded = 0; \
		leastFunded = 0; \
		leastFunding = 3.402823466e+38f; \
		lowestGrade = 3.402823466e+38f; \
		if (count != 0.0f) \
		{ \
			while (!buildings.empty()) \
			{ \
				cISC4Occupant_00414290 *building = buildings.back(); \
				simulator->GetOccupantFundingPercentages(building, &localFunding, &departmentFunding, IS_EDUCATION); \
				if (localFunding < leastFunding) \
				{ \
					leastFunded = building; \
					leastFunding = localFunding; \
				} \
				simulator->GET_INFO(building, info); \
				float grade = info.grade * 100.0f; \
				if (grade < lowestGrade) \
				{ \
					lowestGrade = grade; \
					lowestGraded = building; \
				} \
				building->Release(); \
				buildings.pop_back(); \
			} \
		} \
		SET_WORST_BUILDING_00414290(FUNDING_NAME, leastFunding * 100.0f, leastFunded) \
		SET_WORST_BUILDING_00414290(GRADE_NAME, lowestGrade, lowestGraded) \
	}

#pragma code_seg(".text$00414290")
void cSC4AdvisorHQ_00414290::UpdateOccupantVariables()
{
	cISC4AdvisorScript_00414290 *script = DAT_00b207c0_00414290;
	cISC4ResidentialSimulator_00414290 *simulator = DAT_00b43da4_00414290;
	cISC4OccupantManager_00414290 *occupantManager = DAT_00b43d0c_00414290;
	cBuildingInfo_00414290 info;
	tOccupantList_00414290 buildings;
	float localFunding = 0.0f;
	float departmentFunding = 0.0f;
	cRZAutoRefCount<cISC4AdviceSubject_00414290> link;
	cRZAutoRefCount<cIGZUnknown> target;
	// One variable each for all five kinds of building: they keep their stack slots in the original.
	cISC4Occupant_00414290 *leastFunded;
	float leastFunding;
	cISC4Occupant_00414290 *lowestGraded;
	float lowestGrade;

	occupantManager->ReleaseOccupantList(buildings);
	simulator->GetHospitalBuildings(buildings, kHospitals_00b2083c);
	float count = (float)buildings.size();
	float healthBuildingCount = count;
	script->SetVariable("g_num_hospitals", count);
	SET_WORST_BUILDINGS_00414290(GetHospitalQueryData_00414290, false, "l_hospital_funding_l", "l_hospital_grade_l")

	occupantManager->ReleaseOccupantList(buildings);
	simulator->GetHospitalBuildings(buildings, kClinics_00b20848);
	count = (float)buildings.size();
	healthBuildingCount += count;
	script->SetVariable("g_num_clinics", count);
	SET_WORST_BUILDINGS_00414290(GetHospitalQueryData_00414290, false, "l_clinic_funding_l", "l_clinic_grade_l")

	simulator->GetHospitalSystemTotals(info, kHealthBuildings_00b20854_00414290);
	script->SetVariable("g_health_coverage_p", (float)info.served / (simulator->GetPopulation() + 1.0f) * 100.0f);
	float averageGrade = 0.0f;
	if (healthBuildingCount > 0.0f)
		averageGrade = info.grade / healthBuildingCount * 100.0f;
	script->SetVariable("ga_health_grade", averageGrade);

	occupantManager->ReleaseOccupantList(buildings);
	simulator->GetSchoolBuildings(buildings, kSchools_00b2080c_00414290);
	count = (float)buildings.size();
	script->SetVariable("g_num_schools", count);
	SET_WORST_BUILDINGS_00414290(GetSchoolQueryData_00414290, true, "l_school_funding_l", "l_school_grade_l")
	simulator->GetSchoolSystemTotals(info, kSchools_00b2080c_00414290);
	averageGrade = 0.0f;
	if (count > 0.0f)
		averageGrade = info.grade / count * 100.0f;
	script->SetVariable("ga_school_grade", averageGrade);

	occupantManager->ReleaseOccupantList(buildings);
	simulator->GetSchoolBuildings(buildings, kMuseums_00b20824);
	count = (float)buildings.size();
	script->SetVariable("g_num_museums", count);
	SET_WORST_BUILDINGS_00414290(GetSchoolQueryData_00414290, true, "l_museum_funding_l", "l_museum_grade_l")
	simulator->GetSchoolSystemTotals(info, kMuseums_00b20824);
	script->SetVariable("g_num_museum_served", info.served);
	averageGrade = 0.0f;
	if (count > 0.0f)
		averageGrade = info.grade / count * 100.0f;
	script->SetVariable("ga_museum_grade", averageGrade);

	occupantManager->ReleaseOccupantList(buildings);
	simulator->GetSchoolBuildings(buildings, kLibraries_00b20830_00414290);
	count = (float)buildings.size();
	script->SetVariable("g_num_libraries", count);
	SET_WORST_BUILDINGS_00414290(GetSchoolQueryData_00414290, true, "l_library_funding_l", "l_library_grade_l")
	simulator->GetSchoolSystemTotals(info, kLibraries_00b20830_00414290);
	script->SetVariable("g_num_library_served", info.served);
	averageGrade = 0.0f;
	if (count > 0.0f)
		averageGrade = info.grade / count * 100.0f;
	script->SetVariable("ga_library_grade", averageGrade);

	simulator->GetSchoolSystemTotals(info, kSchools_00b2080c_00414290);
	script->SetVariable("g_education_coverage_p", (float)info.served / (simulator->GetPopulation() + 1.0f) * 100.0f);

	occupantManager->ReleaseOccupantList(buildings);
	simulator->GetSchoolBuildings(buildings, kSchools_00b2080c_00414290);
	script->SetVariable("g_num_educational_buildings", buildings.size());
	occupantManager->ReleaseOccupantList(buildings);
	simulator->GetSchoolBuildings(buildings, kElementarySchools_00b207e8);
	script->SetVariable("g_num_elem_schools", buildings.size());
	occupantManager->ReleaseOccupantList(buildings);
	simulator->GetSchoolBuildings(buildings, kHighSchools_00b207f4);
	script->SetVariable("g_num_high_schools", buildings.size());
	occupantManager->ReleaseOccupantList(buildings);
	simulator->GetSchoolBuildings(buildings, kColleges_00b20800);
	script->SetVariable("g_num_colleges", buildings.size());
	occupantManager->ReleaseOccupantList(buildings);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
