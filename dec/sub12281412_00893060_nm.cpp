// flags: o1
// CPU speed from the time stamp counter against the performance counter, middle one of three samples
// (unoptimized code: compiled without /O; the stack slots follow the names of the locals).
#include <windows.h>
#include <algorithm>

#pragma optimize("sg", off)

#ifdef SC4_SUPPORTS_RDTSC
#define READ_TIME_STAMP_COUNTER(ticks) __asm { \
	__asm rdtsc \
	__asm mov dword ptr [ticks], eax \
	__asm mov dword ptr [ticks + 4], edx }
#else
// portable: the performance counter stands for the time stamp counter (it counts in another unit than processor cycles)
#define READ_TIME_STAMP_COUNTER(ticks) QueryPerformanceCounter((LARGE_INTEGER *)&ticks)
#endif

struct cCpuSample
{
	unsigned cycles;
	unsigned elapsed;
	unsigned mhzRaw;
	unsigned mhz;
};
struct cCpuSampleLess
{
	bool operator()(const cCpuSample &a, const cCpuSample &b) const { return a.mhz < b.mhz; }
};

#pragma code_seg(".text$00893060")
cCpuSample RZMeasureCpuSpeedRdtsc()
{
	cCpuSample samples[3] = { 0 };
	__int64 counterFrequency;
	if (QueryPerformanceFrequency((LARGE_INTEGER *)&counterFrequency))
	{
		for (int i = 0; i < 3; i++)
		{
			__int64 clocks;
			__int64 last;
			__int64 deadline;
			int priority;
			__int64 total;
			__int64 startCount;
			__int64 beforeStart;
			__int64 delay;       // cost of one reading of the performance counter, halved
			double rate;
			priority = GetThreadPriority(GetCurrentThread());
			deadline = counterFrequency / 20;
			SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL);
			Sleep(0);
			QueryPerformanceCounter((LARGE_INTEGER *)&beforeStart);
			QueryPerformanceCounter((LARGE_INTEGER *)&startCount);
			deadline += startCount;
			READ_TIME_STAMP_COUNTER(clocks);
			while (QueryPerformanceCounter((LARGE_INTEGER *)&last) && last - deadline < 0)
				;
			{
				__int64 endClocks;
				READ_TIME_STAMP_COUNTER(endClocks);
				clocks = endClocks - clocks;
			}
			SetThreadPriority(GetCurrentThread(), priority);
			total = last - startCount;
			delay = (startCount - beforeStart) >> 1;
			if (total < delay)
				total = 0;
			else
				total -= delay;
			samples[i].cycles = (unsigned)clocks;
			samples[i].elapsed = (unsigned)total;
			if (total)
			{
				rate = (double)clocks * (double)counterFrequency / ((double)total * 1000000.0);
				samples[i].mhzRaw = samples[i].mhz = (unsigned)rate;
			}
		}
		std::sort(samples, samples + 3, cCpuSampleLess());
	}
	return samples[1];
}
#pragma code_seg()
