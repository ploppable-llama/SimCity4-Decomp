// cSC4LimitTimer
// A time limit on the processor's time stamp counter: Start() sets the deadline, IsExpired() tests it.
#include <windows.h>
#include "sc4_rdtsc.h"

extern float gTicksPerMillisecond;       // 0x00B0A83C
extern float gMillisecondsPerTick;       // 0x00B0A840

class cSC4LimitTimer_0068BF50
{
public:
	void Start(int milliseconds);
	bool IsExpired() const;
	int GetMillisecondsLeft() const;
private:
	__int64 deadline;
};

#pragma code_seg(".text$0068BF50")
void cSC4LimitTimer_0068BF50::Start(int milliseconds)
{
	deadline = ReadTimeStampCounter() + (__int64)(milliseconds * gTicksPerMillisecond);
}

#pragma code_seg(".text$0068BF80")
bool cSC4LimitTimer_0068BF50::IsExpired() const
{
	return deadline - ReadTimeStampCounter() < 0;
}

#pragma code_seg(".text$0070E2B0")
int cSC4LimitTimer_0068BF50::GetMillisecondsLeft() const
{
	int milliseconds = (int)((deadline - ReadTimeStampCounter()) * gMillisecondsPerTick);
	return milliseconds > 1 ? milliseconds : 1;
}
#pragma code_seg()
