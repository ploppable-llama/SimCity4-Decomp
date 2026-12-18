extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern float g_One_b09978;
#define GVP_(a,b) a##b
#define GVP(a,b) GVP_(a,b)
#define GV1 virtual void GVP(gvslot,__COUNTER__)();
#define GV4 GV1 GV1 GV1 GV1
#define GV16 GV4 GV4 GV4 GV4
#define GV64 GV16 GV16 GV16 GV16
struct G3gV { float x, y, z;
  __forceinline G3gV() {}
  __forceinline G3gV(float a, float b, float c) : x(a), y(b), z(c) {}
  __forceinline G3gV operator*(float k) const { return G3gV(x * k, y * k, z * k); }
  __forceinline G3gV operator-(const G3gV& o) const { return G3gV(x - o.x, y - o.y, z - o.z); }
};
struct G3gBox { G3gV mn; G3gV mx; };
struct G3gXf { unsigned char ver; unsigned char flags; float r[9]; G3gV t; float s;
  __forceinline G3gXf() {
    r[0] = 1.0f; r[3] = 0.0f; r[6] = 0.0f; r[1] = 0.0f; r[4] = 1.0f; r[7] = 0.0f; r[2] = 0.0f; r[5] = 0.0f; r[8] = 1.0f;
    s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f; flags = 0; ver = 0;
  } };
struct G3gMdl { GV4 GV1 GV1 GV1 virtual void GetBBox(G3gBox*); GV1 virtual void GetXf(G3gXf*); };
struct G3gB : virtual G3gMdl { virtual void g3gb(); };
struct G3gUnk { GV1 GV1 virtual void Release(); };
struct G3gObj { virtual bool QI(unsigned, G3gUnk**); GV64 GV16 GV1 virtual G3gB* GetB(); };
struct G3gR { bool ok; float f4, f8, fc, f10, f14, f18, f1c, f20;
  G3gR(G3gObj* o, float x, float y, float z, float s); };
struct V2 { float x, y; __forceinline V2(float a, float b) : x(a), y(b) {}
  __forceinline void Normalize() { float inv = g_One_b09978 / (float)sqrt(x * x + y * y); x *= inv; y *= inv; } };
#pragma code_seg(".text$0050A310")
G3gR::G3gR(G3gObj* o, float x, float y, float z, float s)
{
    float inv = 0.0f;
    f4 = 0.0f;
    f8 = 0.0f;
    fc = 0.0f;
    f10 = 0.0f;
    f14 = 0.0f;
    f18 = 0.0f;
    G3gBox bb;
    bb.mn.x = 1.0f;
    bb.mn.y = 1.0f;
    bb.mn.z = 1.0f;
    bb.mx.x = 0.0f;
    bb.mx.y = 0.0f;
    bb.mx.z = 0.0f;
    G3gB* b = o->GetB();
    if (b) {
        G3gMdl* m = b;
        if (m) {
            m->GetBBox(&bb);
            G3gV sz;
            sz.x = bb.mx.x - bb.mn.x;
            sz.z = bb.mx.z - bb.mn.z;
            G3gUnk* q = 0;
            if (o->QI(0x4a416254, &q)) {
                sz.x -= 2.0f;
                sz.z -= 1.0f;
            } else {
                sz.x -= 0.5f;
                sz.z -= 0.5f;
            }
            if (q)
                q->Release();
            G3gXf xf;
            m->GetXf(&xf);
            f4 = x + xf.t.x;
            f8 = z + xf.t.z;
            G3gV h = sz * 0.5f;
            fc = h.x * s;
            f10 = h.z * s;
            V2 d(xf.r[0], -xf.r[2]);
            inv = g_One_b09978 / (float)sqrt(d.x * d.x + d.y * d.y);
            d.x *= inv; d.y *= inv;
            ok = 1;
            f1c = d.x;
            f20 = d.y;
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0050A310
