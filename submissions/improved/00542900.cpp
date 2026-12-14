// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathInfoFactory_VT {        // vtable 00a99d34, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int CreateInstance(int, int, int, int, int);   // +0xc
    virtual int CreateInstance_4(int, int, int, int, int);   // +0x10
    virtual int Read(int, int);   // +0x14
    virtual int Write(int, int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int CreateInstance_8(int, int, int);   // +0x20
    virtual int CreateInstance_9(int, int, int);   // +0x24
    virtual int SerialRead(int, int);   // +0x28
    virtual int DoWinProcMessage(int, int);   // +0x2c
};
// ---- end generated types ----
//@@block 00542900
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern int DAT_00a80810;
extern int DAT_00b228c4;
extern const char* DAT_00b09fe0;
struct Vec3 { float x, y, z; };
struct Str {
  void* vt; char* b; char* e; char* c; int x;
  const char* FUN_009d7e63();
  Str* FUN_00408480(const char*);
  void FUN_00414250(); };
void* __stdcall FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
char __fastcall FUN_00454bb0(Str*, Str*);
double __cdecl FUN_00910991(const char*);
struct Y { V16 V4 V4 V1 virtual char s25(); };
struct RZ { V16 V16 V4 V1 V1 virtual Y* s38(int); };
RZ* __cdecl FUN_00913d7a();
struct Stream { V16 V16 V16 V4 virtual int s52(); };   // 52
struct IF { V4 V1 virtual int s5(); };
struct PathO {
  char p[0x12]; float len; char f;
  void FUN_0053dc50(unsigned);
  void FUN_0050da30(Vec3*);
};
struct Info {
  V16 V1 virtual void s17(char);   // 17
  PathO* FUN_00542880(int, int, int, int);
  bool FUN_005428b0(Vec3*, int, int, int, int, char);
  void FUN_005423d0();
};
struct Fac {
  char FUN_0053deb0(Stream*, Str*, int*);
  char FUN_0053f8a0(Stream*, unsigned*, int*);
  char FUN_00540610(Stream*, Vec3*, int*);
  char Read(IF* in, Stream* s);
};
#define FAIL0 { str.vt = &DAT_00a80810; if (str.b) FUN_0090cf63(str.b); return 0; }
#define FAIL { str.FUN_00414250(); return 0; }
#pragma code_seg(".text$00542900")
char Fac::Read(IF* in, Stream* s)
{
    Str str;
    int fl = 0;
    PathO *p;
    float dx;
    if (in->s5() == 0x296678f7)
    {
        Info* info = (Info*)((char*)in - 4);
        int remain;
        unsigned cnt1, cnt2, hv, ty, a, b, c, d, n, i, j, k, kind;
        float ver;
        Vec3 v, prev;
        char flag, bad;
        {
            char* m;
            str.b = 0;
            str.e = 0;
            str.c = 0;
            m = (char*)FUN_0090cf54(8);
            str.c = m + 8;
            str.b = m;
            str.e = m;
            *m = 0;
        }
        str.vt = &DAT_00a80810;
        str.x = 0;
        remain = s->s52();
        cnt1 = 0;
        cnt2 = 0;
        hv = 0;
        *(int*)&v.x = DAT_00b228c4;
        *(int*)&v.z = DAT_00b228c4;
        *(int*)&prev.x = DAT_00b228c4;
        *(int*)&v.y = DAT_00b228c4;
        *(int*)&prev.z = DAT_00b228c4;
        *(int*)&prev.y = DAT_00b228c4;
        flag = 1;
        {
            Y* y = FUN_00913d7a()->s38(0);
            if (y)
            {
                flag = y->s25() == 1;
            }
        }
        {
            Str tmp;
            if (FUN_0053deb0(s, &str, &remain))
            {
                fl = 1;
                bad = 0;
                if (FUN_00454bb0(&str, tmp.FUN_00408480(DAT_00b09fe0)))
                {
                    bad = 1;
                }
            }
            else
            {
                bad = 1;
            }
            if (fl & 1)
            {
                if (tmp.b)
                {
                    FUN_0090cf63(tmp.b);
                }
                tmp.vt = &DAT_00a80810;
            }
        }
        if (bad)
        {
            FAIL0;
        }
        if (!FUN_0053deb0(s, &str, &remain))
        {
            FAIL0;
        }
        ver = (float)FUN_00910991(str.FUN_009d7e63());
        if (!FUN_0053f8a0(s, &cnt1, &remain))
        {
            FAIL0;
        }
        if (cnt1 > 1000)
        {
            FAIL0;
        }
        if (ver >= 1.1f)
        {
            if (!FUN_0053f8a0(s, &cnt2, &remain) || cnt2 > 1000)
            {
                FAIL;
            }
        }
        if (!FUN_0053f8a0(s, &hv, &remain))
        {
            FAIL;
        }
        info->s17(hv != 0);
        for (i = 0; i < cnt1; i++)
        {
            if (!FUN_0053f8a0(s, &ty, &remain))
            {
                FAIL0;
            }
            if (ty == 0 || ty >= 8)
            {
                FAIL0;
            }
            unsigned* a_299 = &a;
            if (!FUN_0053f8a0(s, a_299, &remain))
            {
                FAIL;
            }
            if (!FUN_0053f8a0(s, &b, &remain))
            {
                FAIL;
            }
            if (b > 3)
            {
                if (b != 0xff)
                {
                    FAIL;
                }
            }
            if (!FUN_0053f8a0(s, &c, &remain))
            {
                FAIL;
            }
            if (c > 3 && c != 0xff)
            {
                FAIL;
            }
            d = 0;
            if (ver >= 1.2f)
            {
                if (!FUN_0053f8a0(s, &d, &remain))
                {
                    FAIL;
                }
            }
            if (!FUN_0053f8a0(s, &n, &remain))
            {
                FAIL;
            }
            if (n == 0)
            {
                FAIL;
            }
            {
                p = info->FUN_00542880(ty, b, c, a);
                if (!p)
                {
                    FAIL;
                }
                for (j = 0; j < n; j++)
                {
                    if (!FUN_00540610(s, &v, &remain))
                    {
                        FAIL;
                    }
                    if (j > 0)
                    {
                        dx = v.x - prev.x;
                        float dy = v.y - prev.y;
                        float dz = v.z - prev.z;
                        float dist = (float)sqrt(dz * dz + dy * dy + dx * dx);
                        if (dist > 1e-05)
                        {
                            p->len = dist + p->len;
                            p->FUN_0050da30(&v);
                        }
                    }
                    else
                    {
                        p->FUN_0050da30(&v);
                    }
                    p->f = (char)d;
                    prev = v;
                }
                p->FUN_0053dc50(n);
            }
        }
        for (k = 0; k < cnt2; k++)
        {
            kind = 1;
            if (!FUN_0053f8a0(s, &kind, &remain))
            {
                FAIL0;
            }
            if (kind != 1 && kind != 2)
            {
                FAIL0;
            }
            if (!FUN_0053f8a0(s, &ty, &remain))
            {
                FAIL0;
            }
            if (ty == 0 || ty >= 8)
            {
                FAIL0;
            }
            if (!FUN_0053f8a0(s, &a, &remain))
            {
                FAIL;
            }
            if (!FUN_0053f8a0(s, &b, &remain))
            {
                FAIL;
            }
            if (b > 3 && b != 0xff)
            {
                FAIL;
            }
            if (!FUN_0053f8a0(s, &c, &remain))
            {
                FAIL;
            }
            if (c > 3 && c != 0xff)
            {
                FAIL;
            }
            if (!FUN_00540610(s, &v, &remain))
            {
                FAIL;
            }
            info->FUN_005428b0(&v, ty, b, c, a, (char)(kind != 2) != flag);
        }
        info->FUN_005423d0();
        if (str.b)
        {
            FUN_0090cf63(str.b);
        }
        str.vt = &DAT_00a80810;
        return 1;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: Info::s17(hv != 0) was called before hv was read (the original reads hv first); Stream slot 52 and Info slot 17 corrected (the draft called 46 and 18); the _pad_prm padding in Str removed; volatile removed
// improves: 00542900
