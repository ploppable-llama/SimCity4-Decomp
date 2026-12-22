#include "gzcom.h"
#include <string.h>
#include <vector>
#include <algorithm>
//@@block 007B4150
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

typedef unsigned int uint;
#include <math.h>

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Rect581 {
    int l, t, r, b;
    char isect(Rect581* a, Rect581* b_);
};
struct Img581 { V4 V4 V1 virtual int w(); virtual uint h(); V1 virtual Rect581* rect(); };
struct Ctx581 {
    V4 V4 V4 virtual Rect581* rect();
    V4 V1 virtual void fill(int, int);
    V4 V4 V1 V1 V1 virtual int color(int, int, int);
};
struct Tile581 {
    char p0[8];
    int m8, mc;
    float fx, fy;
    unsigned char m18; char p19[3];
    Img581* m1c;
    char p20[4];
    Img581* m24;
    char p28[4];
    Img581* m2c;
    char p30[4];
    char m34; char p35[3];
    char m38[0x18];
    char m50[0xc];
    char m5c[0xc];
    int m68, m6c;
    char p70[4];
    struct Ent581* m74;
    struct Ent581* m78;
};
struct Ent581 { int x, y; Img581* im; };
struct Str581 { void* vt; char* b; char* e; char* c; int n; };
struct StrV581 { V4 V4 V4 V1 V1 V1 virtual void f3c(int); };
struct Label581 {
    V16 V16 V1 V1 V1 virtual int height();
    V4 V4 V4 virtual int width(char*, int); V1
    virtual void prep(Str581*, int, Rect581*, int);
    virtual void draw(Ctx581*, int, int, char*, int, int, int, int, int);
};
struct Serv581 {
    V4 V1 virtual Label581* get(uint);
    V16 V4 V4 V1 V1 V1 V1 V1 virtual int style(uint);
};
struct SPtr581 { Serv581* p; void dtor(); };
struct Fac581 { V4 V1 virtual void get(uint, uint, SPtr581*); };
struct Obj581 {
    V16 V16 V1 virtual void f84(Str581*);
    V1 virtual void f8c(Str581*);
    V4 V1 V1 V1 virtual char fac();
    V16 V4 V1 virtual int f104();
    V1 virtual char f10c();
};
struct Item581 { char p[0x10]; W_prmw<char> m10; };
struct Reg581 { Item581* GetItem(int); };
struct B581 { V4 V4 V1 V1 V1 virtual Obj581** get(int, int); };
struct A581 { V4 V4 V1 V1 V1 virtual B581* get(int); };
struct Mgr581 {
    V16 V16 V1  V1 virtual A581* a();
    V4 V4 V4 V1 V1 virtual Reg581* reg();
};
struct Draw581 {
    V1 V1 virtual void rel();
    V4 V4 V4 V1 V1 virtual void a(Ctx581*);
    V1 V1 V1 virtual void b(int);
    virtual void d(int);
    virtual void c(int);
    V4 V4 V4 V1 V1 virtual void blit(Img581*, Rect581*, Rect581*);
};
struct Com581 { V1 V1 V1 virtual void query(uint, uint, Draw581**); };
struct Owner581 { void center(Tile581*, int*, int*); };

extern "C" void __fastcall FUN_008d8bc0(Ctx581*, Img581*, Rect581*, Rect581*, int, int, int);
extern "C" void __cdecl FUN_007b3670(Img581*, void*);
extern "C" void __fastcall FUN_007b2a30(Ctx581*, Rect581*, Img581*, Rect581*, void*);
extern "C" void __fastcall FUN_007b2dd0(Ctx581*, Rect581*, void*, int);
extern "C" Fac581* __cdecl FUN_008793ec();
extern "C" Com581* __cdecl FUN_0090ddf1();
extern "C" char* __cdecl FUN_0090cf54(uint);
extern "C" void __cdecl FUN_0090cf63(char*);
extern Mgr581* g_00b43c94;
extern char vt_00a80810;

