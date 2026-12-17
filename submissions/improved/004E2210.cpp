//@@block 004E2210
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct BVec { char* b; char* e; char* c; void Insert(char*,int,unsigned char*); };
struct Cfg { unsigned m0; char m4; int m8; };
struct App { V16 V16 V4 V1 V1 virtual Cfg* Get(); };
struct Notif { V4 V1 virtual void Reg(void*,unsigned); };
struct SndIf { V4 V4 V4 V1 V1 V1 virtual void Add(void*); };
struct Srv { SndIf* p; unsigned Ctor(); void Dtor(); };
struct Key { int a; unsigned b; unsigned c; };
struct Snd { V4 V1 V1 V1 virtual void A(int); virtual void B(int); virtual void C(int); };
struct Outer {
  char p[0x28]; unsigned* b; unsigned* e;
  void ReadTuning(); void UpdateVol(); char Load(Key*);
};
extern App* DAT_00b43c94;
extern Notif* DAT_00b43ccc;
extern char DAT_00b21938;
extern long DAT_00b2193c;
extern "C" void* FUN_009eeb70(void*,void*,unsigned);
extern "C" int FUN_00867500(void*);
extern "C" int FUN_00867560(void*);
extern "C" int FUN_008675b0(char*,int,int);
extern "C" int FUN_00867a00(int,int,int,int,int);
extern "C" void FUN_004e13e0();
struct Aud {
  V4 V4 V1 virtual void Shutdown();
  char p4[0x24]; BVec m28; char m34[0xc0]; void* mf4; char pf8[0x10]; float m108; long m10c; char p110[0x20]; float m130;
  __forceinline bool StartEngine(void *opts, BVec *bv) { return FUN_00867560(opts) >= 0 && FUN_008675b0(bv->b, bv->e - bv->b, 0x72b00) >= 0 && FUN_00867a00(0, (int)m108, m10c, 0, 0) >= 0; }
  __forceinline bool OpenOptions(void *opts) { return FUN_00867500(opts) >= 0; }
  char Init();
};
#pragma code_seg(".text$004E2210")
char Aud::Init()
{
    if (!DAT_00b21938)
    {
        Outer* o = (Outer*)((char*)this - 0xc);
        DAT_00b21938 = 1;
        unsigned i = 0;
        if (i < (unsigned)(o->e - o->b))
        {
            do
            {
                o->b[i] = 0;
                i++;
            }
            while (i < (unsigned)(o->e - o->b));
        }
        int v = DAT_00b2193c;
        Snd* s = (Snd*)((char*)this - 8);
        Snd* c_208 = s;
        c_208->A(v);
        c_208->B(v);
        c_208->C(v);
        Cfg* c = DAT_00b43c94->Get();
        char f = c->m4;
        if (f)
        {
            m130 = (float)c->m8 * 0.0009765625f;
        }
        else
        {
            m130 = 0;
        }
        o->ReadTuning();
        {
            char* e = m28.e;
            char* b = m28.b;
            BVec* bv = &m28;
            unsigned char val = 0;
            if ((unsigned)(e - b) > 200000)
            {
                char* first = b + 200000;
                char* last = bv->e;
                if (last == e)
                {
                    bv->e = first;
                }
                else
                {
                    unsigned n = e - last;
                    bv->e = (char*)FUN_009eeb70(first, last, n) + n;
                }
            }
            else
            {
                unsigned char* a_207 = &val;
                int a_9 = (b - e) + 200000;
                bv->Insert(e, a_9, a_207);
            }
            void* opts = m34;
            if (FUN_00867500(opts) < 0)
            {
                Shutdown();
                return 0;
            }
            mf4 = (void*)FUN_004e13e0;
            if (!StartEngine(opts, bv))
            {
                Shutdown();
                return 0;
            }
            {
                    Outer* c_18 = o;
                    c_18->UpdateVol();
                    Srv srv;
                    srv.Ctor();
                    if (srv.p)
                    {
                        srv.p->Add(c_18);
                    }
                    Key k;
                    k.a = 0;
                    k.b = 0x8a5971c5;
                    k.c = 0x6b955c37;
                    c_18->Load(&k);
                    Notif* nf = DAT_00b43ccc;
                    if (nf)
                    {
                        void* q = (char*)this - 0xc ? (char*)this - 4 : 0;
                        nf->Reg(q, 0xa6b79602);
                    }
                    srv.Dtor();
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004E2210
