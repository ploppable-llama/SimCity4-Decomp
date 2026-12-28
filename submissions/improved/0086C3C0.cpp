// flags: vc70
struct Voice {
    int handle;
    short sub[15];
    unsigned char group;
    unsigned char playing;
    short parent;
    unsigned char priority;
    char pad_0x27;
    unsigned int stamp;
    char pad_0x2c[0x31];
    unsigned char state;
    char pad_0x5e[0x22];
};
extern "C" {
struct SndState { char pad_0x00[0xc]; int ticks; char pad_0x10[0x5c]; Voice *voices; };   // 0xB50A78
struct Alloc { short slots[4]; int serial; };          // 0xB52A84
struct SndConfig { char pad_0x00[0x1c]; char b1c; char pad_0x1d[3]; };          // 0xB50930
extern SndState DAT_00b50a78;
extern Alloc DAT_00b52a84_;
extern SndConfig DAT_00b50930;
#define DAT_00b50ae4 DAT_00b50a78.voices
#define DAT_00b50a84 DAT_00b50a78.ticks
#define DAT_00b52a84 DAT_00b52a84_.slots
#define DAT_00b52a8c DAT_00b52a84_.serial
#define DAT_00b5094c DAT_00b50930.b1c
int __cdecl FUN_0086c390(int voice, int count);
void __cdecl FUN_00867cd0(int handle);
}

#pragma code_seg(".text$0086C3C0")
int __cdecl FUN_0086c3c0(int count, int priority, int *handle, int first, int end)
{
    int n = 0;
    int i;
    int k;
    int j;
    int best;
    unsigned int bestStamp;
    int limit;
    for (i = 0; i < count; i++)
        DAT_00b52a84[i] = -1;
    DAT_00b52a8c += 0x100;
    if (DAT_00b52a8c < 0)
        DAT_00b52a8c = 0;
    for (k = count; k > 0; k--)
    {
        best = -1;
        bestStamp = 0xffffffff;
        Voice *voices = DAT_00b50ae4;
        for (i = first; i < end; i++)
        {
            Voice *v = &voices[i];
            if (v->state == 0 && FUN_0086c390(i, n) == 0 && v->stamp < bestStamp)
            {
                bestStamp = v->stamp;
                best = i;
            }
        }
        if (best >= 0)
            DAT_00b52a84[n++] = best;
    }
    for (j = n; j < count; j++)
    {
        if (DAT_00b5094c == 0)
            limit = priority - 1;
        else
            limit = priority;
        best = -1;
        bestStamp = 0xffffffff;
        Voice *voices = DAT_00b50ae4;
        for (i = first; i < end; i++)
        {
            Voice *v = &voices[i];
            if (FUN_0086c390(i, n) == 0 && v->priority < 101)
            {
                if (v->priority < limit)
                {
                    bestStamp = v->stamp;
                    limit = v->priority;
                    best = i;
                }
                else if (v->priority == limit && v->stamp < bestStamp)
                {
                    bestStamp = v->stamp;
                    best = i;
                }
            }
        }
        if (best >= 0)
        {
            DAT_00b52a84[n++] = best;
            if (n >= count)
                break;
        }
    }
    if (n == count)
    {
    int sorted;
    do
    {
        sorted = 1;
        for (k = 0; k < count - 1; k++)
        {
            if (DAT_00b52a84[k] > DAT_00b52a84[k + 1])
            {
                int t = DAT_00b52a84[k];
                DAT_00b52a84[k] = DAT_00b52a84[k + 1];
                DAT_00b52a84[k + 1] = t;
                sorted = 0;
            }
        }
    } while (!sorted);
    *handle = DAT_00b52a84[0] | DAT_00b52a8c;
    int result = DAT_00b52a84[0];
    for (k = 0; k < n; k++)
    {
        Voice *v = &DAT_00b50ae4[DAT_00b52a84[k]];
        int h = v->handle;
        if (v->state)
        {
            if (h < 0)
                h = DAT_00b50ae4[v->parent].handle;
            FUN_00867cd0(h);
        }
        v->state = 1;
        v->stamp = DAT_00b50a84;
        v->priority = priority;
    }
    DAT_00b50ae4[DAT_00b52a84[0]].handle = *handle;
    DAT_00b50ae4[DAT_00b52a84[0]].sub[0] = DAT_00b52a84[0];
    DAT_00b50ae4[DAT_00b52a84[0]].parent = -1;
    for (k = 1; k < n; k++)
    {
        DAT_00b50ae4[DAT_00b52a84[0]].sub[k] = DAT_00b52a84[k];
        DAT_00b50ae4[DAT_00b52a84[k]].handle = -1;
        DAT_00b50ae4[DAT_00b52a84[k]].parent = DAT_00b52a84[0];
    }
    return result;
    }
    return -9;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0086C3C0
