//@@block 00688B50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char DAT_00a80810[];
void FUN_0090cf63(void*);
char* FUN_0090cf54(unsigned);
struct RZ { void* vt; char* b; char* e; char* c; int x;
  __forceinline ~RZ() { vt = DAT_00a80810; if (b) FUN_0090cf63(b); } };
void FUN_0090f574(RZ*, const char*, ...);
struct View;
void FUN_0066df60(int, int, View*, unsigned, RZ*, int);
struct Val { V1 V1 V1 virtual int f0c(); virtual unsigned f10(); V16 V16 V16 V4 V4 V1 V1 virtual char* ffc(); V16 V4 V4 V4 V1 virtual char* f174(); };
struct View { V64 V4 virtual void f110(unsigned, int);
  char pad_u1[0xd8]; Val m_dc; char pad_u2[0x10]; int m_f0;
  char FUN_0099bc31(); void FUN_00687960(); char FUN_0099c2c3();
  char Init();
};
#pragma code_seg(".text$00688B50")
char View::Init()
{
  RZ s;
  s.b = 0;
  s.e = 0;
  s.c = 0;
  char* m = FUN_0090cf54(8);
  s.c = m + 8;
  s.b = m;
  s.e = m;
  *m = 0;
  s.vt = DAT_00a80810;
  s.x = 0;
  if (FUN_0099bc31()) return 1;
  f110(0x800, 0);
  f110(0x10000, 1);
  FUN_00687960();
  Val* val = &m_dc;
  int y = 5;
  if (val->f0c() == 1) {
    if (*val->ffc()) FUN_0090f574(&s, "true");
    else FUN_0090f574(&s, "false");
    FUN_0066df60(5, 5, this, 0x67c35a67, &s, m_f0);
  } else {
    for (unsigned i = 0; i < val->f10(); i++) {
      if (val->f174()[i]) FUN_0090f574(&s, "true");
      else FUN_0090f574(&s, "false");
      FUN_0066df60(5, y, this, i + 0x67c35a67, &s, m_f0);
      y += 0x14;
    }
  }
  char r = FUN_0099c2c3();
  return r;
}
#pragma code_seg()


