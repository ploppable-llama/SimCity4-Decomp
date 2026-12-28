// flags: o1
// CPU speed from a loop of bit scans whose length in processor cycles is known, for processors without a time
// stamp counter (unoptimized code: compiled without /O; the stack slots follow the names of the locals).
#include <windows.h>
#include "sc4_asm.h"

#pragma optimize("sg", off)

struct cCpuSample_00893280
{
	unsigned cycles;
	unsigned elapsed;    // in microseconds
	unsigned mhzRaw;
	unsigned mhz;        // rounded
};

// cycles: what RunBitScans takes on this processor
#pragma code_seg(".text$00893280")
cCpuSample_00893280 RZMeasureCpuSpeedLoop_00893280(unsigned cycles)
{
	unsigned speed = 0;
	unsigned elapsed = 0;
	LARGE_INTEGER end;
	unsigned fastest = 0xFFFFFFFF;
	cCpuSample_00893280 measurement = {};
	int repeat;
	unsigned time;
	LARGE_INTEGER beginTime;
	LARGE_INTEGER ticksPerSecond;
	if (QueryPerformanceFrequency(&ticksPerSecond))
	{
		for (repeat = 0; repeat < 10; repeat++)
		{
			QueryPerformanceCounter(&beginTime);
			RunBitScans();
			QueryPerformanceCounter(&end);
			elapsed = end.LowPart - beginTime.LowPart;
			if (elapsed < fastest)
				fastest = elapsed;
		}
		time = fastest;
		time *= 100000;
		time = time / (ticksPerSecond.LowPart / 10);
		if (time % ticksPerSecond.LowPart > ticksPerSecond.LowPart / 2)
			time++;
		speed = cycles / time;
		measurement.mhzRaw = speed;
		if (cycles % time > time / 2)
			speed++;
		measurement.cycles = cycles;
		measurement.elapsed = time;
		measurement.mhz = speed;
	}
	return measurement;
}
#pragma code_seg()
