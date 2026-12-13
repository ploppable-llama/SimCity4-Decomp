#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } __forceinline V3& operator+=(const V3& o) { x += o.x; y += o.y; z += o.z; return *this; } };
__forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct VB { virtual void vb0(); };
struct Notif { V16 V4 V4 V4 V1 V1 V1 virtual void Notify(VB* p, int f); };
extern Notif* g_b43dd0;
struct B1 { virtual void b1(); int p1[2]; };
struct B2 {
    V4 V4 V1 virtual void SetPos(V3* p); V16 V4 V1 V1 virtual bool Test(int f);
    char pad[0x64 - 4];
    void Translate(V3* p);
};
struct Occ : B1, B2, virtual VB {
    char p2[0xb4 - 0x74]; unsigned char ba8; unsigned char ba9;
    char p3[0xdc - 0xb6]; V3 pos; char p4[0x104 - 0xe8]; V3 c[6];
    void SetPos(V3* p);
};
#pragma code_seg(".text$005F4E90")
void Occ::SetPos(V3* p) {
    V3 np = *p; V3 op = pos; V3 d = np - op;
    c[0] += d; c[1] += d; c[2] += d; c[3] += d; c[4] += d; c[5] += d;
    pos = np;
    ba9 |= 1; ++ba8; Translate(p);
    if (Test(2)) g_b43dd0->Notify(this, 4);
}
#pragma code_seg()
// submitted: noratheexplora
