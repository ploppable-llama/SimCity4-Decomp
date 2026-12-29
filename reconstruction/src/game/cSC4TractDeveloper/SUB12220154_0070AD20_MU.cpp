#include <list>
#include <set>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISC4LotConfiguration_0070AD20;
void *__cdecl operator new(unsigned size);   // 0x005E55E0
struct cISC4BuildingDevelopmentSimulator_0070AD20 { V16 V16 V16 V4 V4 V1 virtual bool CheatDebugGrowth(); };   // +0xe4
struct cTract_0070AD20
{
	cTract_0070AD20();                                    // 0x00707680
	cTract_0070AD20 &operator=(const cTract_0070AD20 &other);      // 0x00707240
	int field_0x0[0xa4 / 4];                     // TODO(layout): member types are in the source of 0x00707240
};
typedef std::set<cISC4LotConfiguration_0070AD20 *> ConfigurationSet_0070AD20;
typedef std::vector<cTract_0070AD20 *> TractVector_0070AD20;
struct cBuildAttempt_0070AD20
{
	bool field_0x0;
	ConfigurationSet_0070AD20 configurations;             // +0x04
	TractVector_0070AD20 tracts;                          // +0x10
	int field_0x1c;
	int field_0x20;
	int field_0x24;
	int field_0x28;
	int field_0x2c;
	int lastResult;                              // +0x30
};
struct cSC4TractDeveloper_0070AD20
{
	char pad_0x0[0x1c];
	cISC4BuildingDevelopmentSimulator_0070AD20 *simulator;   // +0x1c
	char pad_0x20[0xc8 - 0x20];
	bool field_0xc8;
	char pad_0xc9[0xd8 - 0xc9];
	ConfigurationSet_0070AD20 configurations;             // +0xd8
	TractVector_0070AD20 tracts;                          // +0xe4
	int field_0xf0;
	int field_0xf4;
	int field_0xf8;
	int field_0xfc;
	int field_0x100;
	std::list<int> *results;                     // +0x104
	char pad_0x108[0x16c - 0x108];
	std::list<cBuildAttempt_0070AD20> attempts;           // +0x16c
	void RecordBuildAttempt();
};
#pragma code_seg(".text$0070AD20")
void cSC4TractDeveloper_0070AD20::RecordBuildAttempt()
{
	if (simulator->CheatDebugGrowth())
	{
		cBuildAttempt_0070AD20 attempt;
		attempt.field_0x0 = field_0xc8;
		attempt.configurations = configurations;
		attempt.field_0x1c = field_0xf0;
		attempt.field_0x20 = field_0xf4;
		attempt.lastResult = results->back();
		attempt.field_0x24 = field_0xf8;
		attempt.field_0x28 = field_0xfc;
		attempt.field_0x2c = field_0x100;
		for (TractVector_0070AD20::iterator it = tracts.begin(); it != tracts.end(); ++it)
		{
			cTract_0070AD20 *source = *it;
			cTract_0070AD20 *copy = new cTract_0070AD20;
			*copy = *source;
			attempt.tracts.push_back(copy);
		}
		attempts.push_back(attempt);
	}
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
