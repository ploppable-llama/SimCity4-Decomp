#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
typedef unsigned int uint32_t;
struct cIGZBuffer {
    V4 V2 virtual bool Lock(unsigned flags); virtual void Unlock(unsigned flags);   // +0x18 +0x1c
    V16 V8 V2
    virtual uint32_t* GetPixels();                                                // +0x88
    virtual unsigned GetStride();                                                    // +0x8c
};
void GetRotationSteps(int rotation, int pitch, int* dx, int* dy);                 // 007A65D0
#pragma code_seg(".text$007A67F0")
void RotateBltDual(cIGZBuffer* dst, uint32_t* bg, int bgPitch, unsigned size, cIGZBuffer* src, int rotation)
{
    if (!src->Lock(0x8040))
        return;
    uint32_t* spix = src->GetPixels();
    int bdx, bdy, sdx, sdy;
    GetRotationSteps(rotation, bgPitch, &bdx, &bdy);
    GetRotationSteps(rotation, src->GetStride() >> 2, &sdx, &sdy);
    int x0 = bdx < 0 ? size - 1 : 0;
    int y0 = bdy < 0 ? size - 1 : 0;
    bg = bg + -(x0 * bdx + y0 * bdy);
    uint32_t* srow = spix + -(x0 * sdx + y0 * sdy);
    if (dst->Lock(0x8040)) {
        uint32_t* d = dst->GetPixels();
        unsigned dstride = dst->GetStride();
        for (unsigned y = size; y != 0; y--) {
            uint32_t* b = bg;
            uint32_t* s = srow;
            for (unsigned x = 0; x < size; x++) {
                uint32_t sp = *s;
                uint32_t bp = *b;
                uint32_t a = 0x100 - (sp >> 24);
                uint32_t r = ((((bp & 0xff0000) * a + 0x800000) >> 8) + (sp & 0xff0000)) & 0xffff0000;
                uint32_t g = ((((bp & 0xff00) * a + 0x8000) >> 8) + (sp & 0xff00)) & 0xffff00;
                uint32_t bl = ((((bp & 0xff) * a + 0x80) >> 8) + (sp & 0xff)) & 0xffff;
                if (r >= 0xff0000) r = 0xff0000;
                if (g >= 0xff00) g = 0xff00;
                if (bl >= 0xff) bl = 0xff;
                d[x] = bl + g + r - 0x1000000;
                b += bdx;
                s += sdx;
            }
            bg += bdy;
            srow += sdy;
            d = (uint32_t*)((char*)d + dstride);
        }
        dst->Unlock(0x8040);
    }
    src->Unlock(0x8040);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is Ghidra output that calls through an uninitialised unaff_retaddr object, mixes up the step outputs and loop bounds and uses volatile; rewritten as RotateBltDual(dst, bg, bgPitch, size, src, rotation) with the real alpha blend, two GetRotationSteps calls and row/column stepping
// improves: 007A67F0
