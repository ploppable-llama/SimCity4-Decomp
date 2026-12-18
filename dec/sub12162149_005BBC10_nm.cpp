//@@block 005BBC10
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, cos, sin, fabs)
extern float g1002_b22e40;
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct G1002n_CS { float c, s; };
__forceinline G1002n_CS G1002n_MakeCS(float a) { G1002n_CS r; r.c = (float)cos(a); r.s = (float)sin(a); return r; }
struct G1002n_Body {
    float px, py, vx, vy, f10, f14, angle, f1c, hx, hz, f28, mass, f30, f34, f38, f3c, f40, f44;
    float g48, g4c, g50, f54, f58, f5c, ex, ez, inertia; G1002n_CS rot;
    unsigned char b74, b75, b76, b77; int key; int w, h;
    __forceinline G1002n_Body() {
        g48 = g1002_b22e40; g4c = g1002_b22e40;
        px = 0.0f; py = 0.0f; vx = 0.0f; vy = 0.0f; hx = 0.0f; hz = 0.0f; f30 = 0.0f; f34 = 0.0f;
        f40 = 0.0f; f44 = 0.0f; g50 = g1002_b22e40; f54 = 0.0f; f58 = 0.0f; ex = 0.0f; ez = 0.0f;
    }
    void Init(const void* d);
    void CopyFrom(const G1002n_Body& b); };
struct G1002n_Node { G1002n_Node* next; G1002n_Node* prev; G1002n_Body val; };
struct G1002n_Pool { void* Alloc(unsigned); };
extern G1002n_Pool g1002_b62608;
extern const float DAT_00aa0f98;
__forceinline int G1002n_FloorI(float v) { float t = v - 0.5f + DAT_00aa0f98; int i = *(int*)&t - 0x4b400000; int j = i + 1; if (v == (float)j) i = j; return i; }
__forceinline int G1002n_CeilI(float v) { float t = 0.5f + v + DAT_00aa0f98; int i = *(int*)&t - 0x4b400000; int j = i - 1; if (v == (float)j) i = j; return i; }
__forceinline void G1002n_PushB(G1002n_Node* head, const G1002n_Body& b) { G1002n_Node* n = (G1002n_Node*)g1002_b62608.Alloc(0x8c); G1002n_Body* v = &n->val; if (v) v->CopyFrom(b); G1002n_Node* pr = head->prev; n->prev = pr; n->next = head; pr->next = n; head->prev = n; }
__forceinline void G1002n_Push(G1002n_Node* head, const G1002n_Body& b)
{
    G1002n_Node* n = (G1002n_Node*)g1002_b62608.Alloc(0x8c);
    G1002n_Body* v = &n->val;
    if (v) v->CopyFrom(b);
    G1002n_Node* pr = head->prev;
    n->next = head;
    n->prev = pr;
    pr->next = n;
    head->prev = n;
}
struct G1002n_Sim {
    G1002n_Node* l0; G1002n_Node* l4; G1002n_Node* l8; char p[0x28 - 0xc]; float inv;
    void AddToSectorMap(G1002n_Body*);
    G1002n_Body* Add(const void* d, bool rot);
};
#pragma code_seg(".text$005BBC10")
G1002n_Body* G1002n_Sim::Add(const void* d, bool rot)
{
    G1002n_Body b;
    b.Init(d);
    b.b75 = 0;
    b.b74 = 0;
    b.key = 0;
    b.b76 = 1;
    b.inertia = b.mass * 48.0f / (b.hx * b.hx + b.hz * b.hz);
    if (rot)
    {
        b.b75 = 1;
        b.rot = G1002n_MakeCS(b.angle);
        float as = (float)fabs(b.rot.s);
        float ac = (float)fabs(b.rot.c);
        G1002n_CS e;
        e.c = b.hx * ac + as * b.hz;
        e.s = as * b.hx + ac * b.hz;
        b.ex = e.c;
        b.ez = e.s;
        float ex = e.c;
        int k0 = G1002n_FloorI((b.py - b.ez) * inv);
        int k1 = G1002n_FloorI((b.px - ex) * inv);
        b.key = (k1 << 16) + k0 + 0x40004000;
        b.w = G1002n_CeilI(ex * inv * 2.0f);
        b.h = G1002n_CeilI(b.ez * inv * 2.0f);
        G1002n_Push(l8, b);
        AddToSectorMap(&l8->prev->val);
        return &l8->prev->val;
    }
    int r = G1002n_CeilI((float)sqrt(b.hx * b.hx + b.hz * b.hz) * inv);
    b.h = r;
    b.w = r;
    if (b.mass < 1e-5f)
    {
        b.b74 = 1;
        G1002n_PushB(l4, b);
        return &l4->prev->val;
    }
    G1002n_Push(l0, b);
    return &l0->prev->val;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft relies on volatile; in the low-mass branch it pushes the body before setting b74 = 1 (dead after return), sets h only after pushing into l0, and its byte/key field layout is off (key at +0x78, w/h at +0x7c/+0x80). Clean rewrite: sin/cos as a returned {c,s} struct (gives the int copies), fixed layout
// improves: 005BBC10
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005BBC10
