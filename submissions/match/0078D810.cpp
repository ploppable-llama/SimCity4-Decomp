// 0078EAC0 PropertyTokenReplacementFunction and its file-static helpers
// 0078D810 / 0078D980 / 0078D9E0 (custom register conventions: they only
// compile that way next to their callers, so all four live in this file).
struct RZStr {
    void *vt; char *b; char *e; char *c; int x;
    RZStr();
    ~RZStr();
};
extern void *PTR_00a80810[];
extern "C" void FUN_0090cf63(void *);
struct RZStrC {
    void *vt; char *b; char *e; char *c; int x;
    RZStrC(const char *s);
    ~RZStrC() { vt = PTR_00a80810; if (b) FUN_0090cf63(b); }
};
extern "C" int FUN_0090f574(RZStr *, const char *, ...);
extern "C" unsigned FUN_0090fcef(const char *);
struct GZVariant {
    virtual void GZVariant_s0(); virtual void GZVariant_s1(); virtual void GZVariant_s2();
    virtual unsigned short GetType();
    virtual unsigned GetCount();
    virtual void GZVariant_s5(); virtual void GZVariant_s6(); virtual void GZVariant_s7(); virtual void GZVariant_s8(); virtual void GZVariant_s9(); virtual void GZVariant_s10(); virtual void GZVariant_s11(); virtual void GZVariant_s12();
    virtual void GZVariant_s13(); virtual void GZVariant_s14(); virtual void GZVariant_s15(); virtual void GZVariant_s16(); virtual void GZVariant_s17(); virtual void GZVariant_s18(); virtual void GZVariant_s19(); virtual void GZVariant_s20();
    virtual void GZVariant_s21(); virtual void GZVariant_s22(); virtual void GZVariant_s23(); virtual void GZVariant_s24(); virtual void GZVariant_s25(); virtual void GZVariant_s26(); virtual void GZVariant_s27();
    virtual bool GetValSint32(int *out);
    virtual void GZVariant_s29(); virtual void GZVariant_s30(); virtual void GZVariant_s31(); virtual void GZVariant_s32(); virtual void GZVariant_s33(); virtual void GZVariant_s34(); virtual void GZVariant_s35(); virtual void GZVariant_s36();
    virtual void GZVariant_s37(); virtual void GZVariant_s38(); virtual void GZVariant_s39(); virtual void GZVariant_s40(); virtual void GZVariant_s41(); virtual void GZVariant_s42(); virtual void GZVariant_s43(); virtual void GZVariant_s44();
    virtual void GZVariant_s45(); virtual void GZVariant_s46(); virtual void GZVariant_s47(); virtual void GZVariant_s48(); virtual void GZVariant_s49(); virtual void GZVariant_s50(); virtual void GZVariant_s51(); virtual void GZVariant_s52();
    virtual void GZVariant_s53(); virtual void GZVariant_s54(); virtual void GZVariant_s55(); virtual void GZVariant_s56(); virtual void GZVariant_s57(); virtual void GZVariant_s58(); virtual void GZVariant_s59(); virtual void GZVariant_s60();
    virtual void GZVariant_s61(); virtual void GZVariant_s62(); virtual void GZVariant_s63(); virtual void GZVariant_s64(); virtual void GZVariant_s65(); virtual void GZVariant_s66(); virtual void GZVariant_s67(); virtual void GZVariant_s68();
    virtual void GZVariant_s69(); virtual void GZVariant_s70(); virtual void GZVariant_s71(); virtual void GZVariant_s72(); virtual void GZVariant_s73(); virtual void GZVariant_s74(); virtual void GZVariant_s75(); virtual void GZVariant_s76();
    virtual void GZVariant_s77(); virtual void GZVariant_s78(); virtual void GZVariant_s79();
    virtual float GetValFloat32();
    virtual void GZVariant_s81();
    virtual double GetValFloat64();
    virtual void GZVariant_s83(); virtual void GZVariant_s84(); virtual void GZVariant_s85(); virtual void GZVariant_s86(); virtual void GZVariant_s87(); virtual void GZVariant_s88(); virtual void GZVariant_s89(); virtual void GZVariant_s90();
    virtual void GZVariant_s91(); virtual void GZVariant_s92();
    virtual bool *RefBool();
    virtual void GZVariant_s94();
    virtual unsigned char *RefUint8();
    virtual void GZVariant_s96();
    virtual signed char *RefSint8();
    virtual void GZVariant_s98();
    virtual unsigned short *RefUint16();
    virtual void GZVariant_s100();
    virtual short *RefSint16();
    virtual void GZVariant_s102();
    virtual unsigned *RefUint32();
    virtual void GZVariant_s104();
    virtual int *RefSint32();
    virtual void GZVariant_s106();
    virtual unsigned __int64 *RefUint64();
    virtual void GZVariant_s108();
    virtual __int64 *RefSint64();
    virtual void GZVariant_s110();
    virtual float *RefFloat32();
    virtual void GZVariant_s112();
    virtual double *RefFloat64();
};
struct SCProperty {
    virtual void SCProperty_s0(); virtual void SCProperty_s1(); virtual void SCProperty_s2(); virtual void SCProperty_s3(); virtual void SCProperty_s4();
    virtual GZVariant *GetPropertyValue();
};
struct SCPropertyHolder {
    virtual void SCPropertyHolder_s0(); virtual void SCPropertyHolder_s1(); virtual void SCPropertyHolder_s2(); virtual void SCPropertyHolder_s3(); virtual void SCPropertyHolder_s4(); virtual void SCPropertyHolder_s5(); virtual void SCPropertyHolder_s6(); virtual void SCPropertyHolder_s7();
    virtual void SCPropertyHolder_s8();
    virtual SCProperty *GetProperty(unsigned id);
};
struct Tok {
    virtual void Tok_s0(); virtual void Tok_s1(); virtual void Tok_s2(); virtual void Tok_s3(); virtual void Tok_s4();
    virtual const char *Data();
    virtual void Tok_s6();
    virtual int Length();
};
struct RZStr;
struct Out {
    virtual void Out_s0(); virtual void Out_s1(); virtual void Out_s2(); virtual void Out_s3(); virtual void Out_s4(); virtual void Out_s5(); virtual void Out_s6(); virtual void Out_s7();
    virtual void Out_s8(); virtual void Out_s9(); virtual void Out_s10(); virtual void Out_s11(); virtual void Out_s12();
    virtual void Append(RZStr *s);
};
struct Fmt {
    virtual void Fmt_s0(); virtual void Fmt_s1(); virtual void Fmt_s2(); virtual void Fmt_s3(); virtual void Fmt_s4(); virtual void Fmt_s5(); virtual void Fmt_s6(); virtual void Fmt_s7();
    virtual void Fmt_s8(); virtual void Fmt_s9(); virtual void Fmt_s10(); virtual void Fmt_s11(); virtual void Fmt_s12(); virtual void Fmt_s13(); virtual void Fmt_s14(); virtual void Fmt_s15();
    virtual void Fmt_s16(); virtual void Fmt_s17();
    virtual void FormatInt(__int64 v, RZStr *s);
};
struct App {
    virtual void App_s0(); virtual void App_s1(); virtual void App_s2(); virtual void App_s3(); virtual void App_s4(); virtual void App_s5(); virtual void App_s6(); virtual void App_s7();
    virtual void App_s8(); virtual void App_s9(); virtual void App_s10(); virtual void App_s11(); virtual void App_s12(); virtual void App_s13(); virtual void App_s14(); virtual void App_s15();
    virtual void App_s16(); virtual void App_s17(); virtual void App_s18(); virtual void App_s19(); virtual void App_s20(); virtual void App_s21(); virtual void App_s22(); virtual void App_s23();
    virtual void App_s24(); virtual void App_s25(); virtual void App_s26(); virtual void App_s27(); virtual void App_s28(); virtual void App_s29(); virtual void App_s30(); virtual void App_s31();
    virtual void App_s32(); virtual void App_s33(); virtual void App_s34(); virtual void App_s35(); virtual void App_s36(); virtual void App_s37();
    virtual Fmt *GetFormatter(int n);
};
extern "C" App *FUN_00913d7a();
void FUN_005f9b50(double v, Out *o, const RZStrC &fmt);
void FUN_005f9ab0(__int64 v, Out *o);

