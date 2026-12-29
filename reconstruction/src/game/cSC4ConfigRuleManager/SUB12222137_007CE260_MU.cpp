#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#define SLOT_(n) virtual void vfn_##n();
#define SLOT_007CE260(n) SLOT_(n)
#define SLOT4_007CE260(n) SLOT_007CE260(n##0) SLOT_007CE260(n##4) SLOT_007CE260(n##8) SLOT_007CE260(n##c)

class cRZTextFile_007CE260
{
public:
	SLOT4_007CE260(0x0)
	virtual bool IsOpen() const;                                                 // +0x10
	bool WriteLine_007CE260(const void *data, uint32_t byteCount);                        // 0x009306DE
};

// the property container (0x40), names of the methods are guesses
class cIGZProperties_007CE260 : public cIGZUnknown
{
public:
	virtual int GetBoolCount();                                                  // +0x0c
	virtual int GetIntCount();                                                   // +0x10
	virtual int GetFloatCount();                                                 // +0x14
	virtual bool GetBool(int index);                                             // +0x18
	virtual int GetInt(int index);                                               // +0x1c
	virtual float GetFloat(int index);                                           // +0x20
	SLOT_007CE260(0x24) SLOT_007CE260(0x28) SLOT_007CE260(0x2c) SLOT_007CE260(0x30) SLOT_007CE260(0x34) SLOT_007CE260(0x38)
	virtual const char *GetBoolName(int index);                                  // +0x3c
	virtual const char *GetIntName(int index);                                   // +0x40
	virtual const char *GetFloatName(int index);                                 // +0x44
};

struct cGraphicsOptions_007CE260
{
	char pad_0x000[0xf0d];
	uint8_t level[0x20];               // +0xf0d
};

class cISC4App_007CE260
{
public:
	SLOT4_007CE260(0x0) SLOT4_007CE260(0x1) SLOT4_007CE260(0x2) SLOT4_007CE260(0x3) SLOT4_007CE260(0x4) SLOT4_007CE260(0x5) SLOT4_007CE260(0x6) SLOT4_007CE260(0x7)
	SLOT4_007CE260(0x8) SLOT_007CE260(0x90) SLOT_007CE260(0x94)
	virtual cGraphicsOptions_007CE260 *GetPreferences();                              // +0x98
};
extern cISC4App_007CE260 *gSC4App_007CE260;                                                            // 0x00B43C94

class cSC4ConfigRuleManager_007CE260
{
public:
	SLOT4_007CE260(0x0) SLOT_007CE260(0x10) SLOT_007CE260(0x14) SLOT_007CE260(0x18)
	virtual int GetRecommendedLevel_007CE260(int option);                                 // +0x1c
	void LogOptions();

	cRZString &LogLine_007CE260() { return logLine; }
	cRZTextFile_007CE260 &LogFile_007CE260() { return logFile; }

	char pad_0x04[0x3c];
	cRZAutoRefCount<cIGZProperties_007CE260> properties;          // +0x40
	cRZString logPath;                                       // +0x44
	cRZString logLine;                                       // +0x58
	cRZTextFile_007CE260 logFile;                                     // +0x6c
};

// writes one formatted line when the log file is open
#define LOG_007CE260(arguments) if (LogFile_007CE260().IsOpen()) { LogLine_007CE260().Sprintf arguments; LogFile_007CE260().WriteLine_007CE260(LogLine_007CE260().c_str(), LogLine_007CE260().size()); }

#pragma code_seg(".text$007CE260")
void cSC4ConfigRuleManager_007CE260::LogOptions()
{
	if (!LogFile_007CE260().IsOpen())
		return;
	LOG_007CE260(("Options"))
	LOG_007CE260(("-------"))
	cGraphicsOptions_007CE260 *options = gSC4App_007CE260->GetPreferences();
	if (options)
	{
		LOG_007CE260(("Visual Effects       current: %3d recommended: %3d", options->level[0], GetRecommendedLevel_007CE260(0)))
		LOG_007CE260(("Cars/Sims            current: %3d recommended: %3d", options->level[1], GetRecommendedLevel_007CE260(1)))
		LOG_007CE260(("Shadows              current: %3d recommended: %3d", options->level[2], GetRecommendedLevel_007CE260(2)))
		LOG_007CE260(("Atmospheric effects  current: %3d recommended: %3d", options->level[4], GetRecommendedLevel_007CE260(4)))
		LOG_007CE260(("Water effects        current: %3d recommended: %3d", options->level[5], GetRecommendedLevel_007CE260(5)))
		LOG_007CE260(("Software/Hardware    current: %3d recommended: %3d", options->level[6], GetRecommendedLevel_007CE260(6)))
		LOG_007CE260(("Cursor               current: %3d recommended: %3d", options->level[7], GetRecommendedLevel_007CE260(7)))
		LOG_007CE260(("VariableSpeedAutomata current: %3d recommended: %3d", options->level[11], GetRecommendedLevel_007CE260(10)))
		LOG_007CE260(("Translucent UI       current: %3d recommended: %3d", options->level[8], GetRecommendedLevel_007CE260(8)))
		LOG_007CE260(("Graphic Detail       current: %3d recommended: %3d", options->level[9], GetRecommendedLevel_007CE260(9)))
		LOG_007CE260(("Building Load Speed  current: %3d recommended: %3d", options->level[27], GetRecommendedLevel_007CE260(15)))
		LOG_007CE260(("Texture Quality      current: %3d recommended: %3d", options->level[3], GetRecommendedLevel_007CE260(3)))
	}
	LOG_007CE260((""))
	LOG_007CE260(("Properties"))
	LOG_007CE260(("-------"))

	for (int i = 0; i < properties->GetBoolCount(); i++)
		LOG_007CE260(("%s = %s", properties->GetBoolName(i), properties->GetBool(i) ? "true" : "false"))
	LOG_007CE260((""))
	for (int i = 0; i < properties->GetIntCount(); i++)
		LOG_007CE260(("%s = %d", properties->GetIntName(i), properties->GetInt(i)))
	LOG_007CE260((""))
	for (int i = 0; i < properties->GetFloatCount(); i++)
		LOG_007CE260(("%s = %g", properties->GetFloatName(i), (double)properties->GetFloat(i)))
	LOG_007CE260((""))
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
