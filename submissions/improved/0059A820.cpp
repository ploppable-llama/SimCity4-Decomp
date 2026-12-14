//@@block 0059A820
extern "C" double __fastcall sqrt(double);
#pragma intrinsic(sqrt)
struct Arg { char b[20]; };
struct ArgVec { Arg* b; Arg* e; Arg* c; };
struct UVec { unsigned* b; unsigned* e; unsigned* c; __forceinline unsigned size() { return (unsigned)(e - b); } };
struct Vec3 { float x, y, z; };
struct TractorPoint { Vec3 pos; Vec3 vel; float t0; float t1;
  TractorPoint(); };
struct TractorVec { TractorPoint* b; TractorPoint* e; TractorPoint* c;
  TractorPoint* Erase(TractorPoint* first, TractorPoint* last);
  void PushBack(const TractorPoint* x); };
void* __cdecl RZSTLAlloc(unsigned n);
void __cdecl RZSTLFree(void* p);
extern "C" void* __cdecl memmove(void* d, const void* s, unsigned n);
struct FloatVec { float* b; float* e; float* c;
  float* Erase(float* first, float* last);
  void InsertOverflow(float* pos, const float& x, const void* tag, unsigned n, bool atEnd);
  void Push(const float* x);
  __forceinline void push_back(const float& x) {
    if (e != c) { if (e) *e = x; ++e; }
    else InsertOverflow(e, x, &x, 1, true);
  }
  __forceinline void push_back_grow(const float& x) {
    float* p = e;
    if (p != c) { if (p) *p = x; ++e; return; }
    unsigned sz = (unsigned)(p - b);
    unsigned one = 1;
    const unsigned* m = &one;
    if (sz >= 1) m = &sz;
    sz += *m;
    float* mem = sz ? (float*)RZSTLAlloc(sz * 4) : 0;
    float* dst;
    if (p == b) dst = mem;
    else { unsigned n = (unsigned)((char*)p - (char*)b); dst = (float*)((char*)memmove(mem, b, n) + n); }
    *dst = x;
    if (b) RZSTLFree(b);
    b = mem;
    e = dst + 1;
    c = mem + sz;
  } };
struct BBox { char pad[0x18]; Vec3* Center(Vec3* out); };
struct Desc {
  char p0[0xf0]; unsigned flags; int pf4; unsigned flags2; float rateA; float rateB;
  char p104[0x3c]; BBox box; char p158[0x78];
  Vec3 grav; float globalWind; float bomb; Vec3 bombPos; float drag; float screw;
  char p1f8[0x34]; float repel[5];
  char p240[0x54]; FloatVec attract; float strength; unsigned automata; TractorVec tractors; float resetSpeed;
  char p2b8[0x24]; float explosion; float front; FloatVec expl; float explosionFront;
  char p2f4[0x1a0]; float tractorT; float timeScale; };