#pragma code_seg(".text$0078D810")
static __declspec(noinline) bool GetPropertyIntAt(SCPropertyHolder *ph, unsigned id, int idx, int *out)
{
    SCProperty *p = ph->GetProperty(id);
    if (p) {
        GZVariant *v = p->GetPropertyValue();
        if (!(v->GetType() & 0x8000) || idx >= 0 || (unsigned)idx < v->GetCount()) {
            switch (v->GetType() & 0x7fff) {
            case 1: *out = v->RefBool()[idx] != 0; return true;
            case 2: *out = v->RefUint8()[idx]; return true;
            case 3: *out = v->RefSint8()[idx]; return true;
            case 4: *out = v->RefUint16()[idx]; return true;
            case 5: *out = v->RefSint16()[idx]; return true;
            case 6: *out = v->RefUint32()[idx]; return true;
            case 7: *out = v->RefSint32()[idx]; return true;
            case 8: *out = (int)v->RefUint64()[idx]; return true;
            case 9: *out = (int)v->RefSint64()[idx]; return true;
            case 10: *out = (int)v->RefFloat32()[idx]; return true;
            case 11: *out = (int)v->RefFloat64()[idx]; return true;
            }
        }
    }
    return false;
}
#pragma code_seg()

#pragma code_seg(".text$0078D980")
static __declspec(noinline) bool GetPropertyInt(SCPropertyHolder *ph, unsigned id, int *out)
{
    SCProperty *p = ph->GetProperty(id);
    if (p) {
        GZVariant *v = p->GetPropertyValue();
        if (v->GetType() & 0x8000)
            return GetPropertyIntAt(ph, id, 0, out);
        if (v->GetValSint32(out))
            return true;
    }
    return false;
}
#pragma code_seg()

