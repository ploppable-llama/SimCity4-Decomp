//@@block 00544060
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Model544 { V4 V4 V1 V1 V1 virtual int Frame(); virtual int Count(); V1 V1 V1 virtual void F16(int); };
struct Thing544 { V4 V4 V1 V1 V1 virtual void A(int); V16 V4 V1 virtual void B(int, float); V16 V1 V1 virtual void C(int, int, float, int, int, int, int); };
struct Mgr544 { V4 V4 V1 virtual Thing544* Find(void* pos, float r); virtual Thing544* Next(void* pos, float r); };
struct Mgr2_544 { virtual void s0(); virtual void AddRef(); virtual void Release(); V16 V1 V1 V1 virtual char Has(int); V1 V1 virtual float* Get(float* out, int id); };
extern Mgr544* DAT_00b43d70;
extern Mgr2_544* DAT_00b43d98;
extern int DAT_00a99f78[];
struct Key544 { int a, b, c; };
struct Timer544 { char pad[0x10]; float t; };
struct Self544 {
  V16 V16 V16 V4 V1 virtual void Finish();
  V64 V64 V4 V4 V4 virtual void SetX(int);
  char pad4[0x3c];
  char pos40[0x74];
  Timer544** vb4; Timer544** vb8;
  char padbc[0x54];
  Model544** m110; Model544** m114; int pad118;
  Key544 k11c;
  char pad128[0x19c];
  int m2c4;
  void FUN_0050e620(Model544* m, Key544* k);
  char FUN_00544060(float dt);
};
#pragma code_seg(".text$00544060")
char Self544::FUN_00544060(float dt)
{
    Timer544* o = vb8[-1];
    if (o->t > 0.0f)
    {
        float t = o->t - dt;
        o->t = t;
        if (t <= 0.0f)
        {
            Mgr544* m = DAT_00b43d70;
            Thing544* th = m->Find(pos40, 20.0f);
            Thing544* p = m->Next(pos40, 20.0f);
            if (p)
            {
                unsigned i = 0;
                do
                {
                    if (i >= 5)
                    {
                        break;
                    }
                    ++i;
                    p->A(1);
                    p = m->Next(pos40, 20.0f);
                }
                while (p);
            }
            else
            {
                if (th)
                {
                    th->B(0, 0.2f);
                    th->C(7, 0, 5000.0f, 1, 0, 0, 0);
                }
            }
            SetX(0);
            const Key544& src = k11c;
            Key544 k = src;
            if (k11c.c && m110 != m114)
            {
                Mgr2_544* g = DAT_00b43d98;
                int idx = 0;
                if (g)
                {
                    g->AddRef();
                }
                if (m2c4 && g->Has(m2c4))
                {
                    float tmp;
                    idx = (int)(*g->Get(&tmp, m2c4) * 2.5f);
                }
                k.c = DAT_00a99f78[idx];
                FUN_0050e620(*m110, &k);
                Model544 *md2 = *m110;
                if (md2)
                    md2->F16(1);
                if (g)
                {
                    g->Release();
                }
            }
        }
    }
    else
    {
        Model544* md = *m110;
        int n = md->Count() - 1;
        if (md->Frame() >= n)
        {
            Finish();
        }
    }
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora
