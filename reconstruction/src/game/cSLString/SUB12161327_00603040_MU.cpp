//@@block 00603040
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Str2_00603040 { int x[5]; Str2_00603040(char*); ~Str2_00603040(); };
struct Key { uint type; uint group; uint inst; };
struct Res_00603040 { V1 V1 virtual void f2(); V1 V1 V1 virtual int f6(); virtual int f7(); };
struct Db_00603040 { V4 virtual char f4(Key*,uint,Res_00603040**,int,int); };
struct Lm_00603040 { V4 V1 V1 V1 virtual int f7(); };
struct Out_00603040 {
  V1 V1 V1 virtual void f3(int,int);
  V4 V4 V1 V1 V1 virtual void f15(int);
  V4 virtual void f20(int,Str2_00603040*);
  V1 V1 virtual int f23(Str2_00603040*,int,int);
};
struct Flt_00603040 { V4 V4 V1 virtual char f9(Out_00603040*,Out_00603040*); };
extern Db_00603040* DAT_00b43ca8_00603040;
extern Flt_00603040* DAT_00b43cdc_00603040;
extern char DAT_00aa6e70_00603040[];
extern char DAT_00aa6e6c_00603040[];
Lm_00603040* FUN_00913d7a_00603040();
inline void *operator new(unsigned, void *p) { return p; }
// a and b are function-local statics in the original; their atexit destructors
// (0x00A7BFC0, 0x00A7BFA0) are separate functions, so guard, objects and destructors are named here.
extern Str2_00603040 DAT_00b43e14_00603040_00603040;
extern Str2_00603040 DAT_00b43e00_00603040_00603040;
extern unsigned DAT_00b43e28_00603040_00603040;
void __cdecl Dtor_00A7BFC0_00603040_00603040();
void __cdecl Dtor_00A7BFA0_00603040_00603040();
extern "C" int __cdecl atexit(void (__cdecl *)());
#pragma code_seg(".text$00603040")
char FUN_00603040_00603040(Out_00603040* out, int group, uint inst, Flt_00603040* flt)
{
  Db_00603040* db = DAT_00b43ca8_00603040;
  char ok = 0;
  if (!db) goto fail;
  {
    Res_00603040* res = 0;
    Key k;
    int lang = FUN_00913d7a_00603040()->f7();
    k.group = group + lang;
    k.type = 0x2026960b;
    k.inst = inst;
    if (res) { Res_00603040* t = res; res = 0; t->f2(); }
    ok = db->f4(&k,0x89b7dc8,&res,0,0);
    if (!ok) {
      if (lang) {
        k.group = group;
        if (res) { Res_00603040* t = res; res = 0; t->f2(); }
        ok = db->f4(&k,0x89b7dc8,&res,0,0);
      }
    }
    if (ok) {
      Res_00603040* r = res;
      out->f3(r->f6(),r->f7());
      if (!flt) flt = DAT_00b43cdc_00603040;
      if (flt) ok = flt->f9(out,out);
      else ok = 1;
    }
    if (res) res->f2();
  }
  if (ok) {
    if (!(DAT_00b43e28_00603040_00603040 & 1)) {
      DAT_00b43e28_00603040_00603040 |= 1;
      new (&DAT_00b43e14_00603040_00603040) Str2_00603040(DAT_00aa6e70_00603040);
      atexit(Dtor_00A7BFC0_00603040_00603040);
    }
    if (!(DAT_00b43e28_00603040_00603040 & 2)) {
      DAT_00b43e28_00603040_00603040 |= 2;
      new (&DAT_00b43e00_00603040_00603040) Str2_00603040(DAT_00aa6e6c_00603040);
      atexit(Dtor_00A7BFA0_00603040_00603040);
    }
    int pos;
    for (pos = out->f23(&DAT_00b43e14_00603040_00603040,0,1); pos != -1; pos = out->f23(&DAT_00b43e14_00603040_00603040,pos,1))
      out->f20(pos,&DAT_00b43e00_00603040_00603040);
    return ok;
  }
fail:
  out->f15(0);
  return ok;
}
#pragma code_seg()





// submitted: ploppable-llama; model claude-opus-5-5
