// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct EnvPoint {
    int time;
    int value;
};
struct Voice {
    int handle;
    char pad_0x04[0x28];
    int volDelta;
    int volTarget;
    int volume;
    int rampDelta;
    int rampValue;
    int rampCount;
    char pad_0x44[0xc];
    signed char envCount;
    signed char envIndex;
    char pad_0x52[7];
    unsigned char period2;
    unsigned char period1;
    unsigned char tick2;
    unsigned char tick1;
    unsigned char state;
    char pad_0x5e[2];
    EnvPoint *envelope;
    char pad_0x64[8];
    int timer2;
    int timer1;
    char pad_0x74[6];
    short f7a;
    char pad_0x7c[4];
};
typedef void (__cdecl *ServiceProc)();
extern "C" {
extern char DAT_00b50a7a;
extern signed char DAT_00b50a7c;
extern short DAT_00b50a80;
extern int DAT_00b50a84;
extern ServiceProc DAT_00b50a88[];
extern Voice *DAT_00b50ae4;
void __cdecl FUN_009dd6e0();
void __cdecl FUN_00867e50(int voice);
void __cdecl FUN_00867d30(int voice);
void __cdecl FUN_00867cd0(int handle);
void __cdecl FUN_00867c50(int voice);
void __cdecl FUN_00867b50(int voice);
}

#pragma code_seg(".text$00864B60")
void __cdecl FUN_00864b60()
{
    int i;
    DAT_00b50a7a++;
    DAT_00b50a84++;
    FUN_009dd6e0();
    for (i = 0; i < DAT_00b50a7c; i++)
        DAT_00b50a88[i]();
    for (i = 0; i < DAT_00b50a80; i++)
    {
        Voice *v = &DAT_00b50ae4[i];
        if (v->state != 1 || v->handle < 0)
            continue;
        if (v->timer1 != 0)
        {
            if (++v->tick1 >= v->period1)
                v->tick1 = 0;
            v->f7a = 0;
            FUN_00867e50(i);
            FUN_00867d30(i);
        }
        int changed = 0;
        if (v->timer2 != 0)
        {
            changed = 1;
            if (++v->tick2 >= v->period2)
                v->tick2 = 0;
        }
        if (v->volDelta != 0)
        {
            changed = 1;
            v->volume += v->volDelta;
            if (v->volDelta < 0)
            {
                if (v->volume <= v->volTarget)
                {
                    v->volume = v->volTarget;
                    v->volDelta = 0;
                }
            }
            else if (v->volume >= v->volTarget)
            {
                v->volume = v->volTarget;
                v->volDelta = 0;
            }
            if (v->volume < 0)
            {
                FUN_00867cd0(v->handle);
                continue;
            }
        }
        int count = --v->rampCount;
        if (v->rampDelta != 0)
        {
            changed = 1;
            v->rampValue += v->rampDelta;
        }
        if (count == 0)
        {
            if (++v->envIndex >= v->envCount)
            {
                FUN_00867cd0(v->handle);
                continue;
            }
            EnvPoint *p = &v->envelope[v->envIndex];
            v->rampCount = p->time;
            if (v->rampCount < 0)
                v->rampCount = 0x7fffffff;
            v->rampDelta = ((p->value << 16) - v->rampValue) / v->rampCount;
        }
        if (changed)
        {
            FUN_00867c50(i);
            if (v->handle >= 0)
                FUN_00867b50(i);
        }
    }
    DAT_00b50a7a--;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00864B60
