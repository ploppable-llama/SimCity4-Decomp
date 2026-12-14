//@@block 00644B20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V1 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct HN { HN* next; unsigned val; };
struct HS;
struct It { HN* cur; HS* ht; int _pad_prm[5]; };
struct HS {
  W_prmw<int> p0;
  HN** bb; HN** be; HN** bc;
  int count;
  void begin(It*);
  __forceinline HN* find(unsigned v) {
    HN* n = bb[v % (unsigned)(be - bb)];
    while (n) {
      if (n->val == v) break;
      n = n->next;
    }
    return n;
  }
  __forceinline HN* first() {
    unsigned n = (unsigned)(be - bb);
    for (unsigned i = 0; i < n; i++)
      if (bb[i]) return bb[i];
    return 0;
  }
  __forceinline HN* next(HN* n) {
    if (n->next) return n->next;
    unsigned bk = n->val % (unsigned)(be - bb);
    HN* r = 0;
    while (++bk < (unsigned)(be - bb)) {
      r = bb[bk];
      if (r) break;
    }
    return r;
  }
};
struct Terr { V4 V4 V4 virtual float v30(unsigned); };
struct Occ { V16  V1 V1 V4 V1 virtual int v5c(); };
struct E12 { int a, b, c; };
struct VH { char GetHeight(unsigned, float*); };
struct Sat {
  char Shutdown();
  void Init(float, float);
  bool Solve();
  void AddVertexToSolve(unsigned, float);
  char InsertFixedVertex(unsigned, float);
  void InsertRangeConstraint(unsigned, float, float);
  void InsertPreferredValueConstraint(unsigned, float);
};
struct NetInfo {
  char p0[0x5c];
  float f5c, f60;
  char p64[0x8c - 0x64];
  float f8c;
  char p90[0x114 - 0x90];
};
extern NetInfo gNets[13];
struct CellInfo {
  int x, z;
  unsigned flags;
  Occ* occ;
  char p10[0x51 - 0x10];
  char b51, p52, b53, p54[2], b56, p57;
  float h[4];
  char p68[0xb8 - 0x68];
  long i_b8;
};
struct Tool {
  char p0[0x44];
  Terr* m44;
  char p48[0x98 - 0x48];
  E12* m98;
  char p9c[0xa4 - 0x9c];
  HS ma4;
  HS mb8;
  char pcc[0x1b0 - 0xcc];
  HS m1b0;
  CellInfo* GetCellInfo(unsigned);
  void InsertIntersectionConstraints(Sat*);
  void* GetSupportStructureInfo(int);
  char CanTilesBeSupportedOnTerrain(int net);
};
#pragma code_seg(".text$00644B20")
char Tool::CanTilesBeSupportedOnTerrain(int net)
{
    NetInfo* info = &gNets[net];
    Sat* s = (Sat*)((char*)this + 0x188);
    s->Shutdown();
    s->Init(-3.4028234663852886e+38f, 3.4028234663852886e+38f);
    It it;
    ma4.begin(&it);
    while (it.cur)
    {
        CellInfo* c = GetCellInfo(it.cur->val);
        if (c && !c->b56)
        {
            float* pv = c->h;
            for (unsigned i = 0; i < 4; i++, pv++)
            {
                unsigned v = *(unsigned*)(pv + 20);
                float h;
                if (!((VH*)((char*)this + 0x124))->GetHeight(v, &h))
                {
                    h = *pv;
                }
                float t = m44->v30(v);
                if (!m1b0.find(v))
                {
                    s->AddVertexToSolve(v, t);
                }
                if (mb8.find(v))
                {
                    s->InsertFixedVertex(v, t);
                    continue;
                }
                if (c->b53 && c->b51)
                {
                    s->InsertFixedVertex(v, t);
                    continue;
                }
                float low = t - info->f60;
                float high = t + info->f5c;
                if (high > h)
                {
                    high = h;
                }
                void* sup;
                if (c->i_b8 >= 0)
                {
                    sup = GetSupportStructureInfo(m98[c->i_b8].a);
                }
                else if (c->occ)
                {
                    sup = GetSupportStructureInfo(c->occ->v5c());
                }
                else
                {
                    sup = 0;
                }
                if (sup)
                {
                    float m = h - info->f8c;
                    if (low < m)
                    {
                        low = m;
                    }
                    if (low > high)
                    {
                        return 0;
                    }
                }
                else if (!c->b53)
                {
                    if (h > high)
                    {
                        return 0;
                    }
                    high = h;
                    low = h;
                }
                if (low == high)
                {
                    s->InsertFixedVertex(v, high);
                }
                else
                {
                    s->InsertRangeConstraint(v, low, high);
                    s->InsertPreferredValueConstraint(v, c->b53 ? t : h);
                }
            }
        }
        it.cur = it.ht->next(it.cur);
    }
    InsertIntersectionConstraints(s);
    for (HN* q = mb8.first(); q; q = mb8.next(q))
    {
        if (!m1b0.find(q->val))
        {
            float t = m44->v30(q->val);
            s->AddVertexToSolve(q->val, t);
            s->InsertFixedVertex(q->val, t);
        }
    }
    return s->Solve();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: old draft dereferenced the null iterator node after the ma4 loop ended (fell from the !n branch into n->next), only walked mb8 when a bucket was found by a goto from inside the ma4 loop, and had dead/unreachable InsertFixedVertex calls after goto; clean rewrite from the asm: per-vertex fixed/range/preferred constraints, InsertIntersectionConstraints after the ma4 walk, then fixed vertices for every mb8 entry not in m1b0, then Solve
// improves: 00644B20
