//@@block 00559C30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define GV(T,a) (*(T*)(a))
#define FLD(T,p,o) (*(T*)((char*)(p)+(o)))
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
void __cdecl FUN_0090cf63(void *);
struct P844v { float x, y, z; };
struct P844 { P844v *b, *e; __forceinline P844v &back() { return *(e - 1); } __forceinline P844v &back3() { return e[-1]; } __forceinline P844v &back4() { P844v *t = e; t += -1; return *t; } __forceinline P844v &back2() { P844v *t = e; --t; return *t; } };
struct V844 { int *b, *e, *c; };
__forceinline float Dist844(float *p, float *l)
{
    float dx = p[0] - l[0];
    float dy = p[1] - l[1];
    float dz = p[2] - l[2];
    return (float)sqrt(dx * dx + dy * dy + dz * dz);
}
struct G2r { V1 V1 V1 virtual G2r *fc(int, int); V1 virtual G2r *f14(int, unsigned char, int, float *, int *, int);
    virtual void f18(V844 *, int, float *, unsigned char, unsigned char, float); };
struct G2o { V16 V16 V16 V1 virtual G2r *fc4(); V4 V4 V1 virtual void fec(int *, int *); };
struct G2m { V4 V4 V4 V1 V1 V1 virtual G2o **f3c(int, unsigned char, int, int); V16 V4 V1 V1 virtual void f98(void *, int, int); V1 virtual int fa0(G2o *, unsigned char); };
struct S844b {
    V64 V64 V1 V1 V1 virtual void f20c(G2o *, int, int);
    V16 V16 V4 V1 V1 V1 virtual void f2ac(G2o *, int, unsigned char *, int);
    char F(int a);
};
#pragma code_seg(".text$00559C30")
char S844b::F(int a)
{
    G2m *mgr = GV(G2m*, 0xb43d54);
    unsigned char d = FLD(unsigned char, this, 0x1f4);
    char res = 0;
    unsigned char d2 = (unsigned char)(((int)d + 2) % 4);
    int h = FLD(unsigned char, this, 0x1f7) & 0xf;
    G2o **pr = mgr->f3c(FLD(int, this, 0x1ec), d, 0, h);
    if (pr)
    {
        G2o *obj = *pr;
        G2r *rt = obj->fc4();
        int X = mgr->fa0(obj, d2);
        float **q;
        bool far = true;
        if (X && FLD(int, this, 0x1f8) && (q = (float**)rt->fc(X, 0)) != 0)
        {
            float *pt = *q;
            far = Dist844(pt, (float*)&FLD(P844*, this, 0x1f8)->back2()) > 2.0f;
        }
        if (far)
        {
            f2ac(obj, a, &d, 1);
            V844 V;
            rt->f18(&V, h, (float*)&FLD(P844*, this, 0x1f8)->back2(), d2, d, 0.5f);
            if (V.b != V.e)
            {
                X = *V.b;
                rt = rt->fc(X, 0);
            }
            else
            {
                rt = rt->f14(h, d2, 0xff, (float*)(FLD(P844*, this, 0x1f8)->e - 1), &X, 0);
            }
            if (V.b)
                FUN_0090cf63(V.b);
        }
        else
        {
            rt = rt->fc(X, 0);
        }
        if (rt)
        {
        f20c(obj, X, 1);
        {
        int t;
        obj->fec(&t, &a);
        mgr->f98(this, t, a);
        G2o **pr2 = mgr->f3c((int)obj, (unsigned char)X, 0, 0);
        if (pr2 && *pr2)
        {
            (*pr2)->fec(&t, &a);
            mgr->f98(this, t, a);
        }
        }
        res = 1;
        }
        else
            res = 0;
    }
done:
    return res;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00559C30
