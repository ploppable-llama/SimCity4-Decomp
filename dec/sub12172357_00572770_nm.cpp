//@@block 00572770
#define GVP_(a,b) a##b
#define GVP(a,b) GVP_(a,b)
#define GV1 virtual void GVP(gvslot,__COUNTER__)();
#define GV4 GV1 GV1 GV1 GV1
#define GV16 GV4 GV4 GV4 GV4
#define GV64 GV16 GV16 GV16 GV16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, cos, sin, acos)
struct G3aV { float x, y, z;
  __forceinline G3aV() {}
  __forceinline G3aV(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline G3aV operator+(const G3aV& o) const { return G3aV(x + o.x, y + o.y, z + o.z); }
  __forceinline G3aV operator-(const G3aV& o) const { return G3aV(x - o.x, y - o.y, z - o.z); }
  __forceinline G3aV operator*(float k) const { return G3aV(x * k, y * k, z * k); }
  __forceinline G3aV& operator=(const G3aV& o) { x = o.x; y = o.y; z = o.z; return *this; }
  __forceinline void operator+=(const G3aV& o) { x += o.x; y += o.y; z += o.z; }
  __forceinline float Len() const { return (float)sqrt(x * x + y * y + z * z); }
  __forceinline void Norm() { float k = 1.0f / Len(); x *= k; y *= k; z *= k; }
};
__forceinline void G3aRotY(G3aV& v, float a) {
  float c = (float)cos(a), s = (float)sin(a);
  G3aV X(1.0f, 0.0f, 0.0f), Y(0.0f, 1.0f, 0.0f), Z(0.0f, 0.0f, 1.0f);
  G3aV xr = X * c - Z * s;
  G3aV zr = X * s + Z * c;
  float nx = zr.x * v.z + xr.x * v.x + Y.x * v.y;
  float ny = zr.y * v.z + xr.y * v.x + Y.y * v.y;
  float nz = zr.z * v.z + xr.z * v.x + Y.z * v.y;
  v.z = nz; v.x = nx; v.y = ny;
}
__forceinline bool G3aNaNU(float f) { union { float f; unsigned u; } x; x.f = f; return (x.u & 0x7f800000) == 0x7f800000 && (x.u & 0x7fffff) != 0; }
__forceinline bool G3aNaN(float f) { unsigned u = *(unsigned*)&f; return (u & 0x7f800000) == 0x7f800000 && (u & 0x7fffff) != 0; }
void __cdecl g1003a_del(void*);
struct G3aUnk { GV1 GV1 virtual void Release(); };
struct G3aInfo { G3aUnk* obj; void* buf; int pad[2]; G3aV a; G3aV b;
  __forceinline ~G3aInfo() { if (buf) g1003a_del(buf); if (obj) obj->Release(); } };
struct G3aW {
  GV16 virtual void SetPos(G3aV*, G3aV*);
  GV16 GV16 GV1 GV1 GV1 virtual void Act(int, int, float, int, int, int, int);
  char p0[0x3c]; G3aV pos; char p1[0xc]; G3aV vel; char p2[0x284]; G3aV pp0; G3aV pp1; G3aV pd0; G3aV pd1;
  char p3[0xb8]; float maxSpd; float f3d4; float dockDist; float k1; float k2;
  G3aInfo Ferry_OtherStationInformation();
  bool OnLand();
  void Engine_AIBoatMotion(float);
  void Movement_PositionNew(float*);
  bool Engine_DetectCollision();
  bool DoDockingTick(float dt);
};
#pragma code_seg(".text$00572770")
bool G3aW::DoDockingTick(float dt)
{
    float s;
    G3aV dock;
    {
        dock = Ferry_OtherStationInformation().a;
        G3aV dir = Ferry_OtherStationInformation().b;
        float dist = (pos - dock).Len();
        if (OnLand())
        {
            Act(0x48, 0, -1.0f, 0, 0, 0, 0);
        }
        if (vel.y != 0.0f)
        {
            vel.y = 0.0f;
            vel.Norm();
        }
        if (dist > dockDist)
        {
            float lim = maxSpd;
            if (dt < 0.0f)
            {
                s = 0.0f;
                Engine_AIBoatMotion(s);
                Movement_PositionNew(&s);
            }
            else
            {
                if (dt > lim)
                {
                    s = lim;
                }
                else
                {
                    s = dt;
                }
                Engine_AIBoatMotion(s);
                Movement_PositionNew(&s);
            }
            Engine_DetectCollision();
        }
        else
        {
            dist = dt * k1;
            float maxMove = dt * k2;
            vel.Norm();
            dir.Norm();
            {
                float ang = (float)acos(dir.x * vel.x + dir.y * vel.y + dir.z * vel.z) * 57.29578f;
                if (G3aNaNU(ang))
                {
                    ang = 0.0f;
                }
                G3aV delta = dock - pos;
                float len = delta.Len();
                float d2;
                d2 = len;
                if (ang < 1.0f)
                {
                    if (d2 < 1.0f)
                    {
                        return false;
                    }
                }
                if (ang < 0.0f)
                {
                    ang = 0.0f;
                }
                else
                {
                    if (ang > dist)
                    {
                        ang = dist;
                    }
                }
                float step;
                if (d2 < 0.0f)
                {
                    step = 0.0f;
                }
                else
                {
                    if (d2 > maxMove)
                    {
                        step = maxMove;
                    }
                    else
                    {
                        step = d2;
                    }
                }
                ang *= (dir.x * vel.z - dir.z * vel.x < 0.0f) ? -1.0f : 1.0f;
                if (d2 != 0.0f)
                {
                    G3aV m = delta * (1.0f / len) * step;
                    pos += m;
                }
                G3aRotY(vel, ang * 0.017453292);
            }
            {
                G3aV* a_13 = &pos;
                SetPos(a_13, &vel);
            }
            pp0 = pp1;
            pp1 = pos;
            pd0 = pd1;
            pd1 = vel;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: field at +0x3e0 is a float (original fmul dword ptr [esi+0x3e0]); the best draft declared it int and loads it with fild
// improves: 00572770
