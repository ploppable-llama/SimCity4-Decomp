// NEAR MISS (0x9885D0): same shape as 0x988270; the original keeps r/pt/src/dst in their stack slots (reloaded per use) and width in ebp, ours enregisters r and spills width
// Software surface blits using the blend helpers of 0x985470 (names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct sPixFmt { int type; int bpp; };
struct sRect { int left, top, right, bottom; };

template<int N> struct SIdx {};
template<int N, class B> struct SF : SF<N - 1, B> { virtual void f(SIdx<N>) = 0; };
template<class B> struct SF<0, B> : B {};
struct SurfBase
{
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
	virtual void s4() = 0; virtual void s5() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // 6
	virtual bool Unlock(uint32_t flags) = 0;   // 7
};
struct SurfB : SF<7, SurfBase> { virtual sPixFmt *GetFormat(sPixFmt *out) = 0; };   // 15
struct SurfC : SF<19, SurfB> { virtual bool HasAlpha() = 0; };   //
struct cSurf : SF<12, SurfB>   // slots 16..
{
};

extern uint32_t __cdecl Blend4444(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x985470
extern uint32_t __cdecl Blend555(uint32_t src, uint32_t dst, uint32_t alpha);    // 0x9854F0
extern uint32_t __cdecl Blend565(uint32_t src, uint32_t dst, uint32_t alpha);    // 0x985560
extern uint32_t __cdecl Scale565(uint32_t px, uint32_t m);   // 0x985640
extern uint8_t gScaleTable[0x400];   // 0x00B63AE8
extern uint8_t gLevelTable[0x400];   // 0x00B636E8
extern uint32_t __cdecl Blend8888(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x9855D0

// surface with pitch (slot 35) and data (slot 34)
struct SurfD : SurfB
{
	virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0;
	virtual void *GetData() = 0;      // 34
	virtual uint32_t GetPitch() = 0;  // 35
	__forceinline int Bpp() { sPixFmt f; return GetFormat(&f)->bpp; }
	__forceinline bool Is(int t) { sPixFmt f; return GetFormat(&f)->type == t; }
};

struct sPoint { int x, y; };

// source surface with a colour key (slots 24 and 26)
struct SurfK : SurfB
{
	virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0;
	virtual bool HasKey() = 0;   // 24
	virtual void s25() = 0;
	virtual void GetKey(uint32_t *key) = 0;   // 26
	virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0;
	virtual void *GetData() = 0;      // 34
	virtual uint32_t GetPitch() = 0;  // 35
	__forceinline int Bpp() { sPixFmt f; return GetFormat(&f)->bpp; }
	__forceinline bool Is(int t) { sPixFmt f; return GetFormat(&f)->type == t; }
};


#pragma code_seg(".text$009885D0")
bool Blit9885D0(SurfK *src, SurfK *dst, int unused, sRect *r, sPoint *pt)
{
    if (!src->Lock(0x8040))
    {
        return false;
    }
    if (!dst->Lock(0x8040))
    {
        src->Unlock(0x8040);
        return false;
    }
    if (dst->Bpp() == 16)
    {
        int width = r->right - r->left;
        int srcPitch = src->GetPitch() >> 1;
        int dstPitch = dst->GetPitch() >> 1;
        int srcSkip = srcPitch - width;
        int dstSkip = dstPitch - width;
        uint16_t *ps = (uint16_t *)src->GetData() + (r->top * srcPitch + r->left);
        uint16_t *pd = (uint16_t *)dst->GetData() + (pt->y * dstPitch + pt->x);
        uint16_t *rowEnd = ps + width;
        uint16_t *end = ps + (r->bottom - r->top) * srcPitch;
        if (src->HasKey())
        {
            uint32_t tmp;
            src->GetKey(&tmp);
            uint32_t key = tmp;
            if (dst->Is(4) || dst->Is(6))
            {
                for (; ps < end; ps += srcSkip, pd += dstSkip, rowEnd += srcPitch)
                {
                    for (; ps < rowEnd; ps++, pd++)
                    {
                        if (*ps != (uint16_t)key)
                        {
                            *pd = 0;
                        }
                    }
                }
            }
            else
            {
                if (dst->Is(5))
                {
                    for (; ps < end; ps += srcSkip, pd += dstSkip, rowEnd += srcPitch)
                    {
                        for (; ps < rowEnd; ps++, pd++)
                        {
                            if (*ps != (uint16_t)key)
                            {
                                *pd = 0;
                            }
                        }
                    }
                }
            }
        }
        else
        {
            if (dst->Is(4) || dst->Is(6))
            {
                for (; ps < end; ps += srcSkip, pd += dstSkip, rowEnd += srcPitch)
                {
                    for (; ps < rowEnd; ps++, pd++)
                    {
                        *pd = 0;
                    }
                }
            }
            else
            {
                if (dst->Is(5))
                {
                    for (; ps < end; ps += srcSkip, pd += dstSkip, rowEnd += srcPitch)
                    {
                        for (; ps < rowEnd; ps++, pd++)
                        {
                            *pd = 0;
                        }
                    }
                }
            }
        }
    }
    dst->Unlock(0x8040);
    src->Unlock(0x8040);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
