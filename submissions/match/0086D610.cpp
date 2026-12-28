// flags: vc70
//@@block 0086D610
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(void*);
int __cdecl G226_HasCpuid_00870880();
void __cdecl G226_Cpuid_0087089D(unsigned* regs, unsigned leaf);
struct G226_OSV { unsigned size, major, minor, build, platform; char csd[128]; };
#pragma code_seg(".text$0086D610")
int __cdecl G226_DetectCpu_0086D610()
{
    G226_OSV v;
    unsigned regs[4];
    int win95 = 0;
    int r;
    v.size = 0x94;
    GetVersionExA(&v);
    if (v.platform == 1 && v.minor == 0)
    {
        win95 = 1;
    }
    r = 1;
    if (G226_HasCpuid_00870880())
    {
        G226_Cpuid_0087089D(regs, 0);
        if (regs[0] >= 1)
        {
            G226_Cpuid_0087089D(regs, 1);
            if ((regs[3] & 0x2000000) && !win95)
            {
                r = 3;
            }
            G226_Cpuid_0087089D(regs, 0x80000001);
            if (regs[3] & 0x80000000)
            {
                r |= 4;
            }
        }
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
