struct Src_7AA { unsigned int* a; unsigned int* p4; unsigned int* p8; unsigned int* b; };
#define CLAMP8(v) if ((unsigned int)(v) >= 0x100) v = (unsigned char)~((v) >> 31)
#pragma code_seg(".text$007AABB0")
void Blend_7AA(unsigned int* dst, Src_7AA* s, int n, int* w)
{
    for (int i = 0; i < n; ++i)
    {
        unsigned int c = s->a[i];
        int w0 = w[0];
        int c3 = (c >> 24) * w0;
        int c2 = ((c >> 16) & 0xff) * w0;
        int c1 = ((c >> 8) & 0xff) * w0;
        int c0 = (c & 0xff) * w0;
        c = s->b[i];
        int w1 = w[1];
        c3 += (c >> 24) * w1;
        c2 += ((c >> 16) & 0xff) * w1;
        c1 += ((c >> 8) & 0xff) * w1;
        c0 += (c & 0xff) * w1;
        c3 = (c3 + 0x2000) >> 14;
        c2 = (c2 + 0x2000) >> 14;
        c1 = (c1 + 0x2000) >> 14;
        c0 = (c0 + 0x2000) >> 14;
        CLAMP8(c3);
        CLAMP8(c2);
        CLAMP8(c1);
        CLAMP8(c0);
        *dst++ = (((((c3 << 8) + c2) << 8) + c1) << 8) + c0;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft rounds channel 2 before adding the second source's byte2*w1 (wrong result); also static helper
// improves: 007AABB0
