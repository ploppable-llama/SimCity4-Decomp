// cSC4ResidentialSimulator::GetSchoolSystemRating: the city's school coverage
// rating, students served per resident, clamped to the maximum rating
// (twin of GetHealthSystemRating, 0x006F9DD0).
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

class cISC4Occupant;

// query data filled per school (layout shared with 0x006FA070; TODO(layout) names)
struct cSC4SchoolQueryData
{
	cRZString name;
	int stat14;
	int students;   // +0x18
	int stat1C;
	int stat20;
	int stat24;
	float rating;   // +0x28
	int stat2C;
	int stat30;
	int stat34;
	int pad_0x38[2];
	cSC4SchoolQueryData() : rating(0), stat2C(0), stat34(0) {}
};

struct OccupantListNode { OccupantListNode *next; OccupantListNode *prev; cISC4Occupant *occupant; };

struct OccupantListVector
{
	OccupantListNode **first, **last, **endOfStorage;
	unsigned int size() const { return (unsigned int)(last - first); }
	OccupantListNode *operator[](unsigned int i) const { return first[i]; }
};

extern float g_ratingMin;   // 0x00B4AF90
extern float g_ratingMax;   // 0x00B0D440

class cSC4ResidentialSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual float *GetSchoolSystemRating(float *rating);
	virtual float *GetHealthSystemRating(float *rating);
	virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual int GetPopulation();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void GetSchoolQueryData(cISC4Occupant *occupant, cSC4SchoolQueryData &data);

	char pad_0x04[0x1A4];
	OccupantListVector schools;     // +0x1A8
	OccupantListVector hospitals;   // +0x1B4
};

#pragma code_seg(".text$006F9F20")
float *cSC4ResidentialSimulator::GetSchoolSystemRating(float *rating)
{
	unsigned int students = 0;
	cSC4SchoolQueryData data;
	float result;
	for (unsigned int i = 0; i < schools.size(); i++)
	{
		OccupantListNode *head = schools[i];
		for (OccupantListNode *node = head->next; node != head; node = node->next)
		{
			GetSchoolQueryData(node->occupant, data);
			students += data.students;
		}
	}
	if (students)
	{
		if (GetPopulation())
			result = (float)students / (float)GetPopulation();
		else
			result = g_ratingMax;
	}
	else
		result = g_ratingMin;
	if (result > g_ratingMax)
		result = g_ratingMax;
	*rating = result;
	return rating;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006F9F20
