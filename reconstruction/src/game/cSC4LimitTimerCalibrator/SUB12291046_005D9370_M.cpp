// Keeps a running estimate of the processor's tick rate against the performance counter.
// The time stamp counter is read through sc4_asm.h (cpuid; rdtsc in the original).
#include "sc4_asm.h"
void __cdecl QueryCounter_005D9370(__int64 *counter);          // 0x0088FF19

struct cTickRateFilter_005D9370
{
	float ratePerTick;                                // +0x00, smoothed
	__int64 lastTicks;                                // +0x08
	__int64 lastCounter;                              // +0x10
	unsigned __int64 interval;                        // +0x18, least counter distance between two updates
	float unitsPerCount;                              // +0x20
	void Update();
};
#pragma code_seg(".text$005D9370")
void cTickRateFilter_005D9370::Update()
{
	__int64 counter, ticks;
	QueryCounter_005D9370(&counter);
	QueryTimeStampCounter(&ticks);
	__int64 counterDelta = counter - lastCounter;
	if ((unsigned __int64)counterDelta > interval)
	{
		float ticksDelta = (float)(ticks - lastTicks);
		if (ticksDelta > 0.0f)
			ratePerTick = ratePerTick * 0.9f + unitsPerCount / ticksDelta * (float)counterDelta * 0.1f;
		lastCounter = counter;
		lastTicks = ticks;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
