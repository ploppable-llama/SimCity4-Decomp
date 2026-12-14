//@@block 005BBFD0
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __fastcall fabs(double);
extern "C" double __stdcall fmod(double, double);
#pragma intrinsic(sin, cos, fabs, fmod)
struct V2 { float x, y; __forceinline V2() {} __forceinline V2(float a, float b) : x(a), y(b) {} __forceinline V2& operator=(const V2& o) { x = o.x; y = o.y; return *this; } __forceinline void operator+=(const V2& o) { x += o.x; y += o.y; } };
__forceinline V2 operator+(const V2& a, const V2& b) { return V2(a.x + b.x, a.y + b.y); }
__forceinline V2 operator*(const V2& a, float s) { return V2(a.x * s, a.y * s); }
__forceinline V2 operator*(float s, const V2& a) { return V2(s * a.x, s * a.y); }
struct Body {
    V2 p; V2 v; float f10, f14; float ang, angv; float hx, hy; float p28[2]; float fr0, fr1, angfr;
    char drag; char p3d[3]; V2 acc; char p48[0x60 - 0x48]; float ex, ey; float p68; float c, s;
    char p74[2]; char active; char p77; int key;
};
struct Node { Node* next; Node* prev; Body b; };
struct List { Node* head; };
__forceinline int Floor(float v) {
    float t = v - 0.5f + 12582912.0f;
    int i = *(int*)&t - 0x4b400000;
    int j = i + 1;
    if (v == (float)j) i = j;
    return i;
}
struct Sim {
    char pad[0x28]; float k;
    void Remove(Body* b);
    void Add(Body* b);
    void Step(List*, float);
};
#pragma code_seg(".text$005BBFD0")
void Sim::Step(List* l, float dt)
{
    Node* c_197 = *(Node* *)&l->head;
    Node* head = c_197;
    for (Node* n = head->next; n != head; n = n->next)
    {
        Body* b = &n->b;
        if (!b->active)
        {
            continue;
        }
        b->p += dt * b->v;
        b->f10 += dt * b->f14;
        float a = dt * b->angv + b->ang;
        *(int*)&b->ang = *(int*)&a;
        if (fabs(a) > 3.141592653589793)
        {
            b->ang = (float)fmod(a, 6.283185307179586);
        }
        float an = b->ang;
        float cs = (float)cos(an);
        *(int*)&b->c = *(int*)&cs;
        float sn = (float)sin(an);
        *(int*)&b->s = *(int*)&sn;
        b->v += dt * b->acc;
        if (b->drag)
        {
            float c = b->c;
            V2 ax1(c, b->s);
            V2 ax2(-b->s, c);
            float fwd = ax1.y * b->v.y + ax1.x * b->v.x - dt * b->fr0;
            if (fwd < 0.0f) fwd = 0.0f;
            float side = ax2.y * b->v.y + ax2.x * b->v.x - dt * b->fr1;
            if (side < 0.0f) side = 0.0f;
            b->v = ax1 * fwd + ax2 * side;
            b->angv = b->angv - dt * b->angfr;
            if (b->angv < 0.0f) b->angv = 0.0;
        }
        float as = (float)fabs(b->s);
        float ac = (float)fabs(b->c);
        *(V2*)&b->ex = V2(as * b->hy + ac * b->hx, ac * b->hy + as * b->hx);
        int iy = Floor((b->p.y - b->ey) * k);
        int ix = Floor((b->p.x - b->ex) * k);
        int key = (ix << 16) + iy + 0x40004000;
        if (key != b->key)
        {
            if (b->key)
            {
                Remove(b);
            }
            b->key = key;
            Add(b);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: dt is a float parameter (orig fld [esp+0x48]) but the draft declared it int and overwrote it with the x floor index inside the loop, so later bodies stepped by a garbage dt
// improves: 005BBFD0
