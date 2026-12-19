// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#include <string.h>
struct MssCodec;
typedef int (__cdecl *CodecProc)(MssCodec *codec, int n, int *dst, int *src, int flag);
struct MssCodec
{
    CodecProc process;
};
struct MssStage
{
    char pad_0x00[8];
    MssCodec *codec;
    char pad_0x0c[0x10];
    int *buf;
    int cap;
    short hold;
    short fresh;
};
extern "C" {
void __cdecl FUN_00868b80(void *p);
void *__cdecl FUN_00868a60(int size);
}
#pragma code_seg(".text$00872400")
int __cdecl MssStageRun(MssStage *s, int n, int *src, int *dst)
{
    int bytes;
    int r;
    if (s->hold)
    {
        s->hold = 0;
        s->fresh = 1;
    }
    bytes = n * 4;
    if (s->cap < n)
    {
        if (s->buf)
            FUN_00868b80(s->buf);
        s->buf = (int *)FUN_00868a60(bytes);
        s->cap = n;
    }
    if (s->fresh)
    {
        r = s->codec->process(s->codec, n, dst, src, 1);
        if (r <= 0)
            return r;
        memcpy(dst, src, bytes);
        memcpy(s->buf, src, n * 4);
        s->fresh = 0;
        return n;
    }
    memcpy(dst, s->buf, bytes);
    s->hold = 1;
    return n;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00872400
