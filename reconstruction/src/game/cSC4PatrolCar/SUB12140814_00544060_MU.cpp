//@@block 00544060
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Model544_00544060 { V4 V4 V1 V1 V1 virtual int Frame(); virtual int Count(); V1 V1 V1 virtual void F16(int); };
struct Thing544_00544060 { V4 V4 V1 V1 V1 virtual void A(int); V16 V4 V1 virtual void B(int, float); V16 V1 V1 virtual void C(int, int, float, int, int, int, int); };
struct Mgr544_00544060 { V4 V4 V1 virtual Thing544_00544060* Find(void* pos, float r); virtual Thing544_00544060* Next(void* pos, float r); };
struct Mgr2_544_00544060 { virtual void s0_00544060(); virtual void AddRef(); virtual void Release(); V16 V1 V1 V1 virtual char Has(int); V1 V1 virtual float* Get(float* out, int id); };
extern Mgr544_00544060* DAT_00b43d70_00544060;
extern Mgr2_544_00544060* DAT_00b43d98_00544060;
extern int DAT_00a99f78_00544060[];
struct Key544_00544060 { int a, b, c; };
struct Timer544_00544060 { char pad_0xad[0x10]; float t; };
struct Self544_00544060 {
  V16 V16 V16 V4 V1 virtual void Finish();
  V64 V64 V4 V4 V4 virtual void SetX_00544060(int);
  char pad_0xad4[0x3c];
  char pos40[0x74];
  Timer544_00544060** vb4; Timer544_00544060** vb8;
  char pad_0xadbc[0x54];
  Model544_00544060** m110; Model544_00544060** m114; int pad118;
  Key544_00544060 k11c;
  char pad_0xad128[0x19c];
  int m2c4;
  void FUN_0050e620_00544060(Model544_00544060* m, Key544_00544060* k);
  char DoArrestTick(float dt);
};
#pragma code_seg(".text$00544060")
char Self544_00544060::DoArrestTick(float dt)
{
    Timer544_00544060* o = vb8[-1];
    if (o->t > 0.0f)
    {
        float t = o->t - dt;
        o->t = t;
        if (t <= 0.0f)
        {
            Mgr544_00544060* m = DAT_00b43d70_00544060;
            Thing544_00544060* th = m->Find(pos40, 20.0f);
            Thing544_00544060* p = m->Next(pos40, 20.0f);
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
            SetX_00544060(0);
            const Key544_00544060& src = k11c;
            Key544_00544060 k = src;
            if (k11c.c && m110 != m114)
            {
                Mgr2_544_00544060* g = DAT_00b43d98_00544060;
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
                k.c = DAT_00a99f78_00544060[idx];
                FUN_0050e620_00544060(*m110, &k);
                Model544_00544060 *md2 = *m110;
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
        Model544_00544060* md = *m110;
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
