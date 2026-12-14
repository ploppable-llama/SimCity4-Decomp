//@@block 0041AAC0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* PTR_FUN_00a80810[];
extern char DAT_00b20d50;
void __cdecl FUN_0090cf63(void*);
struct Flag41 { V16 V4 V1 V1 virtual char B58(); };
struct Str41 { V4 V1 virtual const char* CStr(); };
struct Msg41 {
  V4 virtual uint GetType(); V4 virtual uint Get24(); virtual Flag41* Get28();
  V4 virtual Str41* Get3c();
};
struct Msg2 {
  V1 V1 virtual void Release(); V1 V1 virtual void SetId(uint); V4 V1 virtual void SetData(int);
  Msg2* FUN_009134d6();
};
void* __cdecl FUN_009133da(uint);
struct H41 { Msg2* p; void FUN_004f20c0(Msg2*); };
struct SS41 { char* b; char* e; char* c; };
struct S41 {
  void* vptr; SS41 s; int flag;
  S41* FUN_00408480(const char*);
  void FUN_00578390();
  void FUN_00414250();
  const char* FUN_009d7e63();
};
struct S41T { void* vptr; SS41 s; int flag; S41T(const char*); ~S41T(); };
struct S41G { void* vptr; SS41 s; int flag; S41G(const char*); ~S41G() { vptr = PTR_FUN_00a80810; if (s.b) FUN_0090cf63(s.b); } };
char __cdecl FUN_00418a40(SS41*, const char*);
uint __cdecl FUN_0090fcef(const char*);
struct Cmd41 {
  char d[0x3c];
  void FUN_00914e14(const char*);
  char FUN_009143cb(S41*, S41*, int);
  char FUN_00913ec2(S41*);
  char FUN_009143cb(const S41T&, S41*, int);
  char FUN_00913ec2(const S41T&);
  char FUN_009143cb(const S41G&, S41*, int);
  void FUN_00419490();
};
struct Date41 {
  void* vptr; int val;
  void FUN_009126f3(int);
  int FUN_00912beb();
  int FUN_009128a3();
  int FUN_0091286f();
  int FUN_00912964();
};
struct DateH41 { char p[8]; Date41 d; void FUN_00913177(); void FUN_009128bf(); };
struct Post41 { V4 virtual void Post(Msg2*, int); };
extern Post41* DAT_00b43ccc;
struct App41 { V16 V4 V1 V1 virtual char B58(); };
extern App41* DAT_00b43cec;
struct Clock41 {
  V4 V1 virtual void GetStart(Date41*); V1 virtual int Now(); V4 V4 V1 V1 virtual char Paused();
};
extern Clock41* DAT_00b43d5c;
struct Win41 { V64 V64 V16 V16 V16 V4 V4 virtual void E0_(); };
struct Tut41 { V64 V64 V64 V64 };
struct Sub41 { V16 V16 V16 V4 V4 virtual void E0(); virtual void E4(); virtual void E8(int); };
struct Timer41 { uint FUN_00890198(); void FUN_0089058f(); };
struct Main41 {
  V4 V4 V4 V1 virtual void SetVar(const char*, double); V1 virtual void Post(uint, int);
  void FUN_00418730();
  void FUN_00418c80(int);
  char FUN_0041a4f0();
  char FUN_00419d60();
};
__forceinline bool Expired41(Timer41* t) { return t->FUN_00890198() > 500; }
struct Adv41 {
  char p0[0x24]; unsigned char f24; char p1[0x1f]; int f44; char p2[0xc]; Sub41* f54; char p3[4]; char f5c; char p4[0x2f]; Timer41 timer;
  char DoMessage(Msg41* msg);
};
#pragma code_seg(".text$0041AAC0")
char Adv41::DoMessage(Msg41* msg)
{
    switch (msg->GetType())
    {
        case 0x26d31ec1:
        if (msg->Get28()->B58())
        {
            Main41* m = (Main41*)((char*)this - 4);
            m->FUN_00418730();
            if (f44 < 1)
            {
                m->FUN_00418c80(1);
            }
        }
        f24 = 0;
        return 1;
        case 0x230e27ac:
        {
            uint x = msg->Get24();
            if (x == 0xaab7f42a)
            {
                DAT_00b20d50 = !DAT_00b20d50;
                return 1;
            }
            if (x != 0xa919d25e)
            {
                break;
            }
            Cmd41 cmd;
            cmd.FUN_00914e14(msg->Get3c()->CStr());
            S41 out;
            out.FUN_00578390();
            char hit;
            {
                S41 t;
                hit = cmd.FUN_009143cb(t.FUN_00408480("guids"), &out, 1);
                t.vptr = PTR_FUN_00a80810;
                if (t.s.b)
                {
                    FUN_0090cf63(t.s.b);
                }
            }
            H41 h;
            if (hit)
            {
                char on = 0;
                if (FUN_00418a40(&out.s, "on"))
                {
                    on = 1;
                }
                else
                {
                    if (!FUN_00418a40(&out.s, "off"))
                    {
                        out.FUN_00414250();
                        cmd.FUN_00419490();
                        return 1;
                    }
                }
                {
                    void* p = FUN_009133da(0x2c);
                    Msg2* n;
                    if (p)
                    {
                        n = ((Msg2*)p)->FUN_009134d6();
                    }
                    else
                    {
                        n = 0;
                    }
                    h.FUN_004f20c0(n);
                }
                Msg2* q = h.p;
                q->SetId(0xea917750);
                q->SetData(on != 0);
                DAT_00b43ccc->Post(q, 0);
                q->Release();
            }
            else
            {
                hit = cmd.FUN_009143cb(S41T("trigger"), &out, 1);
                if (hit)
                {
                    void* p = FUN_009133da(0x2c);
                    Msg2* n;
                    if (p)
                    {
                        n = ((Msg2*)p)->FUN_009134d6();
                    }
                    else
                    {
                        n = 0;
                    }
                    h.FUN_004f20c0(n);
                    Msg2* q = h.p;
                    q->SetId(0x4a91dd6e);
                    q->SetData(FUN_0090fcef(out.FUN_009d7e63()));
                    DAT_00b43ccc->Post(q, 0);
                    q->Release();
                }
                else
                {
                    hit = cmd.FUN_009143cb(S41T("print"), &out, 1);
                    if (hit)
                    {
                        void* p = FUN_009133da(0x2c);
                        Msg2* n;
                        if (p)
                        {
                            n = ((Msg2*)p)->FUN_009134d6();
                        }
                        else
                        {
                            n = 0;
                        }
                        h.FUN_004f20c0(n);
                        Msg2* q = h.p;
                        q->SetId(0x4a92ecef);
                        q->SetData(FUN_0090fcef(out.FUN_009d7e63()));
                        DAT_00b43ccc->Post(q, 0);
                        q->Release();
                    }
                    else
                    {
                        hit = cmd.FUN_00913ec2(S41T("refresh"));
                        if (hit)
                        {
                            void* p = FUN_009133da(0x2c);
                            Msg2* n;
                            if (p)
                            {
                                n = ((Msg2*)p)->FUN_009134d6();
                            }
                            else
                            {
                                n = 0;
                            }
                            h.FUN_004f20c0(n);
                            Msg2* q = h.p;
                            q->SetId(0x8a917759);
                            DAT_00b43ccc->Post(q, 0);
                            q->Release();
                        }
                        else
                        {
                            hit = cmd.FUN_00913ec2(S41T("reload"));
                            if (hit)
                            {
                                Main41* m = (Main41*)((char*)this - 4);
                                m->FUN_0041a4f0();
                                m->FUN_00419d60();
                            }
                        }
                    }
                }
            }
            out.vptr = PTR_FUN_00a80810;
            if (out.s.b)
            {
                FUN_0090cf63(out.s.b);
            }
            cmd.FUN_00419490();
            return 1;
        }
        case 0x26d31ec4:
        {
            Main41* m = (Main41*)((char*)this - 4);
            m->Post(0xaa31a210, 0);
            m->FUN_00418730();
            if (f44 >= 1)
            {
                break;
            }
            m->FUN_00418c80(1);
            return 1;
        }
        case 0xca5501f2:
        {
            if (DAT_00b43cec && !DAT_00b43cec->B58())
            {
                break;
            }
            Date41 date;
            date.FUN_009126f3(DAT_00b43d5c->Now());
            if (date.val > f44)
            {
                f44 = date.val;
                if (date.FUN_00912beb() == 0x1c)
                {
                    f54->E0();
                    f54->E4();
                    f54->E8(0);
                    ((Main41*)((char*)this - 4))->FUN_00418c80(1);
                }
                Main41* m = (Main41*)((char*)this - 4);
                m->SetVar("g_year", (double)(uint)date.FUN_009128a3());
                m->SetVar("g_month", (double)(uint)date.FUN_0091286f());
                m->SetVar("g_day", (double)(uint)date.FUN_00912beb());
                m->SetVar("g_date", (double)(uint)date.val);
                DateH41 st;
                st.FUN_00913177();
                DAT_00b43d5c->GetStart(&st.d);
                m->SetVar("g_year_count", (double)(uint)(date.FUN_009128a3() - st.d.FUN_00912964()));
                st.FUN_009128bf();
            }
            else
            {
                if (!(DAT_00b43d5c->Paused() ? Expired41(&timer) : false)) goto tick;
            }
            if (f5c)
            {
                Main41* m = (Main41*)((char*)this - 4);
                m->FUN_0041a4f0();
                m->FUN_00419d60();
            }
            ((Main41*)((char*)this - 4))->FUN_00418c80(0);
            timer.FUN_0089058f();
            tick:
            ((Main41*)((char*)this - 4))->FUN_00418730();
            break;
        }
    }
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 0041AAC0
