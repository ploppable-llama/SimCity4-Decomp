#pragma code_seg(".text$0086FC70")
// Miles Sound System, hand-written: converts count 16-bit samples to float, from the end to the start (3DNow! version).
#ifdef SC4_SUPPORTS_3DNOW
extern "C" __declspec(naked) void __cdecl FUN_0086FC70(int count, const short *src, float *dst)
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
    single:
        test    ecx, 7
        je      eight
        movd    mm1, dword ptr [esi + ecx*2 - 2]
        pslld   mm1, 16
        psrad   mm1, 16
        pi2fd   mm1, mm1
        movd    dword ptr [edi + ecx*4 - 4], mm1
        sub     ecx, 1
        je      done
        jmp     single
        pxor    mm0, mm0            // never reached; its bits are shifted out below
    eight:
        movq    mm1, qword ptr [esi + ecx*2 - 16]
        movq    mm3, qword ptr [esi + ecx*2 - 8]
        movq    mm2, mm1
        movq    mm4, mm3
        punpcklwd mm1, mm0
        punpckhwd mm2, mm0
        punpcklwd mm3, mm0
        punpckhwd mm4, mm0
        pslld   mm1, 16
        pslld   mm2, 16
        pslld   mm3, 16
        pslld   mm4, 16
        psrad   mm1, 16
        psrad   mm2, 16
        psrad   mm3, 16
        psrad   mm4, 16
        pi2fd   mm1, mm1
        pi2fd   mm2, mm2
        pi2fd   mm3, mm3
        pi2fd   mm4, mm4
        movq    qword ptr [edi + ecx*4 - 32], mm1
        movq    qword ptr [edi + ecx*4 - 24], mm2
        movq    qword ptr [edi + ecx*4 - 16], mm3
        movq    qword ptr [edi + ecx*4 - 8], mm4
        sub     ecx, 8
        jg      eight
    done:
        femms
        pop     edi
        pop     esi
        pop     ecx
        leave
        ret
    }
}
#else
extern "C" void __cdecl FUN_0086FC70(int count, const short *src, float *dst)
{
    while (count & 7)
    {
        count--;
        dst[count] = (float)src[count];
        if (count == 0)
            return;
    }
    do
    {
        count -= 8;
        for (int i = 0; i < 8; i++)
            dst[count + i] = (float)src[count + i];
    } while (count > 0);
}
#endif
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
