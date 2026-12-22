struct SFilt1501;
typedef void (__cdecl *SFiltRun1501)(SFilt1501 *, int, int, float *, int);
struct SFilt1501 {
    SFiltRun1501 run;
    void (__cdecl *done)(SFilt1501 *);
    char p8[0x12];   // f1a is at +0x1A
    char f1a;
};
struct SDesc1501 {
    void *src;
    int f4;
    int one;
    int count;
    int f10, f14;
    int mode;
    int f1c;
    unsigned int flags;
    int f24;
};
extern "C" {
__declspec(dllimport) void *__stdcall VirtualAlloc(void *, unsigned long, unsigned long, unsigned long);
__declspec(dllimport) int __stdcall VirtualFree(void *, unsigned long, unsigned long);
extern unsigned char DAT_00b50a7f;
extern void (__cdecl *DAT_00b528d4)(SFilt1501 *, SDesc1501 *);
void __cdecl FUN_00864d10(void);
void __cdecl FUN_00864d30(void);
void *__cdecl FUN_00868a60(int);
void __cdecl FUN_00868b80(void *);
void __cdecl FUN_0086ea00(SFilt1501 *, SDesc1501 *);
int __cdecl FUN_0086e8e0(SFilt1501 *, SDesc1501 *);
void __cdecl FUN_0086e800(SFilt1501 *, SDesc1501 *);
}
#pragma code_seg(".text$008698D0")
extern "C" int __cdecl FUN_008698d0(void *src, int type, int start, int end, int count, short *out, int bits)
{
    SFilt1501 *f = 0;
    SDesc1501 d;
    int i;
    float *buf = (float *)VirtualAlloc(0, count * 4 + 20000, 0x3000, 4);
    d.src = src;
    d.count = count;
    d.flags = DAT_00b50a7f;
    d.one = 1;

    if (type == 8)
    {
        FUN_00864d10();
        f = (SFilt1501 *)FUN_00868a60(0x2c);
        d.mode = 1;
        f->done = 0;
        FUN_0086ea00(f, &d);
        FUN_00864d30();
        f->run(f, count, 0, buf, 0);
    }
    else
    {
        if (!(type != 9))
        {
            FUN_00864d10();
            f = (SFilt1501 *)FUN_00868a60(0x2c);
            d.mode = 0;
            f->done = 0;
            FUN_0086ea00(f, &d);
            FUN_00864d30();
            f->run(f, count, 0, buf, 0);
        }
        else
        {
            if (type == 10)
            {
                FUN_00864d10();
                f = (SFilt1501 *)FUN_00868a60(0x2c);
                buf += 2;
                f->done = 0;
                FUN_0086e8e0(f, &d);
                FUN_00864d30();
                f->run(f, count, 0, buf, 0);
            }
            else
            {
                if (type == 4)
                {
                    FUN_00864d10();
                    f = (SFilt1501 *)FUN_00868a60(0xd68);
                    f->done = 0;
                    FUN_0086e800(f, &d);
                    FUN_00864d30();
                    f->run(f, count, 0, buf, 0);
                }
                else
                {
                    if (type == 15)
                    {
                        FUN_00864d10();
                        f = (SFilt1501 *)FUN_00868a60(0x2c);
                        f->done = 0;
                        f->f1a = 0;
                        DAT_00b528d4(f, &d);
                        FUN_00864d30();
                        float *p = buf;
                        for (i = 0; i < count; i += 0x480, p += 0x480)
                        {
                            f->run(f, i > 0x480 ? 0x480 : i, 0, p, 0);
                        }
                    }
                }
            }
        }
    }
    FUN_00864d10();
    if (f->done)
    {
        f->done(f);
    }
    FUN_00868b80(f);
    FUN_00864d30();
    if (end > 0)
    {
        buf += start;
        count = end - start + 1;
    }
    if (bits == 8)
    {
        for (i = 0; i < count; i++)
        {
            if (buf[i] > 32767.0f)
            {
                out[i] = 0x7fff;
            }
            else
            {
                out[i] = buf[i] < -32768.0f ? (short)0x8000 : (short)buf[i];
            }
        }
    }
    if (type == 10)
    {
        buf -= 2;
    }
    VirtualFree(buf, 0, 0x8000);
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: f1a byte was written at +0x1E (orig +0x1A), and the filter pointer was read uninitialised when no type matched (orig f = 0)
// improves: 008698D0
