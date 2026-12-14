//@@block 0061E8A0
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V1 V4 V4
#define V64 V16 V16 V16 V16
#undef M
#define M(T,o) (*(T*)((char*)s + (o)))
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V61 { float x, y, z; };
struct Xf61 { unsigned char cnt, fl; float m[9]; float t[3]; float sc; int _pad_prm[1]; };
struct Mt61 { unsigned char fl; char p[15]; float a; int q[5]; };
struct Ob61 { V1 virtual void AddRef(); virtual void Release(); V1 virtual void SetOcc(void *); V1 V1 V1 V1 virtual void GetXf(Xf61 *); virtual void SetXf(Xf61 *); V4 virtual void GetMat(Mt61 *); virtual void SetMat(Mt61 *); };
struct Md61 { V1 V1 virtual void Release(); };
struct Ni61 { V1 virtual void AddRef(); virtual void Release(); Ni61 *Ctor(int); char Init(Md61 *, int); void Clip(V61 *, V61 *, int); char Prelight(); void Deform(int, char, void *, void *, V61 *, char); void FAL(char); };
struct Pr61 { V1 V1 V1 virtual char Has(unsigned); };
struct Rs61 { V4 V1 V1 V1 virtual Pr61 *Props(); };
struct Sb61 { V4 virtual Rs61 *Get(); };
struct Oc61 { V4 V4 virtual void GetPos(V61 *); };
struct Sf61 { V4 V4 virtual char Flag(int); V4 V4 V4 V1 V1 V1 virtual unsigned char Rot(); virtual char Flip(); V16 V16 V1 virtual void Cell(int *, int *); V16 V4 V1 virtual void Add(void *); };
struct Key61 { unsigned t, g, i; int _pad_prm[2]; };
struct Rm61 { V1 V1 V1 virtual char Get(Key61 *, unsigned, Md61 **, int, int); };
extern Rm61 *DAT_00b45254;
struct Tr61 { V4 V4 V4 V1 V1 virtual float HC(int, int); V4 V4 V4 V1 V1 V1 virtual float HF(float, float); V16 V16 V16 V4 virtual char IsF(); };
extern Tr61 *DAT_00b43cf4;
struct Cm61 { char p[0x18]; W_prmw<float> a; };
extern Cm61 *DAT_00b43dd8;
float __fastcall FUN_007f6cb0(int);
float *__cdecl FUN_00431300(float *, float *);
void *__cdecl FUN_00801b00(unsigned);
int __cdecl FUN_00497180(void *, int, int, int, char, int, int);
struct Rc61 { void *p; void Set(void *); };
struct W61 { void Base(int, int, int, int, int); void Upd(int); };
#define VB(p) ((Ob61 *)((char *)(p) + 0x20 + (*(int **)((char *)(p) + 0x20))[1]))
__forceinline void Rot61(Xf61 *x, float ax, float ay, float az)
{
    float cx = (float)cos(ax), sx = (float)sin(ax);
    float cy = (float)cos(ay), sy = (float)sin(ay);
    float cz = (float)cos(az), sz = (float)sin(az);
    x->fl |= 4;
    x->cnt++;
    float sycz = sy * cz, sysz = sy * sz;
    x->m[0] = cx * cy;
    x->m[1] = -(sx * cy);
    x->m[2] = sy;
    x->m[3] = sysz * cx + sx * cz;
    x->m[4] = cx * cz - sysz * sx;
    x->m[5] = -(cy * sz);
    x->m[6] = sx * sz - sycz * cx;
    x->m[7] = sycz * sx + cx * sz;
    x->m[8] = cy * cz;
}
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0061E8A0")
void __fastcall FUN_0061e8a0(Sf61 *s, int, int a1, int a2, Ob61 **arr, int a4, int *cnt)
{
    Md61 *model;
    Ni61 *inst;
    Xf61 xf;
    V61 mn;
    V61 mx;
    V61 d;
    char noRot, noLight;
    int rot;
    void *mem;
    float ang;
    Pr61 *pr;
    Rs61 *rs;
    Tr61 *tr;
    int cx, cz;
    float h3;
    float h2;
    float h1;
    float h0;
    float *pa, *pb;
    ((W61 *)s)->Base(a1, a2, (int)arr, a4, (int)cnt);
    rs = ((Sb61 *)((char *)s + 0x20))->Get();
    Rs61 * c_122 = rs;
    if (!c_122)
    {
        goto shadow;
    }
    {
        V61 pos;
        {
            Key61 key;
            key.t = 0x5ad0e817;
            key.g = 0xbadb57f1;
            key.i = 0;
            pr = c_122->Props();
            noRot = !pr->Has(0x27812821);
            rot = s->Rot();
            key.i = FUN_00497180((char *)s + 4, a1, a2, rot, noRot, 0, 0);
            if (!key.i)
            {
                return;
            }
            noLight = pr->Has(0x6a845768);
            if (!DAT_00b45254->Get(&key, 0x9ad0e7e3, &model, 0, 0))
            {
                goto part2;
            }
            mem = FUN_00801b00(0xe4);
            if (!mem)
            {
                inst = 0;
                goto fail1;
            }
            inst = ((Ni61 *)mem)->Ctor(1);
            if (!inst)
            {
                goto fail1;
            }
            inst->AddRef();
            Ni61 * c_44 = inst;
            if (!c_44->Init(model, 0))
            {
                goto fail1;
            }
            xf.m[0] = 1.0f;
            xf.m[3] = 0;
            xf.m[6] = 0;
            xf.m[1] = 0;
            xf.m[4] = 1.0f;
            xf.m[7] = 0;
            xf.m[2] = 0;
            xf.m[5] = 0;
            xf.m[8] = 1.0f;
            xf.sc = 1.0f;
            xf.t[0] = 0;
            xf.t[1] = 0;
            xf.t[2] = 0;
            xf.fl = 0;
            xf.cnt = 0;
            VB(c_44)->GetXf(&xf);
            ((Oc61 *)((char *)s + 4))->GetPos(&pos);
            if (noRot)
            {
                Mt61 mt;
                ang = FUN_007f6cb0(rot);
                goto rest1;
                fail1:
                {
                    Ob61 *o = M(Ob61 *,0x1c4);
                    if (o)
                    {
                        M(Ob61 *,0x1c4) = 0;
                        o->Release();
                    }
                }
                join1:
                model->Release();
                model = 0;
                if (c_44)
                {
                    c_44->Release();
                }
                goto part2;
                else1:
                ang = -DAT_00b43dd8->a;
                rest1:
                Rot61(&xf, 0.0f, ang, 0.0);
                if (s->Flip())
                {
                    float fa = -xf.m[0], fb = -xf.m[1], fc = -xf.m[2];
                    xf.m[2] = fc;
                    xf.fl |= 4;
                    xf.cnt++;
                    xf.m[0] = fa;
                    xf.m[1] = fb;
                }
                pos.x = pos.x + M(float,0x178);
                pos.y = pos.y + M(float,0x17c);
                pos.z = pos.z + M(float,0x180);
                xf.t[0] = pos.x;
                xf.t[1] = pos.y;
                xf.t[2] = pos.z;
                xf.fl |= 1;
                xf.cnt++;
                VB(c_44)->SetXf(&xf);
                if (s->Flag(0x40000))
                {
                    tr = DAT_00b43cf4;
                    s->Cell(&cx, &cz);
                    if (tr->IsF())
                    {
                        float x0 = (float)(unsigned)(cx << 4);
                        float x1 = x0 + 16.0f;
                        float z0 = (float)(unsigned)(cz << 4);
                        float z1 = z0 + 16.0f;
                        h1 = tr->HF(x1, z0);
                        h2 = tr->HF(x0, z0);
                        Tr61 * c_188 = tr;
                        h3 = c_188->HF(x0, z1);
                        pb = h3 < h0 ? &h3 : &h0;
                        h0 = c_188->HF(x1, z1);
                        pa = h1 < h2 ? &h1 : &h2;
                        mn.y = *FUN_00431300(pa, pb) - pos.y;
                        mn.x = -3.4028235e38;
                        mn.z = -3.4028235e38f;
                        mx.x = 3.4028235e38;
                    }
                    else
                    {
                        h0 = tr->HC(cx, cz);
                        h1 = tr->HC(cx + 1, cz);
                        h2 = tr->HC(cx + 1, cz + 1);
                        int a_132 = cz + 1;
                        h3 = tr->HC(cx, a_132);
                        pa = h1 < h0 ? &h1 : &h0;
                        pb = h3 < h2 ? &h3 : &h2;
                        mn.y = *FUN_00431300(pa, pb) - pos.y;
                        mn.x = -3.4028235e38;
                        mn.z = -3.4028235e38f;
                        mx.x = 3.4028235e38;
                    }
                    mx.y = 3.4028235e38f;
                    mx.z = 3.4028235e38f;
                    V61 mn_s1;
                    V61 mx_s1;
                    c_44->Clip(&mn_s1, &mx_s1, 1);
                    if (noLight)
                    {
                        goto alpha1;
                    }
                    c_44->Prelight();
                }
                else
                {
                    if (noLight)
                    {
                        goto alpha1;
                    }
                    d.x = 0;
                    d.y = 0;
                    d.z = 0;
                    if (M(int,0x164))
                    {
                        s->Flip();
                        s->Rot();
                        s->Rot();
                        d.x = -M(float,0x168);
                        d.z = -M(float,0x16c);
                    }
                    c_44->Prelight();
                    c_44->Deform(s->Rot(), s->Flip(), (char *)s + 0x184, (char *)s + 0x190, &d, s->Flag(0x1000000));
                }
                Sf61 * c_222 = s;
                c_44->FAL(c_222->Flip());
                alpha1:
                if (M(unsigned char,0xab) != 0xff)
                {
                    mt.fl |= 2;
                    VB(c_44)->GetMat(&mt);
                    mt.a = (float)M(unsigned char,0xab) * 0.003921569f;
                    VB(c_44)->SetMat(&mt);
                }
                VB(c_44)->SetOcc((char *)c_222 + 4);
                c_44->AddRef();
                Ob61 ** c_163 = arr;
                c_163[*cnt] = VB(c_44);
                ++*cnt;
                c_222->Add(VB(c_44));
                ((Rc61 *)((char *)c_222 + 0x1c4))->Set(VB(c_44));
                goto join1;
                part2:
                if (!M(int,0x19c))
                {
                    goto shadow;
                }
                key.i = M(int,0x19c);
                if (!DAT_00b45254->Get(&key, 0x9ad0e7e3, &model, 0, 0))
                {
                    goto shadow;
                }
                mem = FUN_00801b00(0xe4);
                if (!mem)
                {
                    inst = 0;
                    goto fail2;
                }
                inst = ((Ni61 *)mem)->Ctor(1);
                if (!(inst))
                {
                    goto fail2;
                }
                inst->AddRef();
                Ni61 * c_118 = inst;
                Md61 * c_161 = model;
                {
                    Ni61 * c_80 = c_118;
                    if (!c_80->Init(c_161, 0))
                    {
                        goto fail2;
                    }
                    xf.m[0] = 1.0f;
                    xf.m[3] = 0;
                    xf.m[6] = 0;
                    xf.m[1] = 0;
                    xf.m[4] = 1.0f;
                    xf.m[7] = 0;
                    xf.m[2] = 0;
                    xf.m[5] = 0;
                    xf.m[8] = 1.0f;
                    xf.sc = 1.0f;
                    xf.t[0] = 0;
                    xf.t[1] = 0;
                    *W_addr(xf.t[2]) = 0;
                    unsigned char c_561 = xf.fl;
                    xf.fl = 0;
                    xf.cnt = 0;
                    VB(c_80)->GetXf(&xf);
                    ((Oc61 *)((char *)c_222 + 4))->GetPos(&pos);
                    if (noRot)
                    {
                        ang = FUN_007f6cb0(rot);
                        goto rest2;
                        {
                            Ob61 *o = M(Ob61 *,0x1c8);
                            Ob61 * c_188 = o;
                            if (c_188)
                            {
                                M(Ob61 *,0x1c8) = 0;
                                o->Release();
                            }
                        }
                        model->Release();
                        fail2:
                        join2:
                        Md61 * c_609 = model;
                        model = 0;
                        Ni61 * c_1492 = c_80;
                        if (c_1492)
                        {
                            c_1492->Release();
                        }
                        shadow:
                        if (a1 != M(char,0x1c0))
                        {
                            M(char,0x1c0) = (char)a1;
                            ((W61 *)c_222)->Upd(1);
                        }
                        return;
                        else2:
                        ang = -DAT_00b43dd8->a;
                        rest2:
                        float a_20 = ang + M(float,0x1a0);
                        Rot61(&xf, 0.0f, a_20, 0.0f);
                        if (c_222->Flip())
                        {
                            float fc = -xf.m[2];
                            float fb = -xf.m[1];
                            float fa = -xf.m[0];
                            xf.m[2] = fc;
                            xf.fl |= 4;
                            xf.m[1] = fb;
                            xf.cnt++;
                            *W_addr(xf.m[0]) = fa;
                        }
                        pos.x = M(float,0x1a4) + M(float,0x178) + pos.x;
                        pos.y = M(float,0x1a8) + M(float,0x17c) + pos.y;
                        pos.z = M(float,0x1ac) + M(float,0x180) + pos.z;
                        xf.t[0] = pos.x;
                        xf.t[1] = pos.y;
                        *W_addr(xf.t[2]) = pos.z;
                        unsigned char c_84 = xf.fl;
                        xf.fl |= 1;
                        unsigned char c_187 = xf.cnt;
                        xf.cnt++;
                        VB(c_1492)->SetXf(&xf);
                        if (!noLight)
                        {
                            c_1492->Prelight();
                            c_1492->FAL(c_222->Flip());
                        }
                        VB(c_1492)->SetOcc((char *)c_222 + 4);
                        if (M(unsigned char,0xab) != 0xff)
                        {
                            mt.fl |= 2;
                            VB(c_1492)->GetMat(&mt);
                            mt.a = (float)M(unsigned char,0xab) * 0.003921569f;
                            VB(c_1492)->SetMat(&mt);
                        }
                        Ni61 * c_1 = c_1492;
                        ++*cnt;
                        c_1->AddRef();
                        c_163[*cnt] = VB(c_1);
                        ((Rc61 *)((char *)c_222 + 0x1c8))->Set(VB(c_1));
                        goto join2;
                    }
                    else
                    {
                        goto else2;
                    }
                }
            }
        }
    }
    goto else1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft never calls the occupant's slot-81 (+0x144) add: it sits as dead code after 'goto join1'; orig order is SetOcc, AddRef, arr[*cnt]=inst, ++*cnt, s->Add(inst), ref.Set(inst); volatile removed
// improves: 0061E8A0
