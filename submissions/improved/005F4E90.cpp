#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } __forceinline V3& operator+=(const V3& o) { x += o.x; y += o.y; z += o.z; return *this; } };
__forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct P3 { float x, y, z; };
struct Notif { V16 V4 V4 V4 V1 V1 V1 virtual void Notify(void* p, int f); };
extern Notif* g_b43dd0;
struct Occ {
    V16 V16 virtual bool Test(int f);
    char pad[0x64 - 4]; int* vbptr; char p2[0xa8 - 0x68]; unsigned char ba8; unsigned char ba9;
    char p3[0xd0 - 0xaa]; V3 pos; char p4[0xf8 - 0xdc]; V3 c[6];
    void Translate(V3* p);
    void SetPos(V3* p);
};
#define TAIL \
    ba9 |= 1; ++ba8; Translate(p); \
    if (Test(2)) { void* q = (char*)this - 0xc; if (q) q = (char*)this + 0x64 + vbptr[1]; g_b43dd0->Notify(q, 4); } }
#pragma code_seg(".text$005F4E90")
void Occ::SetPos(V3* p) {
    V3 np = *p; V3 op = pos; V3 d = np - op;
    c[0] += d; c[1] += d; c[2] += d; c[3] += d; c[4] += d; c[5] += d;
    pos = np;
TAIL
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 005F4E90
