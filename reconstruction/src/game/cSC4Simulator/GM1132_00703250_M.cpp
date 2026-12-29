// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Simulator_00ab2f44_VT {        // vtable 00ab2f44, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Simulator_00ab2f54_VT {        // vtable 00ab2f54, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4Simulator_00ab2f6c_VT {        // vtable 00ab2f6c, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int OnTick(int);   // +0x28
    virtual int SetVolumeNoLock(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4Simulator_00ab2fa0_VT {        // vtable 00ab2fa0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Simulator_00ab2fb8_VT {        // vtable 00ab2fb8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long__(int, int, int, int, int);   // +0x18
    virtual int GetSimDate__();   // +0x1c
    virtual int GetSimDateNumber();   // +0x20
    virtual int Pause();   // +0x24
    virtual int HiddenPause();   // +0x28
    virtual int EmergencyPause();   // +0x2c
    virtual int Resume();   // +0x30
    virtual int HiddenResume();   // +0x34
    virtual int EmergencyResume();   // +0x38
    virtual int IsPaused();   // +0x3c
    virtual int IsHiddenPaused();   // +0x40
    virtual int IsEmergencyPaused();   // +0x44
    virtual int IsAnyPaused();   // +0x48
    virtual int AddAgent(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload_(int);   // +0x50
    virtual int RemoveAgent__overload__21(int, int);   // +0x54
    virtual int RemoveAllAgents__overload_(int);   // +0x58
    virtual int RemoveAllAgents__overload__23();   // +0x5c
    virtual int EnumerateAgentsByName(int);   // +0x60
    virtual int GetAgentEnabled(int);   // +0x64
    virtual int SetAgentEnabled(int, int);   // +0x68
    virtual int GetSimSpeed();   // +0x6c
    virtual int SetSimSpeed(int);   // +0x70
    virtual int GetSimTime();   // +0x74
    virtual int SetSimTime(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick(int);   // +0x7c
    virtual int GetAnimationTimeDilation();   // +0x80
    virtual int SetCityEstablished(int);   // +0x84
};
struct cISC4Simulator_VT {        // interface of cSC4Simulator, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long__(int, int, int, int, int);   // +0x18
    virtual int GetSimDate__();   // +0x1c
    virtual int GetSimDateNumber();   // +0x20
    virtual int Pause();   // +0x24
    virtual int HiddenPause();   // +0x28
    virtual int EmergencyPause();   // +0x2c
    virtual int Resume();   // +0x30
    virtual int HiddenResume();   // +0x34
    virtual int EmergencyResume();   // +0x38
    virtual int IsPaused();   // +0x3c
    virtual int IsHiddenPaused();   // +0x40
    virtual int IsEmergencyPaused();   // +0x44
    virtual int IsAnyPaused();   // +0x48
    virtual int AddAgent(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload_(int);   // +0x50
    virtual int RemoveAgent__overload__21(int, int);   // +0x54
    virtual int RemoveAllAgents__overload_(int);   // +0x58
    virtual int RemoveAllAgents__overload__23();   // +0x5c
    virtual int EnumerateAgentsByName(int);   // +0x60
    virtual int GetAgentEnabled(int);   // +0x64
    virtual int SetAgentEnabled(int, int);   // +0x68
    virtual int GetSimSpeed();   // +0x6c
    virtual int SetSimSpeed(int);   // +0x70
    virtual int GetSimTime();   // +0x74
    virtual int SetSimTime(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick(int);   // +0x7c
    virtual int GetAnimationTimeDilation();   // +0x80
    virtual int SetCityEstablished(int);   // +0x84
};
// ---- end generated types ----
//@@block 00703250
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
struct Base { char* b; char* e; char* c; void FUN_00407fa0(const char*,const char*,char*); };
struct Str { void** vt; Base base; int n; Str* FUN_00408480(const char*); };
struct Svc { char x[0x1c]; void FUN_00949ade(); };
struct Tm { char x[0x18]; void FUN_008905c4(); };
struct Mf8 { V1 virtual void f1(); V1 V1 V1 virtual void f5(void*,uint); };
struct Cb0 { V4 V1 V1 virtual void f6(uint,const char*,int); };
struct Sv { V1 V1 V1 virtual void f3(Svc*); V4 V1 virtual void f9(Svc*); };
struct Cac { V1 V1 V1 virtual void f3(uint,Str*); V1 V1 V1 virtual void f7(void*,uint); };
struct C94 { V16 V4 V1 virtual char f21(); };
extern Mf8* DAT_00b43ccc;
extern Cb0* DAT_00b43cb0;
extern Cac* DAT_00b43cac;
extern C94* DAT_00b43c94;
extern const char* PTR_DAT_00b0d458;
extern const char* PTR_DAT_00b0d45c;
extern void* PTR_FUN_00a80810[];
Sv* FUN_008793ec();
void FUN_0090cf63(void*);
struct Sim {
  V16 V4 V4 V4 virtual void f28(int);
  char a[4]; Svc m8; char m24[8]; char m2c; char b[7]; int m34; char c[4]; int m3c; char d[8];
  Tm m48; Tm m60; char e[0x80]; Mf8* mf8; char f[0x18]; int m114[33]; char g[0x18]; int m1b0[11];
  void FUN_007025b0();
  void FUN_00702430(int);
  char Init();
};
#pragma code_seg(".text$00703250")
char Sim::Init()
{
  if (m2c == 0) {
    Sv* sv;
    Cac* cac;
    m2c = 1;
    m34 = 1;
    m8.FUN_00949ade();
    FUN_007025b0();
    if (mf8 == 0) {
      mf8 = DAT_00b43ccc;
      mf8->f1();
      mf8->f5(m24,0x26d31ec1);
      mf8->f5(m24,0x8bac4b43);
    }
    if (DAT_00b43cb0) DAT_00b43cb0->f6(0x8bac4b43,"GetSimulationDate",0);
    {
      int* d = m1b0;
      int* s = m114;
      int n = 11;
      do {
        *d = *s;
        s += 3;
        d++;
      } while (--n);
    }
    if (m3c == 3) f28(0);
    else FUN_00702430(m3c);
    m48.FUN_008905c4();
    m60.FUN_008905c4();
    sv = FUN_008793ec();
    sv->f3(&m8);
    sv->f9(&m8);
    cac = DAT_00b43cac;
    if (cac) {
      Str s;
      char tmp;
      const char* name = PTR_DAT_00b0d458;
      s.base.b = 0;
      s.base.e = 0;
      s.base.c = 0;
      s.base.FUN_00407fa0(name,name + strlen(name),&tmp);
      s.vt = PTR_FUN_00a80810;
      s.n = 0;
      cac->f3(0xac07e24,&s);
      s.vt = PTR_FUN_00a80810;
      if (s.base.b) FUN_0090cf63(s.base.b);
      cac->f7(m24,0xac07e24);
      if (DAT_00b43c94->f21()) {
        cac->f3(0x8a78beff,s.FUN_00408480(PTR_DAT_00b0d45c));
        s.vt = PTR_FUN_00a80810;
        if (s.base.b) FUN_0090cf63(s.base.b);
        cac->f7(m24,0x8a78beff);
      }
      return 1;
    }
    return 1;
  }
  return 1;
}
#pragma code_seg()





