// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System: reads n samples from a PCM stream into a 32-bit mix buffer (names inferred).
struct MssPcmStream {        // TODO(layout)
    char pad_0x00[0x1c];
    char *data;              // +0x1c current decoded block
    int end;                 // +0x20 samples in the block
    int pos;                 // +0x24 read position in the block
    int handle;              // +0x28
    int total;               // +0x2c samples delivered
    char is16;               // +0x30
    unsigned char channels;  // +0x31
};
typedef void (__cdecl *MssConvertFn)(int count, void *src, int *dst);
extern MssConvertFn gMssB52A80;
void MssLookup8to32(int count, void *src, int *dst);
void *FUN_0086e430(int handle, int channels, int *count, int *extra);
void FUN_0086e5d0(int handle, int channels, int total);
void FUN_008688b0(void *p, int size);

#pragma code_seg(".text$00873300")
int __cdecl MssPcmRead(MssPcmStream *stream, int n, int unused, int *dst)
{
    int *out = dst;
    MssPcmStream *s = stream;
    int count, extra;
    if (s->total != 0) {
        FUN_0086e5d0(s->handle, s->channels, s->total);
        s->total = 0;
    }
    while (n > 0) {
        if (s->pos >= s->end) {
            s->data = (char *)FUN_0086e430(s->handle, s->channels, &count, &extra);
            if (s->data == 0) {
                if (s->total != 0)
                    FUN_008688b0(out, n * 4);
                break;
            }
            s->pos = 0;
            s->end = count;
        }
        int c = s->end - s->pos;
        if (n < c)
            c = n;
        if (s->is16)
            gMssB52A80(c, s->data + s->pos * 2, out);
        else
            MssLookup8to32(c, s->data + s->pos, out);
        s->pos += c;
        n -= c;
        out += c;
        s->total += c;
    }
    return s->total;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
