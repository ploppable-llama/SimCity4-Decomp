//@@block 007AE510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4     V1
#define V16 V4 V4 V4 V4
#define V64 V16 V4 V4 V4 V16 V16
extern "C" double floor(double);
struct Rect { int l, t, r, b; };
struct Fmt { int a; int c; __forceinline Fmt(bool x, bool y) { a = x; c = y; } };
struct Img {
    V1 virtual void AddRef(); virtual void Release();
    virtual char Init(bool w, int h, Fmt f);
    V1 V1 V1  V1  V1  V1 V1 V1 virtual Rect *GetRect();
};
struct Maker { V1 V1 V1 virtual char Create(Img **out); };
struct Job {
    char p0[0x10]; float fx; float fy; char p18[4];
    Img *x1c; Img *x20; Img *x24; Img *x28; Img *x2c; char p30[0x14];
    int x44[3]; int x50[3]; int x5c[3]; int x68; int x6c;
};
char Resample(Img *src, Img **dst, double a, double b);
void MoveMaskToAlpha(Img *a, Img *b);
bool CreateSpanList(Img *a, int b, char c, int *out);
long Finish(int *a, int *b, Img *i);
inline void Clr(Img **p)
{
    Img *o = *p;
    if (o) { *p = 0; o->Release(); }
}
struct Sc {
    char p0[0x14c]; Maker *x154;
    void Go(Job *job);
};
#pragma code_seg(".text$007AE510")
void Sc::Go(Job *job)
{
    Img *a = job->x1c;
    Rect *r;
    if (a)
    {
        a->AddRef();
    }
    Img *b = job->x20;
    if (b)
    {
        b->AddRef();
    }
    {
        double dx = job->fx;
        double dy = job->fy;
        dx = 1.0f - (dx - floor(dx));
        dy = 1.0f - (dy - floor(dy));
        {
            Img ** a_517 = &job->x20;
            Clr(a_517);
        }
        Resample(b, &job->x20, dx, dy);
        Clr(&job->x1c);
        Resample(a, &job->x1c, dx, dy);
        Img *c = job->x24;
        if (c && job->x28)
        {
            if (job->x24)
            {
                c->AddRef();
            }
            {
                Img * c_406 = *(Img * *)&job->x28;
                Img *d = c_406;
                if (d)
                {
                    d->AddRef();
                }
                Clr(&job->x24);
                Resample(c, &job->x24, dx, dy);
                Img * c_7 = c_406;
                Clr(&job->x28);
                Resample(d, &job->x28, dx, dy);
                if ((*(Img * *)&d))
                {
                    d->Release();
                }
            }
            if (c)
            {
                c->Release();
            }
        }
    }
    Clr(&job->x2c);
    if (x154->Create(&job->x2c))
    {
        r = job->x1c->GetRect();
        if (!job->x2c->Init(r->r - r->l, r->b - r->t, Fmt(9, 0x20)))
        {
            Clr(&job->x2c);
        }
    }
    Img * c_25 = job->x20;
    MoveMaskToAlpha(job->x1c, c_25);
    CreateSpanList(c_25, 8, 1, job->x5c);
    CreateSpanList(c_25, 0, 0, job->x44);
    CreateSpanList(c_25, 0x10, 1, job->x50);
    if (job->x24)
    {
        if (job->x28)
        {
            MoveMaskToAlpha(job->x24, job->x28);
        }
    }
    Finish(&job->x68, &job->x6c, c_25);
    if (a)
    {
        a->Release();
    }
    if (b)
    {
        b->Release();
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 007AE510
// cleaner: volatile removed (automatic)
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft calls the maker through slot 5 (+0x14) instead of slot 3 (+0xc) and releases job->x2c after creating it (the original clears x2c before Create)
// improves: 007AE510
