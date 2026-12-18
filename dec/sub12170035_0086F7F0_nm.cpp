// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Filter;
typedef int (*FilterFn)(Filter *f, int n, short *out, float *in, int ch);
struct Filter { FilterFn fn; };
struct Stream { char p0[8]; Filter *filter; char pc[0x1a - 0xc]; unsigned char channels; };
#pragma code_seg(".text$0086F7F0")
int FUN_0086f7f0(Stream *s, int n, float *in, short *out)
{
    Filter *f = s->filter;
    if (f) {
        int r = f->fn(f, n, out, in, s->channels);
        if (r <= 0)
            return r;
    }
    float *end = in + n;
    while (in < end) {
        *in += 12582912.0f;
        unsigned v = *(unsigned *)in++ & 0xfffff;
        if (v > 0x7fff && v < 0xf8000)
            v = v < 0x80000 ? 0x7fff : 0xffff8000;
        *out++ = (short)v;
    }
    return n;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086F7F0
