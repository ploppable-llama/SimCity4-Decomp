//@@block 00492CC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
typedef unsigned char uchar;
typedef void (*ConvFn)(void*, int, void*, int, uint, uint, uint);
void FUN_008d08e0(void*, int, void*, int, uint, uint, uint);
void FUN_008d09c0(void*, int, void*, int, uint, uint, uint);
void FUN_008d0b60(void*, int, void*, int, uint, uint, uint);
void FUN_008d0a60(void*, int, void*, int, uint, uint, uint);
void FUN_008d0c60(void*, int, void*, int, uint, uint, uint);
void FUN_008d0e10(void*, int, void*, int, uint, uint, uint);
void FUN_0090cf63(void*);
extern int DAT_00a8ee0c[];
struct SvcRef { void* p; void FUN_004495c0(); };
struct Svc { V4 V1 virtual void f5(uint, uint, void*); };
Svc* FUN_008793ec();
struct Info { long m0; uint mips; int w; int h; int m10; int fmt; int type; void** data; };
struct Img { V1 V1 virtual void rel(); virtual Info* f3(); };
struct Key { uint type; int group; int inst; };
struct ResM { V1 V1 V1 virtual char f3(Key*, uint, Img**, int, int); };
struct Bind { bool FUN_008090e0(); };
struct Fac { V4 virtual void f4(Info*, Bind**); V1 V1 virtual void f7(Bind*, Info*); V1 V1 V1 virtual int f11(); };
struct VecU { uint* b; uint* e; uint* c; void FUN_0048c290(uint); __forceinline void Free() { if (b) FUN_0090cf63(b); } };
struct VecB { char* b; char* e; char* c; void FUN_004618e0(int, int, char*); };
union Col { uint u; struct { uchar b, g, r, a; } c; };
__forceinline uchar F2B(float f) { float t = f + 49152.0f; uint x = *(uint*)&t + 0xb8c00000; return (uchar)((uchar)x - (uchar)(x >> 8)); }
__forceinline const int& Max(const int& a, const int& b) { return a < b ? b : a; }
struct MM {
    char _0[0xc4]; float r; float g; float bl; Bind* slot[0xf]; int m10c;
    void RebuildDynamicTexture(uint idx);
};
#pragma code_seg(".text$00492CC0")
void MM::RebuildDynamicTexture(uint idx)
{
    int total = 0;
    Svc* s = FUN_008793ec();
    {
        ResM* res = 0;
        if (s)
        {
            s->f5(0x56b906e, 0x656b8efc, &res);
        }
        Fac *fac_s1 = 0;
        s = FUN_008793ec();
        if (s)
        {
            s->f5(0x1ac0e11a, 0xfac0e219, &fac_s1);
        }
        int inst = m10c + DAT_00a8ee0c[idx];
        Key key;
        key.group = fac_s1->f11();
        key.type = 0x7ab50e44;
        key.inst = inst;
        Img* img = 0;
        if (res->f3(&key, 0x1ab50c3f, &img, 0, 0))
        {
            Info* info = img->f3();
            {
                VecB bytes;
                bytes.b = 0;
                bytes.e = 0;
                bytes.c = 0;
                VecU offs;
                uint a_233 = info->mips;
                offs.FUN_0048c290(a_233);
                VecU sizes;
                sizes.FUN_0048c290((info->mips));
                long w = info->w;
                int align;
                align = 1;
                int bpp;
                long h = info->h;
                int a_324 = info->type;
                ConvFn fn;
                int fmt = info->fmt;
                #define TYPE (info->type)
        if (fmt == 3 && TYPE == 1) {
            bpp = 0x20; fn = FUN_008d08e0;
        } else if (fmt == 2 && TYPE == 1) {
            bpp = 0x18; fn = FUN_008d09c0;
        } else if (fmt == 3 && TYPE == 10) {
            bpp = 0x10; fn = FUN_008d0b60;
        } else if (fmt == 3 && TYPE == 13) {
            bpp = 0x10; fn = FUN_008d0a60;
        } else if (fmt == 3 && TYPE == 13) {
            bpp = 0x10; fn = FUN_008d0a60;
        } else if (fmt == 7 || fmt == 8) {
            goto f7;
        } else if (fmt == 9 || fmt == 10) {
            bpp = 8; fn = FUN_008d0e10; align = 4;
        } else {
            sizes.Free();
            offs.Free();
            goto relimg;
        }
        if (0) {
f7:
            bpp = 4; fn = FUN_008d0c60; align = 4;
        }
        uint i;
                uint c_14 = info->mips;
                i = 0;
                if (i < c_14)
                {
                    do
                    {
                        int a = align, b = align;
                        int mw = Max(w, a);
                        int mh = Max(h, b);
                        h = mh >> 1;
                        int n = mh * mw;
                        total += n;
                        sizes.b[i] = n;
                        w = mw >> 1;
                        i++;
                    }
                    while (i < c_14);
                }
                char fill = 0;
                Col col;
                bytes.FUN_004618e0(0, (bpp * total) >> 3, &fill);
                col.c.a = 0xff;
                col.c.r = F2B(r);
                col.c.g = F2B(g);
                int acc = 0;
                uint* ps = sizes.b;
                {
                    int diff = (char*)offs.b - (char*)ps;
                    col.c.b = F2B(bl);
                    for (i = 0; i < info->mips; i++)
                    {
                        char* p = bytes.b + ((acc * bpp) >> 3);
                        *(uint*)((char*)ps + diff) = (uint)p;
                        fn(p, 0, info->data[i], 0, *ps / (uint)align, align, (col.u | 0xff000000));
                        acc += *ps;
                        ps++;
                    }
                }
                uint* ob = offs.b;
                {
                    Info desc = *info;
                    Bind** sl = &slot[idx];
                    desc.data = (void**)ob;
                    if (*sl)
                    {
                        fac_s1->f7(*sl, &desc);
                    }
                    else
                    {
                        Bind* o = *sl;
                        if (0 != o)
                        {
                            *sl = 0;
                            o->FUN_008090e0();
                        }
                        fac_s1->f4(&desc, sl);
                    }
                }
                sizes.Free();
                if (ob != 0)
                {
                    FUN_0090cf63(ob);
                }
                if (bytes.b != 0)
                {
                    FUN_0090cf63(bytes.b);
                }
            }
        }
        relimg:
        if (0 != img)
        {
            img->rel();
        }
        ((SvcRef*)&fac_s1)->FUN_004495c0();
        ((SvcRef*)&res)->FUN_004495c0();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: converter loop passed the NEXT mip size (ps incremented before *ps/align) to fn and advanced acc before the call; desc.data = offsets was assigned after the factory calls (dead) instead of before; the unsupported-format early exit jumped past the image release and the factory smart-pointer release; factory pointer was uninitialised when the service is missing (original zeroes it); volatiles removed
// improves: 00492CC0
