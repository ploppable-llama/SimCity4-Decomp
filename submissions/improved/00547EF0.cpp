//@@block 00547EF0
typedef unsigned int uint; typedef unsigned char byte;
extern "C" double cos(double); extern "C" double sin(double); extern "C" double sqrt(double);
#pragma intrinsic(cos, sin, sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 {
  float x, y, z;
  __forceinline Vec3() {}
  __forceinline Vec3(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline Vec3 operator*(const float& f) const { return Vec3(x * f, f * y, f * z); }
  __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
  __forceinline Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  __forceinline Vec3 operator-() const { return Vec3(-x, -y, -z); }
};
struct Mat3 { Vec3 c0, c1, c2; };
extern const float DAT_00a81228;
struct Xf {
  byte count, flags;
  float m[9];
  Vec3 off;
  float scale;
  __forceinline Xf() {
    m[0] = 1.0f; m[3] = 0; m[6] = 0;
    m[1] = 0; m[4] = 1.0f; m[7] = 0;
    m[2] = 0; m[5] = 0; m[8] = 1.0f;
    scale = 1.0f;
    off.x = 0; off.y = 0; off.z = 0;
    flags = 0; count = 0;
  }
  __forceinline void RotY(double a) {
    float c = (float)cos(a), s = (float)sin(a);
    Vec3 p(m[0], m[3], m[6]), q(m[2], m[5], m[8]);
    Vec3 r = p * c - q * s;
    m[0] = r.x; m[3] = r.y; m[6] = r.z;
    Vec3 t = p * s + q * c;
    m[2] = t.x; m[5] = t.y; m[8] = t.z;
    byte fl = flags; byte n = count; fl |= 4; n++; flags = fl; count = n;
  }
};
struct VBase {
  virtual void v0(); virtual void AddRef(); virtual void Release();
  V4 V1 V1 virtual void GetXf(Xf*); virtual void SetXf(Xf*);
};
struct Node {
  virtual int Id(); virtual void SetPos(Vec3*);
  int* vbt;
  __forceinline VBase* VB() { int o = vbt[1]; return (VBase*)((char*)&vbt + o); }
};
struct Holder { char pad[4]; Node* node; };
struct Terrain {
  virtual void v0(); virtual void AddRef(); virtual void Release();
  V4 V4 V4 V1 V1 V1 virtual float Alt(float, float);
};
struct World {
  V16 V16 V4 V4 virtual Terrain* GetTerrain();
  V16 V16 V16 V4 V1 V1 virtual void ToCell(float, float, int*, int*);
};
struct Bar { V4 V4 V1 V1 V1 virtual void GetRect(int*); };
struct Foo { V16 V16 V16 virtual Bar* GetBar(); };
struct Occ {
  V4 V1 V1 V1 virtual void GetPos(Vec3*);
  V4 virtual void GetXf(Xf*);
  V1 V1 virtual void GetDir(Vec3*);
  V4 V4 V1 V1 virtual int Type();
  V16 V4 V4 V4 V1 V1 virtual int Has(int);
  V64 V4 V4 V4 V1 V1 V1 virtual Foo* GetFoo();
  V4 V1 virtual Vec3* Target();
};
struct Mgr { V16 V4 V4 V4 V1 V1 virtual void Add(int); };
struct Sun { char pad[0x54]; Vec3 dir; };
struct Rnd { uint FUN_009139b9(); };
extern World* DAT_00b43cec;
extern Mgr* DAT_00b43dd0;
extern Sun* DAT_00b43dd8;
extern float DAT_00b228f0, DAT_00b21cc8, DAT_00b21ccc, DAT_00b21c84, _DAT_00b0a05c;
extern Rnd DAT_00b21d78;
extern int DAT_00a9b2b8[];
void FUN_0080b830(Vec3*, Mat3*);
#define Z DAT_00b228f0
__forceinline void MakeRot(double a, Vec3& c0, Vec3& c2) {
  float c = (float)cos(a), s = (float)sin(a);
  Vec3 ss(0.0f * s, 0.0f * s, s);
  Vec3 cc(c, 0.0f * c, 0.0f * c);
  c0 = cc - ss;
  Vec3 s2(s, 0.0f * s, 0.0f * s);
  Vec3 c2b(0.0f * c, 0.0f * c, c);
  c2 = s2 + c2b;
}
__forceinline void Apply(Vec3& d, const Vec3& c0, const Vec3& c2) {
  float zy = d.y * 0.0f;
  float nx = d.x * c0.x + d.z * c2.x + zy;
  float ny = d.x * c0.y + d.z * c2.y + d.y;
  float nz = d.x * c0.z + d.z * c2.z + zy;
  d.x = nx; d.y = ny; d.z = nz;
}
struct Crew {
  virtual void v0();
  V4 V4 V4 V1 V1 V1 virtual void Face(Vec3*, Vec3*);
  V16 virtual void Anim(float, float);
  void FUN_00547930(Vec3*);
  void FUN_00546d20(int, void*, int, int, int, int);
  void Setup();
  char pad4[0x10c];
  Holder* holder;
  char pad114[0x15c];
  Occ* occ;
  char pad274[4];
  byte kind;
  char pad279[0x2f];
  Vec3 tgtA;
  float pad2b4;
  Vec3 tgtB;
};
#pragma code_seg(".text$00547EF0")
void Crew::Setup() {
  Terrain* terrain = DAT_00b43cec->GetTerrain();
  if (terrain) terrain->AddRef();
  if (occ->Type() == 5) {
    Vec3 pos(Z, Z, Z);
    Vec3 dir(Z, Z, Z);
    Vec3 p1(Z, Z, Z);
    Vec3 p2(Z, Z, Z);
    Vec3 tgt;
    occ->GetPos(&pos);
    if (occ->Has(0x10)) {
      occ->GetDir(&dir);
      Vec3 c0, c2;
      if (DAT_00b21d78.FUN_009139b9() < 0x7fffffff) {
        MakeRot(1.5707963267948966f, c0, c2);
      } else {
        MakeRot(-1.5707963267948966f, c0, c2);
      }
      Apply(dir, c0, c2);
      tgt = pos + (dir * 16.0f) * 3.0f;
    } else {
      tgt = *occ->Target();
      Vec3 d = tgt - pos;
      dir = d;
      float len = (float)sqrt(d.x * d.x + d.z * d.z + d.y * d.y);
      if (len > 1e-5f) {
        float inv = _DAT_00b0a05c / len;
        dir = d * inv;
      } else {
        occ->GetDir(&dir);
      }
    }
    p1 = pos + dir * DAT_00b21cc8;
    FUN_00547930(&p1);
    p1.y = terrain->Alt(p1.x, p1.z);
    Face(&p1, &dir);
    Vec3 c0, c2;
    MakeRot(0.78539816339744828f, c0, c2);
    Apply(dir, c0, c2);
    p2 = pos + dir * DAT_00b21ccc;
    FUN_00547930(&p2);
    p2.y = terrain->Alt(p2.x, p2.z);
    Node* node = holder->node;
    if (node) node->VB()->AddRef();
    node->SetPos(&p2);
    Mat3 m;
    m.c0.x = Z; m.c0.y = Z; m.c0.z = Z; m.c1.x = Z; m.c1.y = Z; m.c1.z = Z; m.c2.x = Z; m.c2.y = Z; m.c2.z = Z;
    FUN_0080b830(&dir, &m);
    Xf xf;
    node->VB()->GetXf(&xf);
    xf.m[0] = m.c0.x; xf.m[1] = m.c0.y; xf.m[2] = m.c0.z;
    xf.m[3] = m.c1.x; xf.m[4] = m.c1.y; xf.m[5] = m.c1.z;
    xf.m[6] = m.c2.x; xf.m[7] = m.c2.y; xf.m[8] = m.c2.z;
    { byte fl = xf.flags; byte n = xf.count; fl |= 4; n++; xf.flags = fl; xf.count = n; }
    node->VB()->SetXf(&xf);
    Mgr* mgr = DAT_00b43dd0;
    mgr->Add(node->Id());
    tgtA = tgt;
    tgtB = tgtA;
    Occ* o = occ;
    FUN_00546d20(0xaa0f3f75, o ? (char*)o + 4 : 0, DAT_00a9b2b8[kind], 0, 0, 0);
    node->VB()->Release();
  } else {
    Vec3 pos(Z, Z, Z);
    Vec3 q(Z, Z, Z);
    Xf xf;
    occ->GetPos(&pos);
    occ->GetXf(&xf);
    xf.off.z = 0; xf.off.y = 0; xf.off.x = 0;
    xf.flags &= 0xfe; xf.count++;
    xf.RotY(1.5707963267948966f);
    Vec3 f;
    f.x = xf.m[2] * DAT_00a81228 - (xf.m[0] + xf.m[1]) * 0.0f;
    f.y = xf.m[5] * DAT_00a81228 - (xf.m[3] + xf.m[4]) * 0.0f;
    f.z = xf.m[8] * DAT_00a81228 - (xf.m[7] + xf.m[6]) * 0.0f;
    f = f * xf.scale;
    q = pos + f * DAT_00b21ccc;
    Foo* foo = occ->GetFoo();
    if (foo) {
      int rc[4];
      foo->GetBar()->GetRect(rc);
      int a, b;
      DAT_00b43cec->ToCell(q.x, q.z, &a, &b);
      if (a < rc[0] || a > rc[2] || b < rc[1] || b > rc[3]) {
        q = pos + (-f) * DAT_00b21ccc;
      }
    }
    FUN_00547930(&q);
    q.y = terrain->Alt(q.x, q.z);
    Vec3 n = -DAT_00b43dd8->dir;
    Face(&q, &n);
  }
  Anim(0, 0);
  Anim(1.0f, DAT_00b21c84);
  terrain->Release();
}
#pragma code_seg()


// submitted: noratheexplora
// fixes-bug: wrong vtable slots in best draft: Crew::Face called at +0x30 and Anim at +0x74 (original +0x40/+0x84), Occ::GetFoo/Target at +0x234/+0x24c (original +0x224/+0x23c), World::ToCell at +0x19c (original +0x17c); slot padding corrected so every virtual call matches the original
// improves: 00547EF0
