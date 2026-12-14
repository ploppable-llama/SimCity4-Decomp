#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double fabs(double);
extern "C" double tan(double);
#pragma intrinsic(fabs, tan)
struct Map_00638770 { V4 V4 V4 virtual float Height(int idx); V16 V4 V1 virtual bool Blocked(int x, int z); };
struct Seg_00638770 { unsigned a, b; int flag; };
struct Pt_00638770 { int x, z; };
struct Res_00638770 { float x, y; int idx, best; };
struct S_00638770 {
  char p0[0x44];
  Map_00638770 *map;          // 0x44
  char p1[0xc];
  Seg_00638770 *segs;         // 0x54
  char p2[8];
  Pt_00638770 *pts;           // 0x60
  char p3[0x10];
  int nSegLimit;              // 0x74
  int nSegs;                  // 0x78
  int phase;                  // 0x7c
  char p4[0x238 - 0x80];
  float scale;                // 0x238
  char p5[0x248 - 0x23c];
  int width;                  // 0x248
  int p6;
  int offA[8];                // 0x250
  int offB[8];                // 0x270
  char p7[0x2ac - 0x290];
  float angle;                // 0x2ac
  char p8[0x2fc - 0x2b0];
  float *thresh;              // 0x2fc
  bool F(Res_00638770 *r);
};
#pragma code_seg(".text$00638770")
bool S_00638770::F(Res_00638770 *r)
{
  float prev = r->x;
  int k = (phase - 4) & 7;
  r->best = -1;
  float minD = 3.4028235e+38f;
  for (int i = r->idx + 1; i < nSegs - 1; i++)
  {
    Seg_00638770 *s = &segs[i];
    if (s->flag != 0 || i >= nSegLimit)
      break;
    for (unsigned j = s->a; j <= segs[i].b; j++)
    {
      Pt_00638770 &pt = pts[j];
      if (map->Blocked(pt.x, pt.z))
        goto done;
    }
    {
      Pt_00638770 &a = pts[segs[i].a];
      Pt_00638770 &b = pts[segs[i].b];
      int ia = a.z * width + a.x;
      int ib = b.z * width + b.x;
      int i1 = offA[k] + ia;
      int i2 = ia + offB[k];
      int i3 = offA[k] + ib;
      int i4 = ib + offB[k];
      float last = prev;
      prev = (map->Height(i4) + map->Height(i1) + map->Height(i2) + map->Height(i3)) * 0.25f;
      if (prev < last)
      {
        float d = (float)fabs(prev - r->x);
        if (d < minD)
        {
          minD = d;
          r->best = i;
          r->y = prev;
        }
      }
      if (!(*thresh + r->x < prev))
        break;
    }
  }
done:
  if (r->best >= 0)
  {
    int n = r->best - r->idx;
    if (tan(angle) * scale * n < minD)
      return false;
    return n > 2;
  }
  return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft passes the loop offset (i*12) to all four Height(+0x30) calls instead of the corner indices (pts[a/b].z*width+x + off250/off270[k]), and computes the average/minD from the wrong values
// improves: 00638770
