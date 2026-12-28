// sc4_rdtsc.h - readings of the processor's time stamp counter (owner's asm policy, 28 Dec 2026)
//
// The original timers read the counter with the rdtsc instruction in line. cl 13.10 has no __rdtsc or __cpuid
// intrinsic, so the exact build uses inline asm for exactly these instructions and the moves of their results.
//
// POLICY: inline asm is allowed only for functions on work/gx/asmok.txt, and only inside
//     #ifdef SC4_SUPPORTS_RDTSC  ...cpuid, rdtsc and mov...  #else  ...portable C/C++...  #endif
// This header is that guard for the shared readings. The exact build (reconstruction/flags*.rsp and
// `./sc4 check`) passes /DSC4_SUPPORTS_RDTSC. Including this header counts as using asm: `./sc4 submit`
// accepts it only for VAs on work/gx/asmok.txt.
//
// PORTABLE BRANCH: the performance counter stands for the time stamp counter. The logic is the same, the unit is
// not: it counts in QueryPerformanceFrequency ticks, not in processor cycles, so a factor from cycles to
// time must be measured with the same readings (cClockCalibrator, 0088FF4E, does that).
//
// Needs <windows.h> before it. Unused inline functions emit no code.

#ifndef SC4_RDTSC_H
#define SC4_RDTSC_H

#ifdef SC4_SUPPORTS_RDTSC
#pragma warning(push)
#pragma warning(disable: 4035)       // the result is left in edx:eax by the instruction
__forceinline __int64 ReadTimeStampCounter()
{
	__asm rdtsc
}
#pragma warning(pop)

// cpuid first: it serializes, so earlier instructions are complete before the reading
__forceinline void QueryTimeStampCounter(__int64 *ticks)
{
	__asm {
		mov esi, ticks
		cpuid
		rdtsc
		mov [esi], eax
		mov [esi + 4], edx
	}
}
#else
__forceinline __int64 ReadTimeStampCounter()
{
	LARGE_INTEGER ticks;
	QueryPerformanceCounter(&ticks);
	return ticks.QuadPart;
}
__forceinline void QueryTimeStampCounter(__int64 *ticks)
{
	QueryPerformanceCounter((LARGE_INTEGER *)ticks);
}
#endif

#endif