struct View581 {
    char p0[4];
    int m4;
    Img581* m8;
    Tile581* mc;
    int m10, m14;
    char p18[8];
    int m20, m24;
    Tile581** m28;
    Tile581** m2c;
    char p30[0xb];
    char m3b, m3c, m3d; char p3e[2];
    int m40;
    uint size() { return (uint)(m2c - m28); }
    void RenderTile(Ctx581* ctx, int x, int y);
};

#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cRZRect
{
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	int left, top, right, bottom;
};
class cIGZBuffer
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14)
	virtual bool Lock(uint32_t flags);                    // +0x18
	virtual void Unlock(uint32_t flags);                  // +0x1c
	SLOT4(0x2)
	virtual const cRZRect &GetArea();                     // +0x30
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84)
	virtual unsigned char *GetPixels();                   // +0x88
	virtual int GetPitch();                               // +0x8c
};
#undef SLOT4
#undef SLOT
// Copies source to target, then blends color over the runs in spans. Each run is two words
// (y << 16 | first x, last x) followed by one coverage byte word per pixel.
#pragma code_seg(".text$007B3300")
static __declspec(noinline) void CopyAndTint(cIGZBuffer *source, cIGZBuffer *target, const std::vector<uint32_t> *spans, uint32_t color)
{
	if (!target->Lock(0x8080))
		return;
	if (source->Lock(0x800))
	{
		const cRZRect &sourceArea = source->GetArea();
		const cRZRect &targetArea = source->GetArea();
		int width = std::min(sourceArea.Width(), targetArea.Width());
		int height = std::min(sourceArea.Height(), targetArea.Height());
		for (int y = 0; y < height; y++)
			memcpy(target->GetPixels() + target->GetPitch() * y, source->GetPixels() + source->GetPitch() * y, width * 4);
		if (spans && !spans->empty())
		{
			source->GetArea();
			int red = (color >> 16) & 0xff;
			int green = (color >> 8) & 0xff;
			int blue = color & 0xff;
			const uint32_t *span = spans->begin();
			const uint32_t *last = spans->end() - 1;
			while (span <= last)
			{
				uint32_t start = *span++;
				uint32_t end = *span++;
				uint32_t *row = reinterpret_cast<uint32_t *>(target->GetPixels() + target->GetPitch() * (start >> 16));
				for (int x = start & 0xffff, lastX = end & 0xffff; x < lastX; x++)
				{
					unsigned char alpha = static_cast<unsigned char>(*span++) >> 1;
					if (alpha)
					{
						uint32_t pixel = row[x];
						int oldRed = (pixel >> 16) & 0xff;
						int oldGreen = (pixel >> 8) & 0xff;
						int oldBlue = pixel & 0xff;
						int newRed = oldRed + (((red - oldRed) * alpha + 0x80) >> 8);
						int newGreen = oldGreen + (((green - oldGreen) * alpha + 0x80) >> 8);
						int newBlue = oldBlue + (((blue - oldBlue) * alpha + 0x80) >> 8);
						row[x] = (pixel & 0xff000000) + (((newRed << 8) + newGreen) << 8) + newBlue;
					}
				}
			}
		}
	}
	target->Unlock(0x8080);
}
#pragma code_seg()

