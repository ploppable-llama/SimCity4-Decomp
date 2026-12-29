//@@block 00437340
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct P859 { V1 V1 virtual void Release(); V1 V1 virtual int vf5(int); };
struct Q859 { virtual bool QI(unsigned, P859**); };
struct X859 { int d; };
struct D859 { V4 V4 V1 V1 virtual void vf10(); };
struct G1_859 { V4 V1 V1 V1 virtual X859* vf7(int); };
struct Y859 { V16 V1 V1 V1 virtual bool vf19(unsigned); V1 V1 virtual bool vf22(int); V1 virtual void vf24(P859*, int, void*); virtual void vf25(P859*, unsigned); };
struct G2_859 { V16 V16 V16 V1 virtual Y859* vf49(); };
extern G1_859* g859_b43d34;
extern G2_859* g859_b43cec;
void __cdecl EnterPlayerDriveView859(P859*, void*);
struct Ref859 { char d[0x28]; bool Eq(void* o); };
struct Disp437_859 {
  V4 V1 V1 virtual bool vf6();
  char pad_u1[4]; char m8[0x2c]; int m34; char pad_0x38[8]; int m40; char pad_0x44[4]; unsigned m48; char pad_0x4c[0x10];
  Ref859 m5c; char m84[0x50]; char md4[0x44]; Q859* m118;
  int notify(unsigned, unsigned, unsigned, int);
  bool GoTo(void*);
  __forceinline void SetFlags(unsigned fl) { unsigned o = m48; unsigned nw = o | fl; m48 = nw; if (o != nw) { notify(0x4bb2d020, o, nw, 0); m34++; } }
  bool EnterUDriveIt();
};
#pragma code_seg(".text$00437340")
bool Disp437_859::EnterUDriveIt()
{
    bool r_43 = false;
    if (vf6())
    {
        if (m40 == 2)
        {
            P859* p = 0;
            if (m118)
            {
                P859* c_44 = p;
                m118->QI(0xa9b40f05, &p);
                if (p != 0)
                {
                    X859* x = g859_b43d34->vf7(0x1d);
                    if (x)
                    {
                        ((D859*)((char*)x - 8))->vf10();
                    }
                    Y859* y = g859_b43cec->vf49();
                    if (y)
                    {
                        if (y->vf19(0x4209))
                        {
                            y->vf25(p, 0x4209);
                            if (y->vf22(p->vf5(0)))
                            {
                                goto set;
                            }
                        }
                        P859* c_7 = p;
                        y->vf24(c_7, 1, m8);
                    }
                    else
                    {
                        EnterPlayerDriveView859(p, m8);
                    }
                    set:
                    SetFlags(0x10000);
                    if (p)
                    {
                        p->Release();
                    }
                }
            }
            return true;
        }
        else
        {
            if (3 == m40)
            {
                if (m5c.Eq(m84))
                {
                    SetFlags(0x20000);
                    GoTo(md4);
                    return true;
                }
                if (m5c.Eq(md4))
                {
                    SetFlags(0x20000);
                    GoTo(m84);
                    return true;
                }
            }
        }
        r_43 = false;
    }
    return r_43;
}
#pragma code_seg()
