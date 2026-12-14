//@@block 004D7160
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD(T,off) (*(T*)((char*)this+(off)))
struct Msg { V4 virtual unsigned GetType(); };
struct Str {
  void* vt; char* b; char* e; char* cap; int x;
  void Ctor();                                  // 578390
  void Ctor(const char* s);                     // 408480
  Str* CtorSL(unsigned a, unsigned b, int c);   // 603580
  void Assign(Str* o);                          // 424380
  void Dtor();                                  // 414250
  void Sprintf(const char* f, ...);             // 90f574
  void Append(const char* s);                   // 410f00
  void Add(void* s);                            // 408c20
};
struct Key { unsigned a, b; void* c; };
struct Buf { int f0, f4, f8, fc, f10, f14, f18, f1c; void Ctor(Key* k, int a, int b); void Dtor(); };
struct Occ { V4 V1 V1 V1 virtual unsigned TypeId(); };
struct Rend { V4 V64 V1 V1 virtual void Update(); };
struct Tip {
  V1 V1 V1 virtual Rend* Get();
  virtual void Set(int a, int b, int c);
  V4 V4 V1 virtual void Show(int a, int b, int c);
};
struct End { void Finish(); };
struct Vw {
  V16 V16 V4 V4 virtual void Post(unsigned id, int a, Str* b, Str* c, int d);
  virtual void Clear(unsigned id);
  V4 V1 V1 V1 virtual End* GetEff();
};
struct Base {
  V16 V4 virtual void Pan(int a, int b, int c);
  void Net(Str* a, Str* b);                     // 4d07c0
  void Bld(Str* a, Str* b, void** p);           // 4d0190
  void BldTip(Str* a, Str* b, void** p, int* n, int* f);  // 4d5e30
  void Name(Str* a, Str* b);                    // 4c3810
  void NetSum(Str* a, Str* b);                  // 4cf8a0
  void Terr(Str* a, Str* b);                    // 4d6c70
  void SetTip(Str* a, Str* b);                  // 4c5ba0
  void Routes(void* r);                         // 4ca460
};
struct PV { void ClearPaths(); };
struct Clk { V16 V4 V4 V1 V1 virtual unsigned Tick(); };
struct App { V4 V1 V1 V1 virtual Clk* GetClk(); };
struct Snd { V16 V16 virtual void Play(unsigned id, void* a, void* b); };
struct Cur { V16 V16 V1 virtual void GetPos(int* a, int* b); };
extern App* g_b43d5c;
extern Snd* g_b2184c;
extern void* g_b21848;
extern void* g_b21840;
extern void* g_b21844;
Cur* F913c46();
struct Q { char DoMessage(Msg* m); };
#define BB ((Base*)((char*)this-0x28))
#pragma code_seg(".text$004D7160")
char Q::DoMessage(Msg* m)
{
    Str t2;
    Str d;
    Str c;
    Str t1;
    Str a;
    Str b;
    Buf buf, buf2;
    Key k, k2;
    void* p10;
    int v8, vc, r;
    switch (m->GetType())
    {
        case 0x26D31EC2:
        FLD(char,0x50) = 0;
        return 0;
        case 0xa456d96:
        FLD(Vw*,-0xc)->GetEff()->Finish();
        return 0;
        case 0xa456d95:
        if (!FLD(char,0x50))
        {
            break;
        }
        a.Ctor();
        b.Ctor();
        r = 0;
        p10 = 0;
        v8 = r;
        vc = 0x3f000000;
        if (!(FLD(Occ*,4)))
        {
            if (FLD(char,0x60))
            {
                BB->Terr(&a, &b);
            }
            else if (!FLD(char,0x6c))
            {
                goto done;
            }
        }
        else if (FLD(int,0x64) == 1)
        {
            switch (FLD(Occ*,4)->TypeId())
            {
                case 0xc772bf98:
                BB->Net(&a, &b);
                break;
                case 0x278128a0:
                BB->Bld(&a, &b, &p10);
                break;
            }
        }
        else
        {
            switch (FLD(Occ*,4)->TypeId())
            {
                case 0x6a11bd2b:
                a.Assign(t1.CtorSL(0xea5524eb, 0x4a5bba21, 1));
                t1.Dtor();
                break;
                case 0x2890d4de:
                a.Assign(t2.CtorSL(0xea5524eb, 0xa5bb9fd, 1));
                t2.Dtor();
                break;
                case 0x278128a0:
                BB->BldTip(&a, &b, &p10, &v8, &vc);
                r = v8;
                break;
                case 0x74758926:
                BB->Name(&a, &b);
                break;
                case 0xa823821e:
                BB->Name(&a, &b);
                break;
                case 0xc772bf98:
                BB->NetSum(&a, &b);
                break;
            }
        }
        if (FLD(char,0x6c))
        {
            if (a.e == a.b)
            {
                d.Ctor("Terrain");
                a.Assign(&d);
                d.Dtor();
            }
            c.Ctor();
            c.Sprintf("x=%.1f y=%.1f z=%.1f\ncell x=%d cell z=%d",
        (double)FLD(float,0x54), (double)FLD(float,0x58), (double)FLD(float,0x5c),
        (int)(FLD(float,0x54) * 0.0625f), (int)(FLD(float,0x5c) * 0.0625f));
            if (b.b != b.e)
            {
                b.Append("\n");
            }
            b.Add(&c.b);
            c.Dtor();
        }
        if (FLD(Tip*,0x1c) && p10)
        {
            k.c = p10;
            k.a = 0x856ddbac;
            k.b = 0x46a006b0;
            buf.Ctor(&k, 1, 0);
            FLD(Tip*,0x1c)->Set(buf.f0, 0xc, 0xa);
            if (r)
            {
                k2.a = 0x856ddbac;
                k2.b = 0x46a006b0;
                k2.c = (void*)r;
                buf2.Ctor(&k2, 1, 0);
                FLD(Tip*,0x1c)->Show(buf2.f0, 5, vc);
                buf2.Dtor();
            }
            else
            {
                FLD(Tip*,0x1c)->Show(0, 0, 0);
            }
            BB->SetTip(&a, &b);
            FLD(Vw*,-0xc)->Clear(0x2a456cb1);
            buf.Dtor();
        }
        else
        {
            if (FLD(Tip*,0x1c))
            {
                FLD(Tip*,0x1c)->Get()->Update();
            }
            if (FLD(Vw*,-0xc))
            {
                FLD(Vw*,-0xc)->Post(0x2a456cb1, 0, &a, &b, 0);
            }
        }
        done:
        b.Dtor();
        a.Dtor();
        return 0;
        case 0x66956814:
        if (g_b43d5c->GetClk()->Tick() % 10)
        {
            break;
        }
        if (!g_b2184c || !g_b21848)
        {
            break;
        }
        if (g_b21840)
        {
            g_b2184c->Play(0x22ba0121, g_b21848, g_b21840);
        }
        if (g_b21844)
        {
            g_b2184c->Play(0x22ba0121, g_b21848, g_b21844);
            return 0;
        }
        break;
        case 0xa6b79602:
        F913c46()->GetPos(&v8, &vc);
        BB->Pan(v8, vc, 0);
        return 0;
        case 0x69247dc7:
        if (FLD(PV*,0x74))
        {
            FLD(PV*,0x74)->ClearPaths();
            BB->Routes((char*)this + 8);
        }
        break;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: inner occupant-type switch had wrong fallthroughs (0x6a11bd2b fell into 0x2890d4de and both called BldTip; 0x278128a0 set r=v8 before calling BldTip and fell into Name) and dead code after break; strings a/b were constructed before the +0x50 test and leaked on that path; volatile removed. Now one action per case as in the asm
// improves: 004D7160
