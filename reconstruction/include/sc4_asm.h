// sc4_asm.h - the one place for inline assembly (owner's asm policy, 11 and 28 Dec 2026)
//
// A few functions of the original contain instructions that no C++ gives with the original compilers. A source
// file never writes __asm itself: it includes this header and calls a helper that is named after what it does.
// The MMX kernels of the 406 span loops stay in sc4_mmx.h, included below, so one include reaches every helper.
//
// Every helper has two forms:
//     #ifdef SC4_SUPPORTS_<NAME>  ...the original instructions...  #else  ...portable C++, same meaning...  #endif
//     SC4_SUPPORTS_X86    fld/fistp, bswap, ud2, bsf    SC4_SUPPORTS_RDTSC    cpuid, rdtsc
// The exact build (reconstruction/flags*.rsp and `./sc4 check`) defines the macros. A build without them gets the
// portable forms (same results, other bytes).
//
// POLICY: work/gx/asmok.txt names, for each function, the helpers it may use; `./sc4 submit` refuses any other use.
// A new helper needs the owner's approval, covers only the instructions that C++ cannot give, and is never a general
// "emit this instruction".
//
// A helper is an inline function where that keeps the bytes. The SC4_... macros below cannot be functions: they
// store into locals of the caller by name, and two of them test what the caller's last statement left in eax.
// Unused inline functions emit no code.

#ifndef SC4_ASM_H
#define SC4_ASM_H

#include "sc4_mmx.h"

#if !defined(SC4_SUPPORTS_X86) || !defined(SC4_SUPPORTS_RDTSC)
#include <windows.h>        // for the portable forms
#include <math.h>
#endif

//------------------------------------------------------------------------------------------------------------------
// SC4_SUPPORTS_X86

#ifdef SC4_SUPPORTS_X86

// Rounds to the nearest integer, halves to the even one (a cast truncates and calls __ftol).
inline int RoundToInt(float value)
{
	int result;
	__asm
	{
		fld value
		fistp result
	}
	return result;
}

// Reverse the byte order (between little and big endian). (_byteswap_ulong keeps the value in a register; the original
// sends it through a stack slot.)
inline unsigned RZSwap32(unsigned value)
{
	__asm
	{
		mov eax, value
		bswap eax
		mov value, eax
	}
	return value;
}

// Crashes on purpose with an illegal instruction, to test the crash handler.
inline void RaiseIllegalInstruction()
{
	__asm ud2
}

// Keeps the processor busy with 4000 bit scans (bsf) of the slowest kind, only bit 31 set, to time them.
__forceinline void RunBitScans()
{
	__asm
	{
		mov eax, 0x80000000
		mov bx, 4000
	next:
		bsf ecx, eax
		dec bx
		jne next
	}
}

#else

inline int RoundToInt(float value)
{
	if (!(value >= -2147483648.0f && value < 2147483648.0f))
		return (int)0x80000000;                 // what fistp stores for a value out of range
	double whole = floor((double)value);
	double rest = value - whole;
	int result = (int)whole;
	if (rest > 0.5 || (rest == 0.5 && (result & 1)))
		result++;
	return result;
}

inline unsigned RZSwap32(unsigned value)
{
	return value << 24 | (value & 0xff00) << 8 | (value >> 8 & 0xff00) | value >> 24;
}

inline void RaiseIllegalInstruction()
{
	RaiseException(EXCEPTION_ILLEGAL_INSTRUCTION, 0, 0, 0);
}

extern "C" unsigned char _BitScanForward(unsigned long *index, unsigned long mask);
#pragma intrinsic(_BitScanForward)
__forceinline void RunBitScans()
{
	unsigned long index;
	for (int count = 4000; count != 0; count--)
		_BitScanForward(&index, 0x80000000);
}

#endif

inline unsigned short RZSwap16(unsigned short value)
{
	return (unsigned short)(RZSwap32(value) >> 16);
}

//------------------------------------------------------------------------------------------------------------------
// SC4_SUPPORTS_RDTSC
// Portable time stamps: the performance counter stands for the time stamp counter. It counts in
// QueryPerformanceFrequency ticks, not in processor cycles, so a factor from cycles to time must be measured with
// the same readings (cClockCalibrator, 0088FF4E, does that).

#ifdef SC4_SUPPORTS_RDTSC

#pragma warning(push)
#pragma warning(disable: 4035)       // the result is left in edx:eax by the instruction
// The processor's time stamp counter.
__forceinline __int64 ReadTimeStampCounter()
{
	__asm rdtsc
}
#pragma warning(pop)

// The same, with cpuid first: it serializes, so earlier instructions are complete before the reading.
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

// clocks = time stamp counter (clocks: an __int64 local)
#define SC4_START_CLOCKS(clocks) __asm { \
	__asm rdtsc \
	__asm mov dword ptr [clocks], eax \
	__asm mov dword ptr [clocks + 4], edx }