extern UVec g_argIdx;
extern float kOne;
char __cdecl FindArgs(UVec* out, ArgVec* args, const char* name, int count);
float __cdecl ArgFloat(Arg* a);
Vec3* __cdecl ArgVec3(Vec3* out, Arg* a);
unsigned __cdecl ArgID(Arg* a);
int __cdecl ArgType(Arg* a);
#define G g_argIdx
#define FIND(n, c) FindArgs(&G, args, n, c)
#define A(i) (&args->b[G.b[i]])
#define P(i) ArgFloat(A(i))
#pragma code_seg(".text$0059A820")
void __stdcall FUN_0059a820(ArgVec* args, Desc* d)
{
    Vec3 tmp;
    if (FIND("reset", 0))
    {
        d->grav.x = 0.0f;
        d->grav.y = 0.0f;
        d->grav.z = 0.0f;
        TractorVec* t = &d->tractors;
        t->Erase(t->b, t->e);
    }
    if (FIND("gravity", 1))
    {
        Vec3 g;
        g.y = -P(0) + d->grav.y;
        *(int*)&g.x = *(int*)&d->grav.x;
        *(int*)&g.z = *(int*)&d->grav.z;
        *(int*)&d->grav.x = *(int*)&g.x;
        *(int*)&d->grav.z = *(int*)&g.z;
        d->grav.y = g.y;
    }
    if (FIND("wind", 1))
    {

        Vec3* q = ArgVec3(&tmp, A(0));
        float k = kOne / (float)sqrt(q->x * q->x + q->y * q->y + q->z * q->z);
        Vec3 w;
        w.x = k * q->x;
        w.y = k * q->y;
        w.z = k * q->z;
        if (G.size() >= 2)
        {
            float f = P(1);
            w.x *= f;
            w.y *= f;
            w.z *= f;
        }
        d->grav.x = w.x + d->grav.x;
        d->grav.y = w.y + d->grav.y;
        d->grav.z = w.z + d->grav.z;
    }
    if (FIND("global_wind", 1))
    {
        d->globalWind = P(0);
    }
    if (FIND("screw", 1))
    {
        d->screw = (float)(P(0) * 0.02);
    }
    if (FIND("bomb", 1))
    {
        d->bomb = P(0);
        if (G.size() >= 2)
        {
            Vec3 tmp;
            d->bombPos = *ArgVec3(&tmp, A(1));
        }
    }
    if (FIND("drag", 1))
    {
        d->drag = P(0);
    }
    float f;
    unsigned i;
    if (FIND("motherDuck", 1))
    {
        d->strength = P(0);
        FloatVec* v = &d->attract;
        v->Erase(v->b, v->e);
        for (i = 1; i < G.size(); i++)
        {
            f = P(i);
            v->push_back(f);
        }
        d->flags |= 0x8000000;
    }
    else if (FIND("attractor", 1))
    {
        d->strength = P(0);
        FloatVec* v = &d->attract;
        v->Erase(v->b, v->e);
        for (i = 1; i < G.size(); i++)
        {
            f = P(i);
            v->push_back(f);
        }
    }
    else if (FIND("alphaAttractor", 1))
    {
        d->strength = P(0);
        FloatVec* v = &d->attract;
        v->Erase(v->b, v->e);
        for (i = 1; i < G.size(); i++)
        {
            f = P(i);
            v->push_back(f);
        }
        d->flags |= 0x4000000;
        d->flags2 |= 0x10;
    }
    else if (FIND("automata", 2))
    {
        FloatVec* v = &d->attract;
        if (v->b == v->e || d->automata != 0)
        {
            d->strength = 1.0f;
            d->automata = ArgID(A(0));
            v->Erase(v->b, v->e);
            f = P(1);
            v->Push(&f);
        }
    }
    char rel = FIND("tractorRel", 2);
    if (rel || FIND("tractor", 2))
    {
        TractorVec* tv = &d->tractors;
        TractorPoint tp;
        float scale = d->timeScale;

        tp.pos = *ArgVec3(&tmp, A(0));
        if (ArgType(A(1)) == 1)
        {
            float speed = P(1) / scale;
            if (tv->b != tv->e)
            {
                tp.vel.x = tp.pos.x - tv->e[-1].pos.x;
                tp.vel.y = tp.pos.y - tv->e[-1].pos.y;
                tp.vel.z = tp.pos.z - tv->e[-1].pos.z;
            }
            else
            {
                Vec3 c;
                Vec3* q = d->box.Center(&tmp);
                tp.vel.x = tp.pos.x - q->x;
                tp.vel.y = tp.pos.y - q->y;
                tp.vel.z = tp.pos.z - q->z;
            }
            float l2 = tp.vel.x * tp.vel.x + tp.vel.z * tp.vel.z + tp.vel.y * tp.vel.y;
            if (l2 > 0.0f)
            {
                float k = speed / (float)sqrt(l2);
                tp.vel.x *= k;
                tp.vel.y *= k;
                tp.vel.z *= k;
            }
        }
        else
        {
            Vec3* q = ArgVec3(&tmp, A(1));
            float k = kOne / scale;
            tp.vel.x = k * q->x;
            tp.vel.y = k * q->y;
            tp.vel.z = k * q->z;
        }
        if (rel && tv->b != tv->e)
        {
            TractorPoint* last = d->tractors.e - 1;
            tp.pos.x += last->pos.x;
            tp.pos.y += last->pos.y;
            tp.pos.z += last->pos.z;
        }
        tp.t0 = d->tractorT;
        if (G.size() > 2)
        {
            tp.t1 = d->tractorT = P(2) * scale + d->tractorT;
        }
        tv->PushBack(&tp);
        d->flags |= 0x10000000;
    }
    if (FIND("tractorResetSpeed", 1))
    {
        d->resetSpeed = P(0);
    }
    if (FIND("tractorTimeScale", 1))
    {
        f = P(0);
        d->timeScale = f;
        d->tractorT *= f;
        d->rateA *= f;
        d->rateB *= f;
        if ((unsigned)(d->tractors.e - d->tractors.b) > 0)
        {
            float inv = 1.0f / f;
            i = 0;
            do
            {
                float k = kOne * inv;
                TractorPoint* p = &d->tractors.b[i];
                p->vel.x *= k;
                p->vel.y *= k;
                p->vel.z *= k;
                d->tractors.b[i].t0 *= f;
                d->tractors.b[i].t1 *= f;
                i++;
            }
            while (i < (unsigned)(d->tractors.e - d->tractors.b));
        }
    }
    if (FIND("terrainRepel", 2))
    {
        d->repel[0] = P(0);
        d->repel[1] = P(1);
        d->flags |= 0x400;
        if (G.size() > 2)
            d->repel[2] = P(2);
        if (G.size() > 3)
            d->repel[3] = P(3);
        if (G.size() > 4)
            d->repel[4] = P(4);
    }
    if (FIND("explosion", 2))
    {
        d->explosion = P(0);
        FloatVec* v = &d->expl;
        v->Erase(v->b, v->e);
        for (i = 1; i < G.size(); i++)
        {
            float g = P(i);
            v->push_back_grow(g);
        }
    }
    if (FIND("explosionFront", 2))
    {
        d->explosionFront = P(0);
        d->front = P(1);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft adds the wind y component to a dead copy of grav (grav.y never updated), scales a dead copy of the tractor velocity with k read before it is set, calls attractor Push with an uninitialised float before clearing the vector in the automata arm, treats rateB (+0x100) as int, multiplies screw by 0.02f instead of the double 0.02, and stores the explosion push_back through an uninitialised pointer; rewritten from the assembly
// improves: 0059A820
