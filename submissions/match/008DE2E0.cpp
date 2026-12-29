// 008DE2E0: chooses the block copy and fill routines of the software renderer.
// The plain MMX set goes in first. Then one SSE instruction on an MMX register is tried: where the processor does not
// know it, the exception ends the function with that set; otherwise the set with non-temporal stores replaces it.
#include <windows.h>

void Fn8DE010();             // 0x008DE010: copy (dest, src, size), MMX
void Fn8DE130();             // 0x008DE130: copy, stores past the cache
void Fn8DE290();             // 0x008DE290: fill (dest, value, count of dwords), stores past the cache
void RZFillDwords(void *dest, unsigned value, unsigned count);   // 0x00910003
void EmptyMMX8DDFF0();       // 0x008DDFF0: emms
void EmptyMMX8DE000();       // 0x008DE000: emms, sfence
void DoNothing407990();      // 0x00407990

extern void (__cdecl *gForward8DE380)();   // 0x00B16104: copy
extern void (__cdecl *gForward8DE390)();   // 0x00B16100: fill
extern void (__cdecl *g_pfn_B5CA90)();     // 0x00B5CA90: to call after copies
extern void (__cdecl *g_pfn_B5CA94)();     // 0x00B5CA94: to call after fills

// Raises an illegal instruction exception on a processor without the SSE integer instructions.
#ifdef SC4_SUPPORTS_SSE
#define SC4_PROBE_SSE() __asm { pminsw mm0, mm0 }
#else
#define SC4_PROBE_SSE() \
	if (!IsProcessorFeaturePresent(PF_XMMI_INSTRUCTIONS_AVAILABLE)) \
		RaiseException(EXCEPTION_ILLEGAL_INSTRUCTION, 0, 0, 0)
#endif

#pragma code_seg(".text$008DE2E0")
void Prepare8DE2E0()
{
	__try
	{
		gForward8DE380 = Fn8DE010;
		gForward8DE390 = reinterpret_cast<void (__cdecl *)()>(RZFillDwords);
		g_pfn_B5CA90 = EmptyMMX8DDFF0;
		g_pfn_B5CA94 = DoNothing407990;
		SC4_PROBE_SSE();
		gForward8DE380 = Fn8DE130;
		gForward8DE390 = Fn8DE290;
		g_pfn_B5CA90 = EmptyMMX8DE000;
		g_pfn_B5CA94 = EmptyMMX8DE000;
	}
	__except (EXCEPTION_EXECUTE_HANDLER)
	{
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