// clocks = time stamp counter - clocks
#define SC4_STOP_CLOCKS(clocks) __asm { \
	__asm rdtsc \
	__asm sub eax, dword ptr [clocks] \
	__asm sbb edx, dword ptr [clocks + 4] \
	__asm mov dword ptr [clocks], eax \
	__asm mov dword ptr [clocks + 4], edx }

// vendor = the 12 letters of the processor's maker, e.g. "GenuineIntel" (vendor: a char array local; cpuid leaf 0)
#define SC4_CPUID_VENDOR(vendor) __asm { \
	__asm xor edx, edx \
	__asm xor ecx, ecx \
	__asm xor ebx, ebx \
	__asm xor eax, eax \
	__asm cpuid \
	__asm mov dword ptr [vendor], ebx \
	__asm mov dword ptr [vendor + 4], edx \
	__asm mov dword ptr [vendor + 8], ecx }

// if (eaxValue >= 1) features = the feature bits (features: an unsigned long local; cpuid leaf 1).
// The instructions test eax itself, not the argument: pass what the statement before leaves in eax, for the
// portable form. Once per function (label).
#define SC4_CPUID_FEATURES(eaxValue, features) __asm { \
	__asm cmp eax, 1 \
	__asm jl no_leaf_1 \
	__asm xor edx, edx \
	__asm xor ecx, ecx \
	__asm xor ebx, ebx \
	__asm xor eax, eax \
	__asm inc eax \
	__asm cpuid \
	__asm mov features, edx \
	__asm no_leaf_1: \
	__asm mov eax, features }

// if (eaxValue >= 1) set stepping, model (unsigned char locals) and family (an unsigned short local) of the
// processor; cpuid leaf 1. eaxValue as above. Once per function (label).
#define SC4_CPUID_SIGNATURE(eaxValue, stepping, model, family) __asm { \
	__asm cmp eax, 1 \
	__asm jl no_leaf_1 \
	__asm xor edx, edx \
	__asm xor ecx, ecx \
	__asm xor ebx, ebx \
	__asm xor eax, eax \
	__asm inc eax \
	__asm cpuid \
	__asm mov stepping, al \
	__asm and stepping, 0xf \
	__asm and al, 0xf0 \
	__asm shr al, 4 \
	__asm mov model, al \
	__asm and eax, 0xf00 \
	__asm shr eax, 8 \
	__asm and eax, 0xf \
	__asm mov family, ax \
	__asm no_leaf_1: \
	__asm mov ax, family }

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
#define SC4_START_CLOCKS(clocks) ((void)(clocks = ReadTimeStampCounter()))
#define SC4_STOP_CLOCKS(clocks) ((void)(clocks = ReadTimeStampCounter() - clocks))

// Windows keeps the maker's name in the registry; the buffer stays as it is if that fails
inline void Sc4GetCpuVendor(char *vendor)
{
	HKEY key;
	char name[16];
	DWORD size = sizeof(name);
	if (RegOpenKeyExA(HKEY_LOCAL_MACHINE, "HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0", 0, KEY_READ, &key) != ERROR_SUCCESS)
		return;
	if (RegQueryValueExA(key, "VendorIdentifier", 0, 0, (BYTE *)name, &size) == ERROR_SUCCESS && size >= 12)
		memcpy(vendor, name, 12);
	RegCloseKey(key);
}
// only the bits Windows can tell: TSC, CMPXCHG8B, MMX and SSE
inline unsigned long Sc4GetCpuFeatures()
{
	return (IsProcessorFeaturePresent(PF_RDTSC_INSTRUCTION_AVAILABLE) ? 1 << 4 : 0)
		| (IsProcessorFeaturePresent(PF_COMPARE_EXCHANGE_DOUBLE) ? 1 << 8 : 0)
		| (IsProcessorFeaturePresent(PF_MMX_INSTRUCTIONS_AVAILABLE) ? 1 << 23 : 0)
		| (IsProcessorFeaturePresent(PF_XMMI_INSTRUCTIONS_AVAILABLE) ? 1 << 25 : 0);
}
inline void Sc4GetCpuSignature(unsigned char *stepping, unsigned char *model, unsigned short *family)
{
	SYSTEM_INFO info;
	GetSystemInfo(&info);
	*stepping = (unsigned char)(info.wProcessorRevision & 0xf);
	*model = (unsigned char)(info.wProcessorRevision >> 8 & 0xf);
	*family = info.wProcessorLevel < 0xf ? info.wProcessorLevel : 0xf;      // cpuid's field ends at 15
}
#define SC4_CPUID_VENDOR(vendor) Sc4GetCpuVendor(vendor)
#define SC4_CPUID_FEATURES(eaxValue, features) \
	((void)((eaxValue) >= 1 ? features = Sc4GetCpuFeatures() : 0))
#define SC4_CPUID_SIGNATURE(eaxValue, stepping, model, family) \
	((eaxValue) >= 1 ? Sc4GetCpuSignature(&stepping, &model, &family) : (void)0)

#endif

#endif
