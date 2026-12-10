//@@block 0058F720
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void * __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
extern char DAT_00a80810[];
extern float DAT_00b22c5c;
struct Fx712;
struct Str712 {
    void *vt;
    char *b, *e, *c;
    int f10;
    void *FUN_009d7e63();
    __forceinline Str712()
    {
        b = 0; e = 0; c = 0;
        char *n = (char *)FUN_0090cf54(8);
        c = n + 8;
        b = n;
        e = n;
        *n = 0;
        vt = DAT_00a80810;
        f10 = 0;
    }
    __forceinline ~Str712()
    {
        vt = DAT_00a80810;
        if (b != 0)
        {
            FUN_0090cf63(b);
        }
    } };
struct Var712 { Var712(char); ~Var712(); int d[4]; };
#define gNaN712 DAT_00b22c5c
struct V3_712 { float x, y, z; };
struct Tr712 { bool b0, b1; V3_712 m[3]; float pos[3]; float w;
    Tr712() { for (int i = 0; i < 3; i++) { m[i].x = gNaN712; m[i].y = gNaN712; m[i].z = gNaN712; } } };
struct Fx712 {
    V1 V1 virtual void Release();
    virtual void Start(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void SetTransform(Tr712 *);
};
struct Eff712 { V4 V1 V1 V1 virtual char Create(void *, Fx712 **); };
struct Item712 {
    V16 V16 V4 V1 virtual void GetFloat(float *);
    V16 V1 virtual void GetStr(Str712 *);
};
struct List712 {
    V4 V1 virtual Item712 *At(int);
    V1 virtual void Set(int, const Var712 &);
};
struct Src712 {
    V4 V4 virtual void *Lookup(void *);
    V4 V4 V1 virtual Eff712 *GetEff(void *);
};
template <class R, class T> inline void RelC_prm(T *&p) { if (p) { T *t = p; p = 0; ((R *)t)->Release(); } }
#pragma code_seg(".text$0058F720")
char FUN_0058f720(void *a1, List712 *a2, List712 *a3, Src712 *a4)
{
    Eff712 *eff = a4->GetEff(a4->Lookup(a1));
    char ok = 0;
    Fx712 *fx = 0;
    if (eff != 0)
    {
        Str712 s;
        float x = DAT_00b22c5c, y = DAT_00b22c5c, z = DAT_00b22c5c;
        a2->At(0)->GetStr(&s);
        a2->At(1)->GetFloat(&x);
        a2->At(2)->GetFloat(&y);
        a2->At(3)->GetFloat(&z);
        RelC_prm<Fx712>(fx);
        if (eff->Create((void *)s.FUN_009d7e63(), &fx))
        {
            ok = 1;
            Tr712 tr;
            tr.m[0].x = 1.0f; tr.m[1].x = 0.0f; tr.m[2].x = 0.0f;
            tr.m[0].y = 0.0f; tr.m[1].y = 1.0f; tr.m[2].y = 0.0f;
            tr.m[0].z = 0.0f; tr.m[1].z = 0.0f; tr.m[2].z = 1.0f;
            tr.w = 1.0f;
            tr.pos[0] = x;
            tr.pos[1] = y;
            tr.pos[2] = z;
            tr.b1 = true;
            tr.b0 = true;
            fx->SetTransform(&tr);
            fx->Start(0);
        }
    }
    a3->Set(1, Var712(ok));
    if (fx)
        fx->Release();
    return 1;
}
#pragma code_seg()




// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft passes an uninitialised transform to SetTransform and drops the &fx out-argument of eff->Create(name, &fx)
// improves: 0058F720