#pragma code_seg(".text$007B4150")
void View581::RenderTile(Ctx581* ctx, int x, int y)
{
    uint i;
    Obj581 *ob;
    Tile581 *c;
    int bw;
    Img581 * pm_m8 = m8;
    if (pm_m8)
    {
        {
            FUN_008d8bc0(ctx, m8, pm_m8->rect(), ctx->rect(), -(m10 + x), -(m14 + y), 0);
        }
    }
    else
    {
        ctx->fill(ctx->color(0, 0, 0), 0);
    }
    for (i = 0; i < size(); i++)
    {
        Tile581* t = (*(Tile581** *)&m28)[i];
        int sx, sy;
        ((Owner581*)((char*)this - 0xd8))->center(t, &sx, &sy);
        sx += m10 - x;
        {
            Img581* im = t->m1c;
            {
                Rect581 dst;
                sy += m14 - y;
                dst.t = sy;
                Img581** q = &t->m1c;
                dst.l = sx;
                dst.r = im->w() + sx;
                uint nc1 = im->h();
                dst.b = (nc1 + sy);
                {
                    Rect581* rr = t->m1c->rect();
                    {
                        Rect581 r;
                        r.l = rr->l;
                        r.t = rr->t;
                        r.r = rr->r;
                        r.b = rr->b;
                        if (r.isect(&r, ctx->rect()))
                        {
                            Img581* m2c = t->m2c;
                            if (m2c)
                            {
                                Img581* im2 = t->m2c;
                                if (!t->m34)
                                {
                                    void* p;
                                    if (m3b)
                                    {
                                        p = t->m50;
                                    }
                                    else
                                    {
                                        p = 0;
                                    }
                                    if (m40 == 1)
                                    {
                                        if (t->m24)
                                        {
                                            q = &t->m24;
                                        }
                                    }
                                    CopyAndTint(reinterpret_cast<cIGZBuffer *>(*q), reinterpret_cast<cIGZBuffer *>(m2c),
                                        static_cast<std::vector<uint32_t> *>(p), m20);
                                    FUN_007b3670(t->m2c, t->m38);
                                    t->m34 = 1;
                                }
                                FUN_007b2a30(ctx, &dst, im2, im2->rect(), t->m38);
                            }
                        }
                    }
                }
            }
        }
    }
    i = 0;
    while (i < size())
    {
        Tile581* t = m28[i];
        Img581* im = t->m1c;
        {
            int px = (int)(floor(t->fx) - m10);
            float v = (float)((float)floor(t->fy) - m14);
            {
                int py = (int)(v - im->h());
                px += m10 - x;
                py += m14 - y;
                Rect581* rr = t->m1c->rect();
                {
                    Rect581 r;
                    r.l = rr->l;
                    r.t = rr->t;
                    r.r = rr->r;
                    r.b = rr->b;
                    int dx = px - r.l;
                    int dy = py - r.t;
                    r.l += dx;
                    r.r += dx;
                    r.t += dy;
                    r.b += dy;
                    Rect581* a_278 = ctx->rect();
                    if (!r.isect(&r, a_278))
                    {
                        continue;
                    }
                }
                Obj581** d = g_00b43c94->a()->get(m4)->get(t->m8, t->mc);
                if (!d)
                {
                    continue;
                }
                char b = (*d)->f10c();
                if ((b || (*d)->fac()) && (t != mc || m3d) && (b || m3c))
                {
                    SPtr581 sp;
                    sp.p = 0;
                    Fac581* fac = FUN_008793ec();
                    Fac581* c_431 = fac;
                    if (c_431)
                    {
                        Fac581* c_265 = fac;
                        c_265->get(0xc2c2eb0f, 0x22c2eb1f, &sp);
                    }
                    int cx = t->m68 + px;
                    int cy = t->m6c + py;
                    Label581* l1 = sp.p->get(0x8a8cc984 - t->m18 * 2);
                    Label581* l2 = sp.p->get(0x8a8cc985 - t->m18 * 2);
                    ctx->color(0x3c, 0x53, 0x8c);
                    int col = ctx->color(0xde, 0xe8, 0xe3);
                    Str581 s1, s2;
                    s1.b = 0;
                    s1.e = 0;
                    s1.c = 0;
                    char* c1 = FUN_0090cf54(8);
                    s1.b = c1;
                    s1.e = c1;
                    s1.c = c1 + 8;
                    *c1 = 0;
                    s1.vt = &vt_00a80810;
                    s1.n = 0;
                    s2.b = 0;
                    s2.e = 0;
                    s2.c = 0;
                    char* c2 = FUN_0090cf54(8);
                    s2.b = c2;
                    s2.e = c2;
                    s2.c = c2 + 8;
                    *c2 = 0;
                    s2.vt = &vt_00a80810;
                    s2.n = 0;
                    (*d)->f84(&s1);
                    (*d)->f8c(&s2);
                    ob = *d;
                    Reg581* reg = g_00b43c94->reg();
                    if (ob->f10c())
                    {
                        Item581* it = reg->GetItem(ob->f104());
                        if ((it))
                        {
                            if ((it->m10))
                            {
                                ((StrV581*)&s2)->f3c(0);
                            }
                        }
                    }
                    Rect581* tr = t->m1c->rect();
                    bw = (tr->r - tr->l) * 4 / 3;
                    int bh = l1->height();
                    Rect581 box;
                    box.l = 0;
                    box.t = 0;
                    box.r = bw;
                    box.b = bh;
                    int style = sp.p->style(0x5377be31);
                    l1->prep(&s1, style, &box, 0);
                    l2->prep(&s2, style, &box, 0);
                    int x1 = cx - l1->width(s1.b, s1.e - s1.b) / 2;
                    int x2 = cx - l2->width(s2.b, s2.e - s2.b) / 2;
                    int y1 = cy - l1->height();
                    long y2 = l2->height() + y1;
                    l1->draw(ctx, x1, y1, s1.b, s1.e - s1.b, col, 0x8000000, 0, 0);
                    l2->draw(ctx, x2, y2, s2.b, s2.e - s2.b, col, 0x8000000, 0, 0);
                    s2.vt = &vt_00a80810;
                    if (s2.b)
                    {
                        FUN_0090cf63(s2.b);
                    }
                    if (s1.b)
                    {
                        FUN_0090cf63(s1.b);
                    }
                    s1.vt = &vt_00a80810;
                    sp.dtor();
                }
            }
        }
        if (m40)
        {
            Draw581* p = 0;
            Com581* com = FUN_0090ddf1();
            if (p)
            {
                Draw581* o = p;
                p = 0;
                o->rel();
            }
            com->query(0xae6320e, 0x2ae63219, &p);
            p->a(ctx);
            p->b(-1);
            p->c(1);
            p->d(1);
            Ent581* e = t->m74;
            {
                struct Ent581* c_285 = t->m78;
                for (; e != (c_285); e++)
                {
                    Rect581* qq = e->im->rect();
                    Rect581 src;
                    src.t = qq->t;
                    src.l = qq->l;
                    src.r = qq->r;
                    src.b = qq->b;
                    Rect581 ds;
                    ds.t = src.t;
                    ds.r = src.r;
                    ds.b = src.b;
                    ds.l = src.l;
                    int ey = e->y - (src.b - src.t) / 2 - y;
                    {
                        int ex = e->x - (src.r - src.l) / 2 - x;
                        ds.l += ex;
                        ds.t += ey;
                        ds.r += ex;
                    }
                    ds.b += ey;
                    p->blit((e->im), &src, &ds);
                }
            }
            if (p)
            {
                p->rel();
            }
        }
        i++;
    }
    if (mc)
    {
        c = mc;
        int px = (int)(floor(c->fx) - m10);
        Img581* im = c->m1c;
        float v = (float)((float)floor(c->fy) - m14);
        int py = (int)(v - im->h());
        px += m10 - x;
        py += m14 - y;
        Img581* im2 = mc->m1c;
        x = (int)(im2->h() + py);
        {
            Rect581 dst;
            dst.t = py;
            Img581* c_407 = im2;
            dst.l = px;
            dst.r = c_407->w() + px;
            dst.b = x;
            FUN_007b2dd0(ctx, &dst, mc->m5c, m24);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 007B3300 (file-static; integrated with their caller 007B4150 once it matches)
// improves: 007B3300
