#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Info745 { int type; unsigned kind; };
struct Sub745 { V4 V4 V1 V1 V1 virtual Info745 *f11(); };
struct Occ745 {
    V16 V16 V4 V1 virtual char f37();
    V1 V1 V1 virtual int f41();
    V4 V1 V1 virtual Sub745 *f48();
    V4 V1 V1 V1 virtual unsigned short f56(int);
};
struct Map745 { V4 V1 V1 virtual Occ745 *f6(int, int, int); };
struct App745 { V16 V16 V1 virtual Map745 *f33(); };
struct Mgr745 { V16 V4 V4 V4 V1 V1 virtual int f30(int, int); };
struct Out745 { int pad[8]; unsigned f20; unsigned f24; unsigned f28; unsigned short f2c[8]; };
extern App745 *DAT_00b43cec;
extern Mgr745 *DAT_00b43d68;
extern unsigned DAT_00b21ca0;
extern unsigned DAT_00b21c9c;
struct Grid745 {
    int pad[7]; int w; int h;
    char F(int x, int y, unsigned char idx, Out745 *out);
};
union FI745 { float f; int i; unsigned u; };
__forceinline int FtoI745(float f) { FI745 u; u.f = f + 12582912.0f; return u.i - 0x4B400000; }
#pragma code_seg(".text$004AEC70")
char Grid745::F(int x, int y, unsigned char idx, Out745 *out)
{
    char ok;
    Sub745 *c_198;
    Occ745 *o;
    ok = 0;
    if (x >= 0 && x < w && 0 <= y && y < h)
    {
        o = DAT_00b43cec->f33()->f6(x, y, 0);
        if (o != 0 && o->f37())
        {
            Sub745 *s = o->f48();
            if (s)
            {
                ok = 1;
                c_198 = s;
                Info745 *i = c_198->f11();
                switch (i->kind)
                {
                    case 3:
                    out->f24 |= 4;
                    break;
                    case 2:
                    out->f24 |= 2;
                    break;
                    case 1:
                    out->f24 |= 1;
                    break;
                }
                switch (i->type)
                {
                    case 1:
                    {
                        unsigned a = out->f28, b = out->f20;
                        a |= 1;
                        out->f28 = a;
                        b |= 1;
                        out->f20 = b;
                        break;
                    }
                    case 2:
                    {
                        unsigned a = out->f28, b = out->f20;
                        a |= 2;
                        b |= 2;
                        out->f28 = a;
                        out->f20 = b;
                        break;
                    }
                    case 3:
                    {
                        unsigned a = out->f28, b = out->f20;
                        b |= 2;
                        a |= 4;
                        out->f28 = a;
                        out->f20 = b;
                        break;
                    }
                    case 4:
                    {
                        unsigned a = out->f28, b = out->f20;
                        a |= 8;
                        b |= 2;
                        out->f28 = a;
                        out->f20 = b;
                        break;
                    }
                    case 5:
                    {
                        {
                            unsigned a = out->f28 | 0x10;
                            out->f28 = a;
                        }
                        out->f20 |= 4;
                        break;
                    }
                    case 6:
                    {
                        unsigned a = out->f28 | 0x20;
                        out->f28 = a;
                        out->f20 |= 4;
                        break;
                    }
                    case 7:
                    {
                        int a;
                        a = out->f28 | 0x40;
                        out->f28 = a;
                        out->f20 |= 4;
                        break;
                    }
                    case 8:
                    {
                        unsigned a = out->f28 | 0x80;
                        out->f28 = a;
                        out->f20 |= 4;
                        break;
                    }
                }
                if (i->type != 0)
                {
                    if ((out->f28 & DAT_00b21ca0) && (out->f20 & DAT_00b21c9c))
                    {
                        Mgr745 *m = DAT_00b43d68;
                        int a_11 = o->f41();
                        int a = m->f30(i->type, a_11); y = 0xffff; x = FtoI745((float)o->f56(a)); out->f2c[idx] = *(unsigned short *)(*(unsigned *)&x > 0xffff ? &y : &x);
                    }
                }
            }
        }
        return ok;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()
// submitted: noratheexplora
