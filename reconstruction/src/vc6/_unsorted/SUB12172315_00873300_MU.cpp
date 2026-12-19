// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct MssPcmStream_00873300
{
    char pad_0x00[0x1c];
    char *data;
    int total;
    int pos;
    int handle;
    int produced;
    unsigned char is16;
    unsigned char channel;
};
typedef void (__cdecl *ConvertProc)(int count, void *src, int *dst);
extern "C" {
extern ConvertProc DAT_00b52a80_00873300;
void __cdecl FUN_0086e5d0_00873300(int handle, int channel, int count);
char *__cdecl FUN_0086e430_00873300(int handle, int channel, int *total, int *extra);
void __cdecl FUN_00872320_00873300(int count, void *src, int *dst);
void __cdecl FUN_008688b0_00873300(void *dst, int bytes);
}
#pragma code_seg(".text$00873300")
int __cdecl MssPcmRead_00873300(MssPcmStream_00873300 *s, int n, int unused, int *buf)
{
    int *dst = buf;
    int total, extra;
    if (s->produced != 0)
    {
        FUN_0086e5d0_00873300(s->handle, s->channel, s->produced);
        s->produced = 0;
    }
    while (n > 0)
    {
        int c;
        if (s->pos >= s->total)
        {
            s->data = FUN_0086e430_00873300(s->handle, s->channel, &total, &extra);
            if (s->data == 0)
            {
                if (s->produced != 0)
                    FUN_008688b0_00873300(dst, n * 4);
                break;
            }
            s->pos = 0;
            s->total = total;
        }
        c = s->total - s->pos;
        if (n < c)
            c = n;
        if (s->is16)
            DAT_00b52a80_00873300(c, (short *)s->data + s->pos, dst);
        else
            FUN_00872320_00873300(c, s->data + s->pos, dst);
        s->pos += c;
        n -= c;
        dst += c;
        s->produced += c;
    }
    return s->produced;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
