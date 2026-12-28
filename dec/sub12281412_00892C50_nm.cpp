// flags: o1
// CPU identification with the cpuid instruction (unoptimized code: compiled without /O; the stack slots
// follow the names of the locals).
#include <windows.h>

#pragma optimize("sg", off)

#ifdef SC4_SUPPORTS_RDTSC
#define CPUID_VENDOR(name) __asm { \
	__asm mov eax, 0 \
	__asm cpuid \
	__asm mov dword ptr [name], ebx \
	__asm mov dword ptr [name + 4], edx \
	__asm mov dword ptr [name + 8], ecx }
#define CPUID_FEATURES(features) __asm { \
	__asm mov eax, 1 \
	__asm cpuid \
	__asm mov features, edx }
#define CPUID_SIGNATURE(signature) __asm { \
	__asm mov eax, 1 \
	__asm cpuid \
	__asm mov signature, eax }
#else
// portable: what Windows tells about the processor. The vendor stays unknown (so the processor counts as not
// Intel), and of the feature bits only TSC, CMPXCHG8B, MMX and SSE are reported.
__forceinline unsigned long PortableFeatures()
{
	return (IsProcessorFeaturePresent(PF_RDTSC_INSTRUCTION_AVAILABLE) ? 1 << 4 : 0)
		| (IsProcessorFeaturePresent(PF_COMPARE_EXCHANGE_DOUBLE) ? 1 << 8 : 0)
		| (IsProcessorFeaturePresent(PF_MMX_INSTRUCTIONS_AVAILABLE) ? 1 << 23 : 0)
		| (IsProcessorFeaturePresent(PF_XMMI_INSTRUCTIONS_AVAILABLE) ? 1 << 25 : 0);
}
__forceinline unsigned PortableSignature()
{
	SYSTEM_INFO info;
	GetSystemInfo(&info);
	return (info.wProcessorLevel & 0xf) << 8 | (info.wProcessorRevision >> 8 & 0xf) << 4 | (info.wProcessorRevision & 0xf);
}
#define CPUID_VENDOR(name) ((void)0)
#define CPUID_FEATURES(features) (features = PortableFeatures())
#define CPUID_SIGNATURE(signature) (signature = PortableSignature())
#endif

extern int gCpuNo486;                 // 0x00B543BC
unsigned short RZCpuidSupported();    // 0x00892B20

#pragma code_seg(".text$00892C50")
unsigned long RZGetCpuFeatures()
{
	int i = 0;
	unsigned long cpuFeatures = 0;
	char vendorString[13] = "------------";
	char intelName[13] = "GenuineIntel";
	if (RZCpuidSupported())
	{
		CPUID_VENDOR(vendorString);
		for (i = 0; i < 12; i++)
		{
			if ((unsigned char)vendorString[i] != (unsigned char)intelName[i])
				gCpuNo486 = 1;
		}
		// the original tests eax here, which holds i after the loop and no longer the highest cpuid leaf
		if (i >= 1)
			CPUID_FEATURES(cpuFeatures);
	}
	return cpuFeatures;
}

#pragma code_seg(".text$00892DB0")
unsigned short RZCpuidInfo()
{
	int i = 0;
	unsigned short family = 0xffff;
	unsigned char stepping = 0;
	unsigned char model = 0;
	char vendorString[13] = "------------";
	char intelName[13] = "GenuineIntel";
	CPUID_VENDOR(vendorString);
	for (i = 0; i < 12; i++)
	{
		if ((unsigned char)vendorString[i] != (unsigned char)intelName[i])
			gCpuNo486 = 1;
	}
	// the original tests eax here, which holds the last letter of the name and no longer the highest cpuid leaf
	if (intelName[11] >= 1)
	{
		unsigned signature;
		CPUID_SIGNATURE(signature);
		stepping = signature & 0xf;
		model = (signature & 0xf0) >> 4;
		family = (signature & 0xf00) >> 8;
	}
	return family;
}
#pragma optimize("", on)
#pragma code_seg()
