// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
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
extern Voice *DAT_00b50ae4;
extern int DAT_00b50a84;
extern short DAT_00b52a84[];
extern int DAT_00b52a8c;
extern char DAT_00b5094c;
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
        Voice *v = &DAT_00b50ae4[first];
        for (i = first; i < end; i++, v++)
        {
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
        Voice *v = &DAT_00b50ae4[first];
        for (i = first; i < end; i++, v++)
        {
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
    if (n != count)
        return -9;
    int sorted;
    do
    {
        sorted = 1;
        for (k = 0; k < count - 1; k++)
        {
            if (DAT_00b52a84[k] > DAT_00b52a84[k + 1])
            {
                short t = DAT_00b52a84[k];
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
        if (v->state)
        {
            int h = v->handle;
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
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086C3C0
