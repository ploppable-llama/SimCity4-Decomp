// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct MssDecoder_00872150;
typedef void (__cdecl *DecodeProc)(int *count);
struct MssDecoder_00872150
{
    DecodeProc decode_00872150;
    int pending;
    int remaining;
    int pad_0x0c;
    int *src;
    int pad_0x14[4];
    int buf[28];
    int count;
    int pad_0x98[2];
    int frames;
    int *dst;
    int Run(int **out, int n);
};
#pragma code_seg(".text$00872150")
int MssDecoder_00872150::Run(int **out, int n)
{
    int ret = 0;
    int cnt, blk, tail;
    dst = *out;
    if (remaining == 0)
        return 0;
    if (n >= remaining)
        n = remaining;
    cnt = pending;
    if (cnt != 0)
    {
        int k;
        if (cnt > n)
            cnt = n;
        for (k = cnt; k > 0; k--)
        {
            *dst = *src;
            dst++;
            src++;
        }
        remaining -= cnt;
        pending -= cnt;
        n -= cnt;
        ret = cnt;
    }
    blk = n / 28 * 28;
    count = blk;
    tail = n - blk;
    if (blk > 0)
    {
        decode_00872150(&count);
        remaining -= blk;
        ret += blk;
        frames += blk / 28 * 15;
    }
    if (tail > 0)
    {
        int *to = dst;
        int got, i;
        dst = buf;
        count = tail;
        decode_00872150(&count);
        remaining -= tail;
        frames += 15;
        got = count;
        src = dst + got;
        dst -= 28;
        pending = -got;
        for (i = 0; i < tail; i++)
            to[i] = dst[i];
        ret += tail;
    }
    if (remaining <= 0)
        pending = 0;
    return ret;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft overwrote the leftover count (ret=n then ret=rem), copied the tail buffer onto itself and had code after return
