#include <list>
struct Mutex7510 { virtual void s0(); virtual void Lock(); virtual void Unlock(); };
struct Lock7510 {
  int pad_0x0; Mutex7510* m;
  __forceinline Lock7510(Mutex7510* p) : m(p) { m->Lock(); }
  __forceinline ~Lock7510() { m->Unlock(); }
};
struct Vec7510 { float x, y, z; };
struct Ent7510 { unsigned id; Vec7510 pos; };
struct Obj7510 { unsigned lo; unsigned hi; };
struct Blk7510 { int p0; int p4; void* free; int count; };
struct Snd7510;
struct Pool7510 { void FreeSnd(Snd7510*); void FreeBlock(Blk7510*); void Partial(Blk7510*); };
extern Pool7510 g_pool7510;
struct Snd7510 {
  Vec7510 pos; Vec7510 sum; int n; int p1c; float r; std::list<Ent7510*> ents; std::list<Obj7510*> objs; int p2c; unsigned n30;
  ~Snd7510() { Stop(); }
  void operator delete(void* p) { g_pool7510.FreeSnd((Snd7510*)p); }
  void Add(const Vec7510*);
  char Enter(Obj7510*);
  char Leave(Obj7510*);
  void Update();
  char Stop();
};
struct Lay7510 { char p0[0x1c]; std::list<Snd7510*> snds; int nsnds; int p24; std::list<Obj7510*> objs; };
extern const float g_one7510;
struct Mgr7510 {
  char p0[0xc]; int m0c; char p10[0x34]; Mutex7510 mutex; char p48[0xc]; std::list<Lay7510*> layers;
  bool Move(int unused, unsigned id, const Vec7510* pos, float rad);
  char Place(Lay7510*, int, Ent7510*, const Vec7510*, float, int);
};
__forceinline void FreeEnt7510(Ent7510* e) {
  Blk7510* b = (Blk7510*)((unsigned)e & 0xffffe000);
  *(void**)e = b->free;
  int c = b->count - 1;
  b->free = e;
  b->count = c;
  if (c == 0) g_pool7510.FreeBlock(b);
  else if (c == 0x40000050) g_pool7510.Partial(b);
}
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
#pragma code_seg(".text$004F7510")
bool Mgr7510::Move(int unused, unsigned id, const Vec7510* pos, float rad) {
  Lock7510 lock(&mutex);
  std::list<Lay7510*>::iterator le = layers.end();
  for (std::list<Lay7510*>::iterator li = layers.begin(); li != le; ++li) {
    Lay7510* lay = *li;
    std::list<Snd7510*>::iterator se = lay->snds.end();
    for (std::list<Snd7510*>::iterator si = lay->snds.begin(); si != se; ++si) {
      Snd7510* sd = *si;
      std::list<Ent7510*>::iterator ee = sd->ents.end();
      for (std::list<Ent7510*>::iterator ei = sd->ents.begin(); ei != ee; ++ei) {
        Ent7510* e = *ei;
        if (e->id != id) continue;
        if (sd->n != 0) {
          sd->sum.x -= e->pos.x;
          sd->sum.y -= e->pos.y;
          sd->sum.z -= e->pos.z;
          sd->pos = sd->sum;
          float inv = g_one7510 / (float)sd->n--;
          sd->pos.x = inv * sd->pos.x;
          sd->pos.y = inv * sd->pos.y;
          sd->pos.z = inv * sd->pos.z;
        }
        sd->Add(pos);
        e->pos.x = pos->x;
        e->pos.y = pos->y;
        e->pos.z = pos->z;
        std::list<Obj7510*>::iterator oe = lay->objs.end();
        for (std::list<Obj7510*>::iterator oi = lay->objs.begin(); oi != oe; ++oi) {
          Obj7510* o = *oi;
          if (o != 0) {
            if (sd->n30 < o->lo || sd->n30 > o->hi) sd->Leave(o);
            else sd->Enter(o);
          }
        }
        sd->Update();
        float dx = pos->x - sd->pos.x;
        float dy = pos->y - sd->pos.y;
        float dz = pos->z - sd->pos.z;
        float d = (float)sqrt(dx * dx + dy * dy + dz * dz);
        if (d <= rad + sd->r) return true;
        sd->ents.erase(ei);
        sd->n30--;
        if (sd->ents.empty()) {
          Snd7510* s = *si;
          if (s != 0 && m0c != 0) {
            delete s;
            lay->snds.erase(si);
            lay->nsnds--;
          }
        }
        if (!Place(lay, 0, e, pos, rad, 1)) {
          FreeEnt7510(e);
          return false;
        }
        return true;
      }
    }
  }
  return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004F7510
