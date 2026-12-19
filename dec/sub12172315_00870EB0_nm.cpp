// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct MssPatch
{
    char pad_0x00[3];
    unsigned char kind;
    char pad_0x04[0x14];
    unsigned short flags;
};
extern "C" {
extern unsigned char DAT_00b5095d;
extern unsigned short DAT_00b50960[];
}
#pragma code_seg(".text$00870EB0")
int __cdecl MssNextMatch(int *iter, MssPatch *patch)
{
    int r = 0;
    while (*iter < DAT_00b5095d)
    {
        int mask = DAT_00b50960[*iter];
        unsigned short want = patch->flags;
        int a = mask & 0x71c;
        int b, c, t;
        if ((want & 0x71c) == 0)
            r = a;
        else
        {
            r = want & a;
            if (r == 0)
            {
                r = 0;
                goto next;
            }
        }
        b = mask & 0xe0;
        if ((want & 0xe0) == 0)
            r |= b;
        else
        {
            t = want & b;
            r |= t;
            if (t == 0)
            {
                r = 0;
                goto next;
            }
        }
        if (a & 0x10)
        {
            c = mask & 3;
            if ((want & 3) == 0)
                r |= c;
            else
            {
                t = want & c;
                r |= t;
                if (t == 0)
                {
                    r = 0;
                    goto next;
                }
            }
        }
        if (patch->kind != 1 && (signed char)r < 0)
        {
            r = 0;
            goto next;
        }
        if (r != 0)
        {
            (*iter)++;
            return r;
        }
next:
        (*iter)++;
    }
    return r;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00870EB0
