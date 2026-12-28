// flags: o1
// CPU identification with the cpuid instruction (unoptimized code: compiled without /O; the stack slots
// follow the names of the locals).
#include "sc4_asm.h"

#pragma optimize("sg", off)

extern int gCpuNo486;                 // 0x00B543BC, set when the processor is not an Intel one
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
		SC4_CPUID_VENDOR(vendorString);
		for (i = 0; i < 12; i++)
		{
			if ((unsigned char)vendorString[i] != (unsigned char)intelName[i])
				gCpuNo486 = 1;
		}
		// meant to test the highest cpuid leaf, but eax holds i after the loop: always true
		SC4_CPUID_FEATURES(i, cpuFeatures);
	}
	return cpuFeatures;
}

// The processor's family (0xffff: unknown); stepping and model are read but not used.
#pragma code_seg(".text$00892DB0")
unsigned short RZCpuidInfo()
{
	int i = 0;
	unsigned short family = 0xffff;
	unsigned char stepping = 0;
	unsigned char model = 0;
	char vendorString[13] = "------------";
	char intelName[13] = "GenuineIntel";
	SC4_CPUID_VENDOR(vendorString);
	for (i = 0; i < 12; i++)
	{
		if ((unsigned char)vendorString[i] != (unsigned char)intelName[i])
			gCpuNo486 = 1;
	}
	// as above; here eax holds the last letter of the name after the loop: always true
	SC4_CPUID_SIGNATURE((unsigned char)intelName[11], stepping, model, family);
	return family;
}
#pragma optimize("", on)
#pragma code_seg()
