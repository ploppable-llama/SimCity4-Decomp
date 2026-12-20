// flags: vc6 /O2 /MT /Zl
#include <string.h>
// Miles overlap/crossfade state (names inferred). TODO(layout): only the fields used here.
struct MssOverlapState
{
    char pad_0x00[0x2c];
    int overlap;            // +0x2c: samples in one overlap window
    int remaining;          // +0x30
    int pending;            // +0x34: >0 when a saved block is waiting in saved[]
    int produced;           // +0x38
    int f3c;                // +0x3c
    int saved[0x1fe];       // +0x40
    int history[1];         // +0x838
};
void __cdecl MssCrossfade(int *src, int *dst, int *out, int count, int shift);   // 0x008701A0
#pragma code_seg(".text$00870070")
void __cdecl MssOverlap(MssOverlapState *s, int **cursor, int shift)
{
    int *src;
    int *end;
    if (s->pending > 0)
    {
        src = s->saved;
        end = *cursor;
    }
    else
    {
        src = *cursor;
        end = src + s->overlap;
    }
    if (shift == 0)
    {
        memcpy(s->history, src, s->overlap * 4);
        s->produced = s->overlap;
        s->remaining -= s->overlap;
        *cursor = end;
    }
    else if (shift > 0)
    {
        memcpy(s->history, src, shift * 4);
        MssCrossfade(src, end, &s->history[shift], s->overlap, shift);
        s->remaining -= s->overlap;
        s->produced = s->overlap + shift;
        *cursor = end;
    }
    else
    {
        MssCrossfade(src, end, s->history, s->overlap, shift);
        memcpy(&s->history[s->overlap], end - shift, (s->overlap + shift) * 4);
        s->remaining -= s->overlap * 2;
        s->produced = s->overlap * 2 + shift;
        *cursor = end + s->overlap;
    }
    s->pending = 0;
    s->f3c = 0;
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00870070
