#include <list>
#include <set>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISC4LotConfiguration;
void *__cdecl operator new(unsigned size);   // 0x005E55E0
struct cISC4BuildingDevelopmentSimulator { V16 V16 V16 V4 V4 V1 virtual bool IsRecordingAttempts(); };   // +0xe4
struct cTract
{
	cTract();                                    // 0x00707680
	cTract &operator=(const cTract &other);      // 0x00707240
	int field_0x0[0xa4 / 4];                     // TODO(layout): member types are in the source of 0x00707240
};
typedef std::set<cISC4LotConfiguration *> ConfigurationSet;
typedef std::vector<cTract *> TractVector;
struct cBuildAttempt
{
	bool field_0x0;
	ConfigurationSet configurations;             // +0x04
	TractVector tracts;                          // +0x10
	int field_0x1c;
	int field_0x20;
	int field_0x24;
	int field_0x28;
	int field_0x2c;
	int lastResult;                              // +0x30
};
struct cSC4TractDeveloper
{
	char pad_0x0[0x1c];
	cISC4BuildingDevelopmentSimulator *simulator;   // +0x1c
	char pad_0x20[0xc8 - 0x20];
	bool field_0xc8;
	char pad_0xc9[0xd8 - 0xc9];
	ConfigurationSet configurations;             // +0xd8
	TractVector tracts;                          // +0xe4
	int field_0xf0;
	int field_0xf4;
	int field_0xf8;
	int field_0xfc;
	int field_0x100;
	std::list<int> *results;                     // +0x104
	char pad_0x108[0x16c - 0x108];
	std::list<cBuildAttempt> attempts;           // +0x16c
	void RecordBuildAttempt();
};
#pragma code_seg(".text$0070AD20")
void cSC4TractDeveloper::RecordBuildAttempt()
{
	if (simulator->IsRecordingAttempts())
	{
		cBuildAttempt attempt;
		attempt.field_0x0 = field_0xc8;
		attempt.configurations = configurations;
		attempt.field_0x1c = field_0xf0;
		attempt.field_0x20 = field_0xf4;
		attempt.lastResult = results->back();
		attempt.field_0x24 = field_0xf8;
		attempt.field_0x28 = field_0xfc;
		attempt.field_0x2c = field_0x100;
		for (TractVector::iterator it = tracts.begin(); it != tracts.end(); ++it)
		{
			cTract *source = *it;
			cTract *copy = new cTract;
			*copy = *source;
			attempt.tracts.push_back(copy);
		}
		attempts.push_back(attempt);
	}
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
