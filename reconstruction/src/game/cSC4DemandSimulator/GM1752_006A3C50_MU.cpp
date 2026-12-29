//@@block 006A3C50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned short ushort; typedef unsigned int uint;
struct St_006A3C50 { V4 V1 V1 V1 virtual void s7(ushort*); V1 virtual void s9(uint*); V1 V1 virtual void s12(void*); V4 V1 virtual char s18(); };
struct DM_006A3C50 { int* FUN_00497a00(uint* key); };
struct FM_006A3C50 { int* FUN_006a3170(uint* key); };
struct DS_006A3C50 {
  char pad_u1[4]; char f4; char pad_0x5[0x20 - 5]; FM_006A3C50 f20; char pad_0x21[0x48 - 0x21]; DM_006A3C50 f48; char pad_0x49[0x98 - 0x49];
  int f98; int f9c; int fa0; int fa4;
  char Read(St_006A3C50* s);
};
char FUN_005d9730_006A3C50(St_006A3C50* s, uint id, int* p, int z);
#pragma code_seg(".text$006A3C50")
char DS_006A3C50::Read(St_006A3C50* s)
{
  char r = 0;
  if (!s->s18()) {
    ushort ver;
    s->s7(&ver);
    if (ver > 2)
      return 0;
    f4 = 1;
    if (ver < 2) {
      uint u;
      s->s9(&u);
      s->s9(&u);
      s->s9(&u);
      s->s9(&u);
    }
    uint t;
    s->s12(&f98);
    s->s12(&f9c);
    s->s12(&fa0);
    s->s12(&fa4);
    s->s9(&t);
    uint i;
    for (i = 0; i < t; i++) {
      uint key;
      s->s9(&key);
      int d = 0;
      FUN_005d9730_006A3C50(s, 0x797a4e8, &d, 0);
      *f48.FUN_00497a00(&key) = d;
    }
    s->s9(&t);
    for (i = 0; i < t; i++) {
      uint key;
      int val;
      s->s9(&key);
      s->s12(&val);
      *f20.FUN_006a3170(&key) = val;
    }
    r = s->s18() == 0;
  }
  return r;
}
#pragma code_seg()