#pragma code_seg(".text$0078D9E0")
static __declspec(noinline) bool GetPropertyFloat(SCPropertyHolder *ph, unsigned id, float *out)
{
    SCProperty *p = ph->GetProperty(id);
    if (p) {
        GZVariant *v = p->GetPropertyValue();
        switch (v->GetType() & 0x7fff) {
        case 10:
            if (v->GetType() & 0x8000) {
                if (v->GetCount() > 0) {
                    *out = v->RefFloat32()[0];
                    return true;
                }
            } else {
                *out = v->GetValFloat32();
                return true;
            }
            break;
        case 11:
            if (v->GetType() & 0x8000) {
                if (v->GetCount() > 0) {
                    *out = (float)v->RefFloat64()[0];
                    return true;
                }
            } else {
                *out = (float)v->GetValFloat64();
                return true;
            }
            break;
        }
    }
    return false;
}
#pragma code_seg()

#pragma code_seg(".text$0078EAC0")
bool PropertyTokenReplacementFunction(Tok *tok, Out *out, SCPropertyHolder *ph)
{
    SCPropertyHolder *h = ph;
    Fmt *fmt = FUN_00913d7a()->GetFormatter(0);
    if (tok->Length() != 10)
        return false;
    const char *s = tok->Data();
    if (s[1] != ':')
        return false;
    char c = s[0];
    if (c == 'm' || c == 'M') {
        unsigned id = FUN_0090fcef(s + 2);
        float fv;
        if (GetPropertyFloat(h, id, &fv)) {
            FUN_005f9b50(fv, out, RZStrC("%.2f"));
            return true;
        }
        int iv;
        if (GetPropertyInt(h, id, &iv)) {
            FUN_005f9ab0(iv, out);
            return true;
        }
    } else if (c == 'd' || c == 'D') {
        unsigned id = FUN_0090fcef(s + 2);
        float fv;
        if (GetPropertyFloat(h, id, &fv)) {
            RZStr t;
            FUN_0090f574(&t, "%.2f", (double)fv);
            out->Append(&t);
            return true;
        }
        int iv;
        if (GetPropertyInt(h, id, &iv)) {
            RZStr t;
            fmt->FormatInt(iv, &t);
            out->Append(&t);
            return true;
        }
    }
    return false;
}
#pragma code_seg()

// submitted: noratheexplora
