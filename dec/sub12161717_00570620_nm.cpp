#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct WTp { int x; int z; unsigned char flags; int dir; };
inline void *operator new(unsigned, WTp *p) { return p; }
struct WCell { short x; short z; int pad[2]; };
WTp* FUN_007257c0(WTp* last, WTp* end, WTp* first, unsigned char* tag, int zero);
struct WVec {
  WTp* b; WTp* e; WTp* c;
  unsigned Insert(WTp* pos, const WTp* v, char* tag, int n, int atEnd);
  void Push(const WTp* v);
  unsigned size() const { return e - b; }
  bool empty() const { return b == e; }
  WTp& back() { return e[-1]; }
  WTp& operator[](unsigned i) { return b[i]; }
  void pop_back() { --e; }
  void push_back(const WTp& t, char* tag) {
    if (e != c) { new (e) WTp(t); ++e; }
    else Insert(e, &t, tag, 1, 1);
  }
  void clear(unsigned char* tag) { e = FUN_007257c0(e, e, b, tag, 0); }
};
struct WRoute { char GetNext(WCell* out); char pad[0x18]; };
struct WProps { V16 V4 V1 V1 virtual bool Has(int id); };
struct WGrid {
  V64 V16 V4 V4 V4 V1
  virtual int W();
  virtual int H();
  virtual void Find(int a, int b, int* x, int* z);
};
struct WVec3 {
  float x, y, z;
  WVec3(float a, float b, float c) : x(a), y(b), z(c) {}
  WVec3(const WVec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct WOcc { void* Test(void* who, WVec3 pos, float r); };
struct WTerr { V4 V4 virtual char Check(int x, int z, int level, int zero); };
extern WGrid* DAT_00b43cec;
extern WTerr* DAT_00b43cf0;
extern WOcc* DAT_00b43d50;
struct Wc {
  V4 V1
  virtual WProps* Props();
  V16 V16 V4 V4 V4 V1 V1
  virtual void Notify(int a, int b, float c, int d, int e, int f, int g);
  char pad4[0x3c];
  int a40; int pad44; int a48;
  char pad4c[0x278 - 0x4c];
  int n278;
  char b27c; char b27d;
  char pad27e[0x28c - 0x27e];
  WRoute route1;
  WVec vec;
  char pad2b0[0x328 - 0x2b0];
  WRoute route2;
  char b340;
  unsigned Calc();
  void PickNewDir(int i, int dir, int* out);
  void Step(int d, int* x, int* z);
  char PickLocation();
};
#pragma code_seg(".text$00570620")
char Wc::PickLocation()
{
    int pick = -1;
    int attempt = 0;
    int dir, x, z;
    char ok;
    do {
        ++attempt;
        ok = 1;
        if (vec.size() < 1) {
            dir = Calc();
            DAT_00b43cec->Find(a40, a48, &x, &z);
        } else {
            dir = vec.back().dir;
            x = vec.back().x;
            z = vec.back().z;
        }
        if (x < 0 || x >= DAT_00b43cec->W() || z < 0 || z >= DAT_00b43cec->H())
            return 1;
        int n = 10 - vec.size();
        if (n <= 0)
            return 1;
        for (int j = 0; j < n; j++) {
            if (b340) {
                WCell c;
                if (route2.GetNext(&c)) {
                    WTp t;
                    t.x = c.x;
                    t.z = c.z;
                    t.flags = 0;
                    t.dir = -1;
                    vec.push_back(t, &ok);
                } else {
                    Notify(0x49, 0, -1.0f, 0, 0, 0, 0);
                }
            } else if (b27d) {
                if (!b27c) {
                    b27c = 1;
                    for (int k = 0; k < n278; k++) {
                        WCell skip;
                        route1.GetNext(&skip);
                    }
                }
                WCell c;
                if (route1.GetNext(&c)) {
                    WTp t;
                    t.x = c.x;
                    t.z = c.z;
                    t.flags = 0;
                    t.dir = -1;
                    vec.push_back(t, &ok);
                    n278++;
                } else if (vec.size() == 0 && ok) {
                    return 0;
                }
            } else {
                int level;
                if (Props()->Has(0x4414))
                    level = 3;
                else
                    level = Props()->Has(0x4413) ? 2 : 1;
                int i;
                for (i = 0; i < 8; i++) {
                    PickNewDir(i, dir, &pick);
                    int d = pick;
                    if (dir == (d + 4) % 8)
                        continue;
                    unsigned char m;
                    if (!vec.empty()) {
                        m = (unsigned char)(1 << (unsigned char)d) & vec.back().flags;
                        if (m > 0)
                            continue;
                    }
                    WOcc* g = DAT_00b43d50;
                    int nx = x;
                    int nz = z;
                    Step(d, &nx, &nz);
                    if (DAT_00b43cf0->Check(nx, nz, level, 0) &&
                        g->Test(this, WVec3(0, 0, 0), (float)level) == 0) {
                        WTp t;
                        x = nx; t.x = nx;
                        z = nz; t.z = nz;
                        dir = d; t.dir = d;
                        t.flags = 0;
                        vec.Push(&t);
                        goto next_j;
                    }
                    if (ok) {
                        ok = 0;
                        if (vec.size() > 5) {
                            vec.pop_back(); vec.pop_back(); vec.pop_back();
                            vec.pop_back(); vec.pop_back();
                        } else if (vec.size() > 3) {
                            vec.pop_back(); vec.pop_back(); vec.pop_back();
                        } else {
                            vec.clear(&m);
                        }
                        if (!vec.empty()) {
                            vec.back().flags |= (unsigned char)(1 << (unsigned char)vec.back().dir);
                            x = vec[vec.size() - 1].x;
                            z = vec[vec.size() - 1].z;
                        }
                        goto next_j;
                    }
                }
                if (ok)
                    return 0;
            }
        next_j:;
        }
        if (ok)
            return 1;
    } while (attempt < 15);
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00570620
