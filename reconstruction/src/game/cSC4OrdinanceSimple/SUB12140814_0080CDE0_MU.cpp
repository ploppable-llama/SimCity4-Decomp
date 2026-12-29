//@@block 0080CDE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* FUN_0090cf54_0080CDE0(int);
void FUN_0090cf63_0080CDE0(void*);
extern void* PTR_FUN_00a80810_0080CDE0;
struct Iface_0080CDE0 { V1 V1 virtual void a2(); };
struct Svc_0080CDE0 { V1 V1 V1 virtual char a3(void*, unsigned int, Iface_0080CDE0**, int, int); };
extern Svc_0080CDE0* DAT_00b43ca8_0080CDE0;
struct Emb_0080CDE0 { V1 V1 V1 virtual void a3(void*); };
struct Emb2_0080CDE0 { V1 V1 V1 virtual void a3(const char*, int); void FUN_00424380(void*); };
struct S1_0080CDE0 {
  void* vt; char* b; char* e; char* c; int rc;
  int FUN_0090e4b6();
  const char* FUN_009d7e63();
  void FUN_00603520(int*, int);
};
struct SL_0080CDE0 { void* vt; char* b; char* e; char* c; int rc; int k[3]; void FUN_00603520(int*, int); };
struct Inner_0080CDE0 { void FUN_00408a70(char*, char*, void*); };
char FUN_005fd480_0080CDE0(void*, unsigned int, void*);
char FUN_005fd5b0_0080CDE0(void*, unsigned int, void*);
char FUN_005fd570_0080CDE0(void*, unsigned int, void*);
char FUN_005fdac0_0080CDE0(void*, unsigned int, void*);
char FUN_005fd4b0_0080CDE0(void*, unsigned int, void*);
char FUN_005fd4f0_0080CDE0(void*, unsigned int, void*);
char FUN_005fd390_0080CDE0(void*, unsigned int, void*);
int FUN_0090f574_0080CDE0(void*, const char*, ...);
struct cSC4OrdinanceSimple_0080CDE0 {
  V16 V4 V4 V4 V1 V1 virtual void a30_0080CDE0(void*);
  int p4; char props[0x14]; int f1c; char pad_0x20[0x18]; int f38;
  int v3c; char* f40; char* f44; char pad_0x48[8];
  int v50; char* f54; char* f58; char pad_0x5c[8];
  int f64; int f68[2]; int f70[2]; int f78[2]; int f80[2]; int f88; int f8c; int f90;
  char FromData(void* stream);
};
#pragma code_seg(".text$0080CDE0")
char cSC4OrdinanceSimple_0080CDE0::FromData(void* stream)
{
    char r = 0;
    Iface_0080CDE0* out = 0;
    if (DAT_00b43ca8_0080CDE0->a3(stream, 0xa52160f5, &out, 0, 0))
    {
        a30_0080CDE0(stream);
        ((Emb_0080CDE0*)&f1c)->a3(out);
        int x[3];
        x[0] = 0;
        x[1] = 0;
        x[2] = 0;
        S1_0080CDE0 s1;
        SL_0080CDE0 tmp;
        s1.b = 0;
        s1.e = 0;
        s1.c = 0;
        {
            char* p = (char*)FUN_0090cf54_0080CDE0(8);
            s1.b = p;
            s1.e = p;
            s1.c = p + 8;
            *p = 0;
        }
        s1.vt = &PTR_FUN_00a80810_0080CDE0;
        s1.rc = 0;

        void* pr = props;
        int* pf38 = &f38;
        int ver_s1 = 0;
        FUN_005fd480_0080CDE0(pr, 0x10, &ver_s1);
        int* c_34 = pf38;
        FUN_005fd480_0080CDE0(pr, 0x28ebbc30, c_34);
        if (FUN_005fd5b0_0080CDE0(pr, 0x6a416b21, x) && x[0] != 0)
        {
            tmp.FUN_00603520(x, 1);
            ((Emb2_0080CDE0*)&v3c)->FUN_00424380(&tmp);
            tmp.vt = &PTR_FUN_00a80810_0080CDE0;
            if (tmp.b != 0)
            {
                FUN_0090cf63_0080CDE0(tmp.b);
            }
        }
        if (f40 == f44)
        {
            if (!FUN_005fd570_0080CDE0(pr, 0x28ebbc32, &s1))
            {
                FUN_0090f574_0080CDE0(&s1, "0x%08x", *c_34);
            }

            ((Emb2_0080CDE0*)&v3c)->a3(s1.FUN_009d7e63(), (s1.FUN_0090e4b6()));
        }
        if (FUN_005fd5b0_0080CDE0(pr, 0xca416b2a, x))
        {
            tmp.FUN_00603520(x, 1);
            if ((void*)&tmp.b != (void*)&f54)
            {
                ((Inner_0080CDE0*)&f54)->FUN_00408a70(tmp.b, tmp.e, &ver_s1);
            }
            tmp.vt = &PTR_FUN_00a80810_0080CDE0;
            if (tmp.b != 0)
            {
                FUN_0090cf63_0080CDE0(tmp.b);
            }
        }
        if (f54 == f58)
        {
            if (!FUN_005fd570_0080CDE0(pr, 0x28ebbc34, &s1))
            {
                FUN_0090f574_0080CDE0(&s1, "0x%08x", f38);
            }
            ((Emb2_0080CDE0*)&v50)->a3(s1.FUN_009d7e63(), (s1.FUN_0090e4b6()));
        }
        FUN_005fd480_0080CDE0(pr, 0x28ebbc35, &f64);
        FUN_005fdac0_0080CDE0(pr, 0x28ebbc36, f68);
        FUN_005fd4b0_0080CDE0(pr, 0x28ebbc37, f70);
        FUN_005fd4b0_0080CDE0(pr, 0x28ebbc38, f78);
        FUN_005fd4b0_0080CDE0(pr, 0x28ebbc39, f80);
        FUN_005fd4f0_0080CDE0(pr, 0x28ebbc3a, &f88);
        FUN_005fd480_0080CDE0(pr, 0x28ebbc3b, &f8c);
        void* a_14 = &f90;
        FUN_005fd390_0080CDE0(pr, 0x28ebbc3c, a_14);
        r = 1;
        s1.vt = &PTR_FUN_00a80810_0080CDE0;
        if (s1.b != 0)
        {
            FUN_0090cf63_0080CDE0(s1.b);
        }
    }
    if (out != 0)
    {
        out->a2();
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
