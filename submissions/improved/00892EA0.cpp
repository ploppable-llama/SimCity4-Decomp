// flags: od
// RZMeasureCpuSpeedEx (name from the integrated caller 00891552): the catch(...) funclet is 0089300C
// (integrated on its own as L_0089300C.cpp), the continuation is 00893021.
#include <windows.h>
struct cCpuSample { unsigned cycles; unsigned elapsed; unsigned mhzRaw; unsigned mhz; };
unsigned short RZGetCpuClass();        // 0x892B50 (bit 15: flag, low bits: class)
unsigned RZGetCpuFeatures();           // 0x892C50 (inferred name)
cCpuSample RZMeasureCpuSpeedRdtsc();   // 0x893060 (inferred name)
cCpuSample RZMeasureCpuSpeedLoop(int ticks); // 0x893280 (inferred name)
extern int g_cpuClassMHz[12];          // 0xAC53CC (inferred name)
#pragma code_seg(".text$00892EA0")
cCpuSample RZMeasureCpuSpeedEx(int forcedMHz)
{
    cCpuSample result = {};
    try {
        int ticks = 0;
        unsigned short level = RZGetCpuClass();
        unsigned features = RZGetCpuFeatures();
        bool quick = (level & 0x8000) != 0;
        bool explicitSpeed = false;
        level &= 0x7fff;
        if (level >= 0xcu) level = 0xb;
        if (forcedMHz <= 0) {
            ticks = g_cpuClassMHz[level] * 4000;
        } else {
            if (forcedMHz > 0x96) forcedMHz = 0x96;
            ticks = forcedMHz * 4000;
            explicitSpeed = true;
        }
        if ((features & 0x10) && !explicitSpeed)
            return RZMeasureCpuSpeedRdtsc();
        if (level >= 3 || quick)
            return RZMeasureCpuSpeedLoop(ticks);
    } catch (...) {
        SetThreadPriority(GetCurrentThread(), 0);
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00892EA0
