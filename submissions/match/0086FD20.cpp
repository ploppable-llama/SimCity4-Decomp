#pragma code_seg(".text$0086FD20")
// Miles Sound System, hand-written: dst[i] += level * src[i] for count samples, from the end to the start (3DNow! version).
#ifdef SC4_SUPPORTS_3DNOW
extern "C" __declspec(naked) void __cdecl FUN_0086FD20(int count, float level, const float *src, float *dst)
{
    __asm {
        push    ebp
        mov     ebp, esp
        push    ecx
        push    esi
        push    edi
        mov     ecx, count
        mov     esi, src
        mov     edi, dst
        movd    mm0, level
        movq    mm1, mm0
        psllq   mm0, 32
        por     mm0, mm1
    single:
        test    ecx, 7
        je      eight
        movd    mm1, dword ptr [esi + ecx*4 - 4]
        pfmul   mm1, mm0
        movd    mm2, dword ptr [edi + ecx*4 - 4]
        pfadd   mm1, mm2
        movd    dword ptr [edi + ecx*4 - 4], mm1
        sub     ecx, 1
        je      done
        jmp     single
    eight:
        movq    mm1, qword ptr [esi + ecx*4 - 32]
        movq    mm2, qword ptr [esi + ecx*4 - 24]
        movq    mm3, qword ptr [esi + ecx*4 - 16]
        movq    mm4, qword ptr [esi + ecx*4 - 8]
        pfmul   mm1, mm0
        pfmul   mm2, mm0
        pfmul   mm3, mm0
        pfmul   mm4, mm0
        pfadd   mm1, qword ptr [edi + ecx*4 - 32]
        movq    qword ptr [edi + ecx*4 - 32], mm1
        pfadd   mm2, qword ptr [edi + ecx*4 - 24]
        movq    qword ptr [edi + ecx*4 - 24], mm2
        pfadd   mm3, qword ptr [edi + ecx*4 - 16]
        movq    qword ptr [edi + ecx*4 - 16], mm3
        pfadd   mm4, qword ptr [edi + ecx*4 - 8]
        movq    qword ptr [edi + ecx*4 - 8], mm4
        sub     ecx, 8
        jg      eight
    done:
        pop     edi
        pop     esi
        pop     ecx
        femms
        leave
        ret
    }
}
#else
extern "C" void __cdecl FUN_0086FD20(int count, float level, const float *src, float *dst)
{
    while (count & 7)
    {
        count--;
        dst[count] += level * src[count];
        if (count == 0)
            return;
    }
    do
    {
        count -= 8;
        for (int i = 0; i < 8; i++)
            dst[count + i] += level * src[count + i];
    } while (count > 0);
}
#endif
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
