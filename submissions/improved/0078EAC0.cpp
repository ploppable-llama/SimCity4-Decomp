//@@block 0078EAC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern void* PTR_FUN_00a80810[];
extern "C" void FUN_0090cf63(void*);
extern "C" int FUN_0090f574(void*, const char*, ...);
extern "C" unsigned FUN_0090fcef(const char*);
struct Prop;
bool __fastcall FUN_0078d9e0(Prop*, unsigned, float*);
extern "C" bool FUN_0078d980(Prop*, unsigned, int*);
struct Tok { V4 V1 virtual const char* f5(); V1 virtual int f7(); };
struct T2 {
    void* vt; char* b; char* e; char* c; int x;
    void FUN_00578390();
    void FUN_00414250();
};
struct Out { V4 V4 V4 V1 virtual void f13(T2*); };
struct Lm2 { V16 V1 V1 virtual void f18(__int64, T2*); };
struct Lm1 { V16 V16 V4 V1 V1 virtual Lm2* f38(int); };
extern "C" Lm1* FUN_00913d7a();
struct T3 {
    void* vt; char* b; char* e; char* c; int x;
    T3* FUN_00408480(const char*);
    __forceinline ~T3() { vt = PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
};
extern "C" short FUN_005f9b50(double, Out*, T3*);
extern "C" void FUN_005f9ab0(__int64, Out*);
#pragma code_seg(".text$0078EAC0")
bool PropertyTokenReplacementFunction(Tok* tok, Out* out, Prop* prop)
{
    Lm2* lm = FUN_00913d7a()->f38(0);
    const char* s;
    if (tok->f7() != 10)
    {
        return false;
    }
    if ((s = tok->f5())[1] != ':')
    {
        return false;
    }
    {
        char c;
        c = *s;
        if (c == 'm' || c == 'M')
        {
            goto money;
        }
        if (c != 'd' && c != 'D')
        {
            goto fail;
        }
    }
    {
        unsigned id = FUN_0090fcef(s + 2);
        float fv;
        if (!(!(FUN_0078d9e0(prop, id, &fv))))
        {
            T2 t;
            t.FUN_00578390();
            FUN_0090f574(&t, "%.2f", (double)fv);
            out->f13(&t);
            t.FUN_00414250();
            return true;
        }
        int iv;
        if (!(FUN_0078d980(prop, id, &iv)))
        {
            goto fail;
        }
        else
        {
            T2 t;
            t.FUN_00578390();
            lm->f18((__int64)iv, &t);
            out->f13(&t);
            t.FUN_00414250();
            return true;
        }
    }
    money:
    {
        unsigned id = FUN_0090fcef(s + 2);
        float fv;
        if (FUN_0078d9e0(prop, id, &fv))
        {
            T3 t;
            T3* a_93 = t.FUN_00408480("%.2f");
            FUN_005f9b50((double)fv, out, a_93);
            return true;
        }
        int iv;
        if (FUN_0078d980(prop, id, &iv))
        {
            FUN_005f9ab0((__int64)iv, out);
            return true;
        }
    }
    fail:
    return false;
}
#pragma code_seg()




// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft formats into tok instead of the local string and calls out->f13 after return
// improves: 0078EAC0
