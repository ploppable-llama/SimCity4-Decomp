// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDI_detectcpu (from a fuzzy name map).
// Detects the CPU features used by the mixers: bit 0 always set, 2 = SSE (not on Windows 95), 4 = 3DNow!.
struct OsVersionInfo_0086D610 { unsigned long size, major, minor, build, platform; char servicePack[128]; };
struct CpuidRegs_0086D610 { unsigned long eax, ebx, ecx, edx; };
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(OsVersionInfo_0086D610 *info);
int __cdecl MssCpuidAvail_0086D610();
void __cdecl MssCpuid_0086D610(CpuidRegs_0086D610 *regs, unsigned long leaf);
#pragma code_seg(".text$0086D610")
int __cdecl G226_DetectCpu_0086D610()
{
    CpuidRegs_0086D610 regs;
    OsVersionInfo_0086D610 version;
    int features;
    int isWin95 = 0;
    version.size = sizeof(version);
    GetVersionExA(&version);
    features = 1;
    if (version.platform == 1 && version.minor == 0)
        isWin95 = 1;
    if (MssCpuidAvail_0086D610()) {
        MssCpuid_0086D610(&regs, 0);
        if (regs.eax >= 1) {
            MssCpuid_0086D610(&regs, 1);
            if ((regs.edx & 0x2000000) && !isWin95)
                features = 3;
            MssCpuid_0086D610(&regs, 0x80000001);
            if (regs.edx & 0x80000000)
                features |= 4;
        }
    }
    return features;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
