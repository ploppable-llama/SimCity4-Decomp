// flags: o1
// cRZTimer (Mac symbols name it): mode (Units) at +0, start at +8, accumulated
// at +0x10 (64-bit). Mode 0 = time stamp counter (cpuid; rdtsc), otherwise QueryPerformanceCounter.
#include <windows.h>
#include "sc4_rdtsc.h"
#include "gzcom.h"

extern unsigned __int64 gTimerOverhead;   // 0x00B54358
extern float gUnitsA2, gUnitsA3, gUnitsA4, gUnitsA5, gUnitsA6;  // 0xB54360..0xB54370
extern float gUnitsB2, gUnitsB3, gUnitsB4, gUnitsB5, gUnitsB6;  // 0xB54374..0xB54384

class cRZTimer
{
public:
	cRZTimer(int m) { mode = m; start = 0; elapsed = 0; }
	uint32_t GetElapsedTime();
	void GetElapsedTime(unsigned __int64 *out);
	void GetElapsedTime(float *out);
	void SetElapsedTime(unsigned __int64 v);
	void SetElapsedTime(float v);
	void Restart();
	void Stop();
	int mode;
	int pad;
	unsigned __int64 start;
	unsigned __int64 elapsed;
};

class cSpinTimer : public cRZTimer
{
public:
	void Start();
};

#define NOW(dst) \
	{ if (mode == 0) QueryTimeStampCounter((__int64 *)&dst); \
	else QueryPerformanceCounter((LARGE_INTEGER *)&dst); }

#define ACCUM \
	unsigned __int64 e = elapsed; \
	if (start) \
	{ \
		unsigned __int64 now; \
		NOW(now) \
		unsigned __int64 d = now - start; \
		if (d > gTimerOverhead) \
			e += d - gTimerOverhead; \
		else \
			e += 1; \
	}

#pragma code_seg(".text$00890198")
uint32_t cRZTimer::GetElapsedTime()
{
	ACCUM
	switch (mode)
	{
	case 0:
	case 1:
		return (uint32_t)e;
	case 2: return (uint32_t)((float)(__int64)e * gUnitsA2);
	case 3: return (uint32_t)((float)(__int64)e * gUnitsA3);
	case 4: return (uint32_t)((float)(__int64)e * gUnitsA4);
	case 5: return (uint32_t)((float)(__int64)e * gUnitsA5);
	case 6: return (uint32_t)((float)(__int64)e * gUnitsA6);
	}
	return 0;
}

#pragma code_seg(".text$00890279")
void cRZTimer::GetElapsedTime(unsigned __int64 *out)
{
	ACCUM
	switch (mode)
	{
	case 0:
	case 1:
		*out = e;
		return;
	case 2: *out = (uint32_t)((float)(__int64)e * gUnitsA2); return;
	case 3: *out = (uint32_t)((float)(__int64)e * gUnitsA3); return;
	case 4: *out = (uint32_t)((float)(__int64)e * gUnitsA4); return;
	case 5: *out = (uint32_t)((float)(__int64)e * gUnitsA5); return;
	case 6: *out = (uint32_t)((float)(__int64)e * gUnitsA6); return;
	}
	*out = 0;
}

#pragma code_seg(".text$00890377")
void cRZTimer::GetElapsedTime(float *out)
{
	ACCUM
	switch (mode)
	{
	case 0:
	case 1:
		*out = (float)(__int64)e;
		return;
	case 2: *out = (float)((float)(__int64)e * gUnitsA2); return;
	case 3: *out = (float)((float)(__int64)e * gUnitsA3); return;
	case 4: *out = (float)((float)(__int64)e * gUnitsA4); return;
	case 5: *out = (float)((float)(__int64)e * gUnitsA5); return;
	case 6: *out = (float)((float)(__int64)e * gUnitsA6); return;
	default: *out = 0.0f; return;
	}
}

#pragma code_seg(".text$0089045A")
void cRZTimer::SetElapsedTime(unsigned __int64 v)
{
	switch (mode)
	{
	case 0:
	case 1:
		elapsed = v;
		break;
	case 2: elapsed = (__int64)((float)(__int64)v * gUnitsB2); break;
	case 3: elapsed = (__int64)((float)(__int64)v * gUnitsB3); break;
	case 4: elapsed = (__int64)((float)(__int64)v * gUnitsB4); break;
	case 5: elapsed = (__int64)((float)(__int64)v * gUnitsB5); break;
	case 6: elapsed = (__int64)((float)(__int64)v * gUnitsB6); break;
	}
	if (mode == 0)
		NOW(start)
	else
		QueryPerformanceCounter((LARGE_INTEGER *)&start);
}

#pragma code_seg(".text$0089058F")
void cSpinTimer::Start()
{
	if (mode == 0)
		NOW(start)
	else
		QueryPerformanceCounter((LARGE_INTEGER *)&start);
	elapsed = 0;
}
#pragma code_seg(".text$00890501")
void cRZTimer::SetElapsedTime(float v)
{
	switch (mode)
	{
	case 0:
	case 1:
		elapsed = (__int64)v;
		break;
	case 2: elapsed = (__int64)(gUnitsB2 * v); break;
	case 3: elapsed = (__int64)(gUnitsB3 * v); break;
	case 4: elapsed = (__int64)(gUnitsB4 * v); break;
	case 5: elapsed = (__int64)(gUnitsB5 * v); break;
	case 6: elapsed = (__int64)(gUnitsB6 * v); break;
	}
	if (mode == 0)
		NOW(start)
	else
		QueryPerformanceCounter((LARGE_INTEGER *)&start);
}

#pragma code_seg(".text$008905C4")
void cRZTimer::Restart()
{
	if (mode == 0)
		NOW(start)
	else
		QueryPerformanceCounter((LARGE_INTEGER *)&start);
}

#pragma code_seg(".text$008905F0")
void cRZTimer::Stop()
{
	if (start)
	{
		unsigned __int64 now;
		QueryPerformanceCounter((LARGE_INTEGER *)&now);
		unsigned __int64 d = now - start;
		if (d > gTimerOverhead)
			elapsed += d - gTimerOverhead;
		else
			elapsed += 1;
		start = 0;
	}
}
#pragma code_seg()
