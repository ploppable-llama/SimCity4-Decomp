//@@block 0074D730
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#pragma intrinsic(atan2)
extern "C" double __cdecl atan2(double, double);
struct Terrain;
struct TerrainB0 { V4 V4 V1 virtual void* Cell(unsigned x, unsigned y); };
struct TerrainB1 { V1 };
typedef void (Terrain::*BrushFn)();
struct IRect { int x0, y0, x1, y1; };
struct Grid;
struct Img { V1 V1 V1 virtual Grid* Get(); };
struct BrushComp {
    int id; int type; Img* img; unsigned char dir; char p0[3];
    float* a2; int p1[2]; float* a1; char p2[0x4c - 0x20];
};
struct BrushInfo {
    int p0; char rot; char p1[3]; float step; int p2[3];
    BrushComp* begin; BrushComp* end; char p3[0x68 - 0x20]; float ang; float dirang;
};
struct Stroke {
    float a, b, c, d; int e; int p0; float sx; float sy; int p1;
    int d0, d1, d2, d3; float q;
};
struct Ctx {
    float c, d, a, b; int e; int f; float g; float q;
    BrushComp* comp; Stroke* p; BrushInfo* brush;
};
struct Water {
    BrushFn Rain(void* cell, Ctx* ctx, IRect* r, float g);
    void CreateSpring(void* cell);
};
struct Key { unsigned a, b; int id; };
struct Registry { V1 V1 V1 virtual char Create(Key* k, unsigned iid, Img** out, int, int); };
struct Rand { unsigned Uniform(unsigned n); };
extern Registry* gRegistry;
extern Rand gRand74;
extern float gCellScale;   // 0xb0d688 (1/16)
struct Terrain : TerrainB0, TerrainB1 {
    char p0[0x1c]; Water* water; int w; int h; int p1[2]; unsigned gw; unsigned gh;
    char p2[0xbc - 0x40]; int defE; char p3[0x108 - 0xc0]; unsigned x108;
    void InitFlora();
    void WaterErosion(Ctx* c, int n, IRect* r);
    void Apply1(Grid* g, unsigned x, unsigned y, float rad, float ang, BrushFn fn, Ctx* c, IRect* r);
    void Apply2(unsigned x, unsigned y, float rad, float ang, BrushFn fn, int k, Ctx* c, IRect* r);
    void Post(IRect* r);
    void F0(); void F1(); void F2(); void F3(); void F4(); void F5(); void F7(); void F8();
    void ApplyBrushComponents(BrushInfo* brush, Stroke* p);
};
#pragma code_seg(".text$0074D730")
void Terrain::ApplyBrushComponents(BrushInfo* brush, Stroke* p)
{
    float radius = 0.0f;
    BrushComp *end;
    float t;
    {
        unsigned x = (unsigned)(gCellScale * p->c);
        unsigned y = (unsigned)(gCellScale * p->d);
        if (x >= gw || y >= gh)
        {
            return;
        }
        IRect rect;
        Ctx ctx;
        rect.x0 = x;
        rect.y0 = y;
        rect.x1 = x;
        rect.y1 = y;
        ctx.c = p->c;
        ctx.d = p->d;
        ctx.a = p->a;
        ctx.b = p->b;
        ctx.q = p->q;
        if (p->e >= 0)
        {
            ctx.e = p->e;
        }
        else
        {
            ctx.e = defE;
        }
        if (brush->rot)
        {
            if (gRand74.Uniform(5))
            {
                float v = brush->step + brush->ang;
                brush->ang = v;
                if (v >= 6.2831855f)
                {
                    brush->ang = v - 6.2831855f;
                }
            }
            else
            {
                float v = brush->ang - brush->step;
                brush->ang = v;
                if (v < 0.0f)
                {
                    brush->ang = v + 6.2831855f;
                }
            }
        }
        else
        {
            brush->ang = 0;
        }
        if (p->c != p->a || p->d != p->b)
        {
            brush->dirang = (float)atan2(p->d - p->b, p->c - p->a) + 1.5707964f;
        }
        BrushComp* cur = brush->begin;
        end = brush->end;
        while (cur != end)
        {
            ctx.comp = cur;
            int id = cur->id;
            if (id != 0 && cur->img == 0)
            {
                Key key;
                key.a = 0x7ab50e44;
                key.b = 0x891b0e1a;
                key.id = id;
                if (!gRegistry->Create(&key, 0x1ab50c3f, &cur->img, 0, 0))
                {
                    return;
                }
            }
            Grid* grid = ctx.comp->img ? ctx.comp->img->Get() : 0;
            float angle;
            if (ctx.comp->dir)
            {
                angle = brush->dirang;
            }
            else
            {
                angle = brush->ang;
            }
            ctx.g = ctx.comp->a1[ctx.e] * p->sx;
            radius = ctx.comp->a2[ctx.e] * p->sy;
            ctx.p = p;
            ctx.brush = brush;
            switch (ctx.comp->type)
            {
                case 2:
                if (ctx.g > 1.0f)
                {
                    ctx.g = 1.0f;
                }
                break;
                case 1:
                InitFlora();
                break;
            }
            BrushFn fn = 0;
            switch (ctx.comp->type)
            {
                case 0:
                fn = &Terrain::F0;
                break;
                case 1:
                if (x108 > 0)
                {
                    fn = &Terrain::F1;
                }
                break;
                case 2:
                fn = &Terrain::F2;
                break;
                case 3:
                fn = &Terrain::F3;
                break;
                case 4:
                fn = &Terrain::F4;
                break;
                case 5:
                fn = &Terrain::F5;
                break;
                case 6:
                {
                    t = gCellScale * radius;
                    WaterErosion(&ctx, (int)t, &rect);
                    break;
                }
                case 7:
                fn = &Terrain::F7;
                break;
                case 8:
                fn = &Terrain::F8;
                break;
                case 9:
                {
                    void* cell = Cell(x, y);
                    fn = water->Rain(cell, &ctx, &rect, ctx.g);
                    break;
                }
                case 10:
                water->CreateSpring(Cell(x, y));
                break;
            }
            if (fn)
            {
                if (grid != 0)
                {
                    Apply1(grid, x, y, radius, angle, fn, &ctx, &rect);
                }
                else
                {
                    Apply2(x, y, radius, angle, fn, 1, &ctx, &rect);
                }
            }
            switch (ctx.comp->type)
            {
                case 7:
                Post(&rect);
                break;
                case 2:
                --rect.y0;
                --rect.x0;
                ++rect.x1;
                ++rect.y1;
                if (rect.y0 < 0)
                {
                    rect.y0 = 0;
                }
                if (rect.x0 < 0)
                {
                    rect.x0 = 0;
                }
                if (rect.x1 > w)
                {
                    rect.x1 = w;
                }
                if (rect.y1 > h)
                {
                    rect.y1 = h;
                }
                break;
                case 4:
                break;
            }
            p->d0 = p->d0 < rect.x0 ? p->d0 : rect.x0;
            p->d1 = p->d1 < rect.y0 ? p->d1 : rect.y0;
            p->d2 = p->d2 > rect.x1 ? p->d2 : rect.x1;
            p->d3 = p->d3 > rect.y1 ? p->d3 : rect.y1;
            ++cur;
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0074D730
