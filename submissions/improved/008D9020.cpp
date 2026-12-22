// NM 008D9020: orig 829 B, ours 802 B; stretch blit via cIGZPieCanvas-like iface (QI fast path + per-pixel path); -3%
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef int int32_t;
template <int N> struct Idx {};
template <int N, class B> struct Pad : Pad<N - 1, B> { virtual void f(Idx<N>, B *) = 0; };
template <class B> struct Pad<0, B> : B {};
struct W0 { virtual bool qi(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

struct cRZRect
{
	int32_t left, top, right, bottom;
	bool F79DD60(const cRZRect *a, const cRZRect *b);   // 0x0079DD60 (intersection)
	bool IsEmptyRect() const;                           // 0x007C1870
};

// interfaces by slot (names inferred from usage)
struct A3 : Pad<0, W0> { virtual void v3() = 0; };
struct A5 : Pad<1, A3> { virtual void v5(const void *p) = 0; };
struct A9 : Pad<3, A5> { virtual void v9() = 0; };
struct A38 : Pad<28, A9> { virtual void v38(void *a, const cRZRect *b, const cRZRect *c) = 0; };
struct cObjA : Pad<1, A38> { virtual void v40() = 0; };
struct cQI : Pad<1, W0> { virtual cObjA *v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9(void *o) = 0; };

struct G12 : Pad<9, W0> { virtual const cRZRect *GetRect() = 0; };
struct G22 : Pad<9, G12> { virtual void PutPixel(int x, int y, int c) = 0; };
struct cGfxJ : Pad<9, G22> { virtual int MakeColor(int a, int b, int c, int d) = 0; };

struct O7 : Pad<3, W0> { virtual bool Lock(int f) = 0; virtual void Unlock(int f) = 0; };
struct O12 : Pad<4, O7> { virtual const cRZRect *GetRect() = 0; };
struct O21 : Pad<8, O12> { virtual int GetPixel(int x, int y) = 0; };
struct cObjJ : Pad<11, O21> { virtual void Unpack(int pix, int *a, int *b, int *c, int *d) = 0; };

#pragma code_seg(".text$008D9020")
bool Fn8D9020(cGfxJ *g, cObjJ *o, const cRZRect *src, const cRZRect *dst, const cRZRect *clip)
{
    cQI *ref = 0;
    if (g->qi(0xab300b2b, (void **)&ref))
    {
        cObjA *t = ref->v4();
        ref->v9(o);
        t->v3();
        if (clip)
        {
            t->v5(clip);
        }
        t->v38(o, src, dst);
        t->v9();
        t->v40();
        if (ref)
        {
            ref->Release();
        }
        return true;
    }
    if (src->right - src->left > 0 && src->bottom - src->top > 0)
    {
        if (dst->right - dst->left <= 0 || dst->bottom - dst->top <= 0)
        {
            if (ref)
            {
                ref->Release();
            }
            return false;
        }
        const cRZRect *orc = o->GetRect();
        if (src->left >= orc->left && src->top >= orc->top && src->right <= orc->right && src->bottom <= orc->bottom)
        {
            uint32_t xstep = ((uint32_t)(src->right - src->left) << 16) / (uint32_t)(dst->right - dst->left);
            uint32_t ystep = ((uint32_t)(src->bottom - src->top) << 16) / (uint32_t)(dst->bottom - dst->top);
            uint32_t x0 = src->left;
            x0 <<= 16;
            uint32_t y0 = src->top;
            y0 <<= 16;
            cRZRect gr = *g->GetRect();
            cRZRect cur;
            cur.F79DD60(dst, &gr);
            if (clip)
            {
                cur.F79DD60(&cur, clip);
            }
            if (!cur.IsEmptyRect())
            {
                uint32_t w = cur.right - cur.left;
                uint32_t h = cur.bottom - cur.top;
                uint32_t xs = x0 + (xstep >> 1) + (cur.left - dst->left) * xstep;
                y0 += (ystep >> 1) + (cur.top - dst->top) * ystep;
                if (o->Lock(0x800))
                {
                    for (uint32_t row = 0; row < h; row++)
                    {
                        int32_t destY = cur.top + row;
                        uint32_t xx = xs;
                        for (uint32_t col = 0; col < w; col++)
                        {
                            int pix = o->GetPixel(xx >> 16, y0 >> 16);
                            int a, b, c, d;
                            o->Unpack(pix, &d, &c, &b, &a);
                            g->PutPixel(col + cur.left, destY, (g->MakeColor(d, c, b, a)));
                            xx += xstep;
                        }
                        y0 += ystep;
                    }
                    o->Unlock(0x800);
                }
            }
            if (ref)
            {
                ref->Release();
            }
            return true;
        }
    }
    if (ref)
    {
        ref->Release();
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008D9020
