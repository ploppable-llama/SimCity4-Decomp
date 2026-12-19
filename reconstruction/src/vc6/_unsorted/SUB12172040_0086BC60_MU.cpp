// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct MixNode_0086BC60 {
    int pad_0x00;
    int next;
    char pad_0x08[0x10];
    short gain;
    unsigned char mode;
};
struct MixParams_0086BC60 {
    int a, b, c, d, e, f;
    int sign;
    int index;
    unsigned int caps;
    int result;
};
struct MixChan_0086BC60 {
    unsigned char active;
    char pad_0x01[0x2f];
    int list;
    int result;
    MixNode_0086BC60 *filter;
    MixNode_0086BC60 *source;
    int f40;
    int pad_0x44;
    int f48;
    int f4c;
};
typedef void (__cdecl *MixInitFn)(MixNode_0086BC60 *, MixParams_0086BC60 *);
extern "C" {
extern MixChan_0086BC60 *DAT_00b52a78_0086BC60;
extern MixInitFn DAT_00b52898_0086BC60[];
extern int DAT_00b5291c_0086BC60[];
extern unsigned char DAT_00b50a7f_0086BC60;
MixNode_0086BC60 *__cdecl FUN_00868a60_0086BC60(int size);
void __cdecl FUN_0086d140_0086BC60(int *list, MixNode_0086BC60 *node);
void __cdecl FUN_008703b0_0086BC60(MixNode_0086BC60 *node, int src, int index);
}
#pragma code_seg(".text$0086BC60")
extern "C" void __cdecl FUN_0086bc60_0086BC60(int index, int format, int channels, int a, int b, int src,
                                     int c, int d, int e, int f, int unused11, int unused12, unsigned char mode)
{
    int kind = 0;
    MixParams_0086BC60 p;
    MixChan_0086BC60 *ch = &DAT_00b52a78_0086BC60[index];
    ch->list = 0;
    ch->filter = 0;
    ch->f40 = 0;
    ch->f48 = 0;
    ch->f4c = 0;
    ch->source = 0;
    p.sign = 1;
    p.result = 0;
    if (format == 8)
        kind = 3;
    else if (format == 7)
        kind = 3;
    else if (format == 9)
    {
        kind = 0;
        p.sign = 0;
    }
    else if (format == 10)
        kind = 6;
    else if (format == 4)
        kind = 9;
    else if (format == 14)
        kind = 12;
    else if (format == 15)
        kind = 15;
    else if (format == 16)
        kind = 18;
    else if (format == 64)
        kind = 21;
    else if (format == 20)
        kind = 24;
    if (channels == 1)
    {
        if (f > 0)
            kind++;
    }
    else if (channels == 0)
        kind += 2;
    if (DAT_00b52898_0086BC60[kind] != 0)
    {
        ch->filter = FUN_00868a60_0086BC60(DAT_00b5291c_0086BC60[kind]);
        p.a = a;
        p.b = b;
        p.c = c;
        p.d = d;
        p.e = e;
        p.f = f;
        p.index = index;
        p.caps = DAT_00b50a7f_0086BC60;
        ch->filter->next = 0;
        ch->filter->gain = 0xf0;
        ch->filter->mode = mode;
        DAT_00b52898_0086BC60[kind](ch->filter, &p);
        ch->result = p.result;
        FUN_0086d140_0086BC60(&ch->list, ch->filter);
    }
    if (src != 0)
    {
        if (channels != 0)
            index = -1;
        ch->source = FUN_00868a60_0086BC60(0x1828);
        ch->source->next = 0;
        ch->source->gain = 200;
        FUN_008703b0_0086BC60(ch->source, src, index);
        FUN_0086d140_0086BC60(&ch->list, ch->source);
    }
    ch->active = 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
