//@@block 00616F60
struct V5 { float x, y, z; int d, e; };
struct Ent { V5 *p; int fl; int idx; };
struct VV {
  V5 *b, *e, *c;
  void Ins(V5 *pos, const V5 &val, char tmp, unsigned a, bool b2);
  unsigned size() const { return e - b; }
  void push_back(const V5 &v) {
    if (e != c) {
      if (e) *e = v;
      ++e;
    } else {
      char t;
      Ins(e, v, t, 1, true);
    }
  }
};
struct SV {
  unsigned short *b, *e, *c;
  void Ins(unsigned short *pos, const unsigned short &val, char tmp, unsigned a, bool b2);
  void push_back(const unsigned short &v) {
    if (e != c) {
      if (e) *e = v;
      ++e;
    } else {
      char t;
      Ins(e, v, t, 1, true);
    }
  }
};
V5 FUN_00614170(const V5 &a, const V5 &b, float t);
struct TS_00616F60 {
  float minx, miny, minz, maxx, maxy, maxz;
  char *base;
  unsigned stride;
  VV vv;
  SV sv;
  V5 Clip(unsigned char fl, const V5 *a, const V5 *b);
  int Add(float, float, float);
  unsigned short Map(unsigned short);
  void FUN_00616f60(unsigned short *idx, unsigned *flags, int n);
};
#pragma code_seg(".text$00616F60")
void TS_00616F60::FUN_00616f60(unsigned short *idx, unsigned *flags, int n)
{
    unsigned short buf[0x18];
    Ent ents[16];
    V5 store[16];
    unsigned short *outp = buf;
    Ent *e = ents;
    V5 *vs = store;
    int i;
    for (i = 0; i < n; i++)
    {
        unsigned ia = idx[i];
        V5 *pb = (V5 *)(base + idx[i == n - 1 ? 0 : i + 1] * stride);
        V5 *pa = (V5 *)(base + ia * stride);
        unsigned fb = flags[i == n - 1 ? 0 : i + 1] & 5;
        unsigned raw = flags[i];
        unsigned fa = raw & 5;
        if (fa == 0)
        {
            e->p = pa;
            e->fl = raw;
            e->idx = ia;
            e++;
            if (fb != 0)
            {
                *vs = Clip(fb, pb, pa);
                e->p = vs;
                e->fl = Add(vs->x, vs->y, vs->z);
                vs++;
                e->idx = -1;
                e++;
            }
        }
        else if (fb == 0)
        {
            *vs = Clip(fa, pa, pb);
            e->p = vs;
            e->fl = Add(vs->x, vs->y, vs->z);
            vs++;
            e->idx = -1;
            e++;
        }
        else if (!(fb & fa))
        {
            float t1 = (minx - pa->x) / (pb->x - pa->x);
            float t2 = (maxx - pa->x) / (pb->x - pa->x);
            if (t1 > t2)
            {
                float sw = t1;
                t1 = t2;
                t2 = sw;
            }
            *vs = FUN_00614170(*pa, *pb, t1);
            e->p = vs;
            e->fl = Add(vs->x, vs->y, vs->z);
            vs++;
            e->idx = -1;
            e++;
            *vs = FUN_00614170(*pa, *pb, t2);
            e->p = vs;
            e->fl = Add(vs->x, vs->y, vs->z);
            vs++;
            e->idx = -1;
            e++;
        }
    }
    n = e - ents;
    for (i = 0; i < n; i++)
    {
        int nx = (i == n - 1) ? 0 : i + 1;
        V5 *a = ents[i].p;
        V5 *b = ents[nx].p;
        unsigned fnext = ents[nx].fl & 0xa;
        unsigned fcur = ents[i].fl & 0xa;
        if (fcur == 0)
        {
            if (ents[i].idx >= 0)
            {
                *outp++ = Map((unsigned short)ents[i].idx);
            }
            else
            {
                *outp++ = (unsigned short)vv.size();
                vv.push_back(*a);
            }
            if (fnext != 0)
            {
                *outp++ = (unsigned short)vv.size();
                vv.push_back(Clip(fnext, b, a));
            }
        }
        else if (fnext == 0)
        {
            *outp++ = (unsigned short)vv.size();
            vv.push_back(Clip(fcur, a, b));
        }
        else if (!(fnext & fcur))
        {
            float t1 = (minz - a->z) / (b->z - a->z);
            float t2 = (maxz - a->z) / (b->z - a->z);
            if (t1 > t2)
            {
                float sw = t1;
                t1 = t2;
                t2 = sw;
            }
            V5 v;
            *outp++ = (unsigned short)vv.size();
            v = FUN_00614170(*a, *b, t1);
            vv.push_back(v);
            *outp++ = (unsigned short)vv.size();
            v = FUN_00614170(*a, *b, t2);
            vv.push_back(v);
        }
    }
    for (unsigned short *p = buf + 2; p < outp; p++)
    {
        sv.push_back(buf[0]);
        sv.push_back(p[-1]);
        sv.push_back(*p);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is wrong code: e++ after 'goto copy' is dead (the unclipped entry is never kept), the clipped vertex copy after 'goto add' is dead, z-pass push of the second lerp point dead after goto, store[32] (orig 16), uses volatile; clean rewrite of both clip passes and the fan emit loop
// improves: 00616F60
