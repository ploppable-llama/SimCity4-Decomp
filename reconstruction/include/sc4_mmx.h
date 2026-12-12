// sc4_mmx.h - shared MMX kernels for the span/blend loops (owner's asm policy, 11 Dec 2026)
//
// The original renderer's span loops (406 functions, work/gx/mmx.txt) each contain one copy
// of the same hand-written MMX kernel, "multiply a pixel by a colour", in inline asm:
//     movd mm0,[src]  pxor mm7,mm7  movd mm1,[color]  punpcklbw mm0,mm7
//     movq mm2,[0xAC1B80]  punpcklbw mm1,mm7  pmullw mm0,mm1  paddw mm0,[0xAC1B80]
//     psrlw mm0,8  packuswb mm0,mm0  movd eax,mm0
// (0xAC1B80 holds 0x0080008000800080; the mm2 load is dead in the original too), and one
// `emms` after the loops. MMX intrinsics cannot reproduce those bytes (operands go through
// stack slots, fixed registers, the dead load), so the exact build uses inline asm.
//
// POLICY: inline asm is allowed only for functions on work/gx/asmok.txt, and only inside
//     #ifdef SC4_SUPPORTS_<NAME>  ...exact __asm...  #else  ...portable C/C++...  #endif
// This header is that guard for the shared kernels: a function source does not write any
// __asm itself, it calls the helpers below. The exact build (reconstruction/flags*.rsp and
// `./sc4 check`) passes /DSC4_SUPPORTS_MMX and gets the asm; any other build gets the
// portable C++ (same results, other bytes). Including this header counts as using asm:
// `./sc4 submit` accepts it only for VAs on work/gx/asmok.txt.
//
// USAGE (in a span loop):
//     #include "sc4_mmx.h"
//     ...
//         unsigned v = MulColor(texel, color);   // per byte: (s*c + 0x80) >> 8
//     ...
//     SC4_EMMS();                                // after the loops, where the original has emms
//
// EQUIVALENCE: tools/mmx_equiv.py models the asm instruction by instruction (16-bit lane
// wrap, signed->unsigned saturation of packuswb) and compares it with the portable formula
// for every byte pair, and its --cpp mode builds tools/mmx_equiv.cpp in the container,
// which runs this header's asm MulColor against Sc4MulColorPortable on the real CPU.
// A new kernel goes in the same way: asm under the guard, portable version always defined
// (Sc4<Name>Portable), a model + exhaustive (or per-lane exhaustive) test in those files.

#ifndef SC4_MMX_H
#define SC4_MMX_H

// 0x0080008000800080 at 0xAC1B80 (bound by address in the exact build)
extern unsigned __int64 g_sc4MmxRound;

// portable kernels: always defined (unused inline functions emit no code)
__forceinline unsigned Sc4MulColorPortable(unsigned src, unsigned color)
{
    unsigned r = 0;
    int sh;                         /* (C89: sources may be .c files) */
    for (sh = 0; sh < 32; sh += 8) {
        unsigned p = ((src >> sh) & 0xFF) * ((color >> sh) & 0xFF) + 0x80;
        r |= (p >> 8) << sh;        // at most 0xFE: packuswb never saturates
    }
    return r;
}

#ifdef SC4_SUPPORTS_MMX
#pragma warning(push)
#pragma warning(disable: 4035 4799)  // result left in eax by the asm; emms is the caller's (SC4_EMMS)
__forceinline unsigned MulColor(unsigned src, unsigned color)
{
    __asm {
        movd mm0, src
        pxor mm7, mm7
        movd mm1, color
        punpcklbw mm0, mm7
        movq mm2, g_sc4MmxRound
        punpcklbw mm1, mm7
        pmullw mm0, mm1
        paddw mm0, g_sc4MmxRound
        psrlw mm0, 8
        packuswb mm0, mm0
        movd eax, mm0
    }
}
#pragma warning(pop)
#define SC4_EMMS() __asm emms
#else
__forceinline unsigned MulColor(unsigned src, unsigned color)
{
    return Sc4MulColorPortable(src, color);
}
#define SC4_EMMS() ((void)0)
#endif

#endif
