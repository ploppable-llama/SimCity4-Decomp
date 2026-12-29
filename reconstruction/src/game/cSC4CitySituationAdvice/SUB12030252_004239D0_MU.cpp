#include <string>
#include <vector>
//@@block 004239D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZStr_004239D0 { virtual void f0_004239D0(); };
struct cRZString : cIGZStr_004239D0 { std::string s; unsigned rc; cRZString() : rc(0) {} virtual ~cRZString() {} };
struct Lua_004239D0 {
  V4 V1 V1 virtual int s6();
  virtual void s7(int);
  virtual void s8(int);
  V1 V1 virtual void s11(int);
  V1 V1 virtual char s14(int);
  V4 V4 virtual double s23(int);
  V4 V1 V1 V1 virtual void s31(double);
  V4 V1 virtual void s37(const char*);
  virtual void s38(int);
  V4 V4 V1 V1 V1 virtual int s50(int);
  V16 V4 V1 virtual char s72(int);
};
struct IVec_004239D0 : std::vector<int> { void FUN_007ebd30(int*); };
struct Outer0_004239D0 { V16 V16 V16 V4 V1 V1 V1 virtual void s55_004239D0(); };
struct Inner_004239D0 {
  V4 V4 V4 V1 V1 virtual void s14(int,int);
  virtual char Init(int);
  char pad_0x4[0x88-4];
  int f88;
  char pad_0x8c[0xdc-0x8c];
  unsigned fdc;
  IVec_004239D0 e0; IVec_004239D0 ec; IVec_004239D0 f8;
  char pad_0x104[0x194-0x104];
  int f194;
};
struct Outer_004239D0 : Outer0_004239D0, Inner_004239D0 { char Init(int); };
struct Lock { V16 V1 V1 virtual void s18(Inner_004239D0*); virtual void s19(); };
extern Lua_004239D0* DAT_00b43ce8_004239D0;
extern Lock* DAT_00b207c0_004239D0;
extern const char* DAT_00b07d48_004239D0;
char FUN_005fb6a0_004239D0(Lua_004239D0*,const char*,int);
char FUN_005fbe40_004239D0(Lua_004239D0*,IVec_004239D0*,int);
char FUN_005fb630_004239D0(Lua_004239D0*,const char*,char*,int);
#pragma code_seg(".text$004239D0")
char Outer_004239D0::Init(int arg)
{
    char ok = Inner_004239D0::Init(arg);
    s14(0x2000,1);
    Lua_004239D0* L = DAT_00b43ce8_004239D0;
    if (L)
    {
        cRZString str;
        Lock* lock = DAT_00b207c0_004239D0;
        lock->s18(this);
        int top0 = L->s6();
        L->s37(DAT_00b07d48_004239D0);
        L->s31((double)f88);
        L->s38(-2);
        if (!L->s72(-1))
        {
            L->s7(top0);
            lock->s19();
            return 0;
        }
        int top = L->s6();
        L->s8(top);
        
        f194 = L->s50(1);
        if (FUN_005fb6a0_004239D0(L,"automata_list",top))
        {
            if (L->s72(-1))
            {
                FUN_005fbe40_004239D0(L,&e0,-1);
            }
            else
            {
                if (L->s14(-1))
                {
                    int t = (int)L->s23(-1);
                    e0.FUN_007ebd30(&t);
                }
            }
            L->s11(1);
        }
        if (FUN_005fb6a0_004239D0(L,"target_list",top))
        {
            if (L->s72(-1))
            {
                FUN_005fbe40_004239D0(L,&ec,-1);
            }
            else
            {
                if (L->s14(-1))
                {
                    int t = (int)L->s23(-1);
                    ec.FUN_007ebd30(&t);
                }
            }
            L->s11(1);
        }
        if (FUN_005fb6a0_004239D0(L,"target_sequence",top))
        {
            fdc |= 4;
            if (L->s72(-1))
            {
                FUN_005fbe40_004239D0(L,&f8,-1);
                std::vector<int>::iterator it = f8.begin();
                while (it != f8.end())
                {
                    if (*it == 0)
                        it = f8.erase(it);
                    else
                        ++it;
                }
            }
            else
            {
                if (L->s14(-1))
                {
                    int t = (int)L->s23(-1);
                    ec.FUN_007ebd30(&t);
                }
            }
        }
        char b0 = 0;
        FUN_005fb630_004239D0(L,"create_target",&b0,top);
        if (b0)
        {
            fdc |= 1;
        }
        char b1 = 0;
        FUN_005fb630_004239D0(L,"always_create_target",&b1,top);
        if (b1)
        {
            fdc |= 0x100;
        }
        char b2 = 0;
        FUN_005fb630_004239D0(L,"training_mission",&b2,top);
        if (b2)
        {
            fdc |= 0x40;
        }
        s55_004239D0();
        L->s7(top0);
    }
    else
        ok = 0;
    return ok;
}
#pragma code_seg()
// submitted: wave14-d; model claude-opus-5-5
