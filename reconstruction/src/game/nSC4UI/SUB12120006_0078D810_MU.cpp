// 0078EAC0 PropertyTokenReplacementFunction_0078D810 and its file-static helpers
// 0078D810 / 0078D980 / 0078D9E0 (custom register conventions: they only
// compile that way next to their callers, so all four live in this file).
struct RZStr_0078D810 {
    void *vt; char *b; char *e; char *c; int x;
    RZStr_0078D810();
    ~RZStr_0078D810();
};
extern void *PTR_00a80810_0078D810[];
extern "C" void FUN_0090cf63_0078D810(void *);
struct RZStrC_0078D810 {
    void *vt; char *b; char *e; char *c; int x;
    RZStrC_0078D810(const char *s);
    ~RZStrC_0078D810() { vt = PTR_00a80810_0078D810; if (b) FUN_0090cf63_0078D810(b); }
};
extern "C" int FUN_0090f574_0078D810(RZStr_0078D810 *, const char *, ...);
extern "C" unsigned FUN_0090fcef_0078D810(const char *);
struct GZVariant_0078D810 {
    virtual void GZVariant_s0_0078D810(); virtual void GZVariant_s1_0078D810(); virtual void GZVariant_s2_0078D810();
    virtual unsigned short GetType();
    virtual unsigned GetCount();
    virtual void GZVariant_s5_0078D810(); virtual void GZVariant_s6_0078D810(); virtual void GZVariant_s7_0078D810(); virtual void GZVariant_s8_0078D810(); virtual void GZVariant_s9_0078D810(); virtual void GZVariant_s10_0078D810(); virtual void GZVariant_s11_0078D810(); virtual void GZVariant_s12_0078D810();
    virtual void GZVariant_s13_0078D810(); virtual void GZVariant_s14_0078D810(); virtual void GZVariant_s15_0078D810(); virtual void GZVariant_s16_0078D810(); virtual void GZVariant_s17_0078D810(); virtual void GZVariant_s18_0078D810(); virtual void GZVariant_s19_0078D810(); virtual void GZVariant_s20_0078D810();
    virtual void GZVariant_s21_0078D810(); virtual void GZVariant_s22_0078D810(); virtual void GZVariant_s23_0078D810(); virtual void GZVariant_s24_0078D810(); virtual void GZVariant_s25_0078D810(); virtual void GZVariant_s26_0078D810(); virtual void GZVariant_s27_0078D810();
    virtual bool GetValSint32(int *out);
    virtual void GZVariant_s29_0078D810(); virtual void GZVariant_s30_0078D810(); virtual void GZVariant_s31_0078D810(); virtual void GZVariant_s32_0078D810(); virtual void GZVariant_s33_0078D810(); virtual void GZVariant_s34_0078D810(); virtual void GZVariant_s35_0078D810(); virtual void GZVariant_s36_0078D810();
    virtual void GZVariant_s37_0078D810(); virtual void GZVariant_s38_0078D810(); virtual void GZVariant_s39_0078D810(); virtual void GZVariant_s40_0078D810(); virtual void GZVariant_s41_0078D810(); virtual void GZVariant_s42_0078D810(); virtual void GZVariant_s43_0078D810(); virtual void GZVariant_s44_0078D810();
    virtual void GZVariant_s45_0078D810(); virtual void GZVariant_s46_0078D810(); virtual void GZVariant_s47_0078D810(); virtual void GZVariant_s48_0078D810(); virtual void GZVariant_s49_0078D810(); virtual void GZVariant_s50_0078D810(); virtual void GZVariant_s51_0078D810(); virtual void GZVariant_s52_0078D810();
    virtual void GZVariant_s53_0078D810(); virtual void GZVariant_s54_0078D810(); virtual void GZVariant_s55_0078D810(); virtual void GZVariant_s56_0078D810(); virtual void GZVariant_s57_0078D810(); virtual void GZVariant_s58_0078D810(); virtual void GZVariant_s59_0078D810(); virtual void GZVariant_s60_0078D810();
    virtual void GZVariant_s61_0078D810(); virtual void GZVariant_s62_0078D810(); virtual void GZVariant_s63_0078D810(); virtual void GZVariant_s64_0078D810(); virtual void GZVariant_s65_0078D810(); virtual void GZVariant_s66_0078D810(); virtual void GZVariant_s67_0078D810(); virtual void GZVariant_s68_0078D810();
    virtual void GZVariant_s69_0078D810(); virtual void GZVariant_s70_0078D810(); virtual void GZVariant_s71_0078D810(); virtual void GZVariant_s72_0078D810(); virtual void GZVariant_s73_0078D810(); virtual void GZVariant_s74_0078D810(); virtual void GZVariant_s75_0078D810(); virtual void GZVariant_s76_0078D810();
    virtual void GZVariant_s77_0078D810(); virtual void GZVariant_s78_0078D810(); virtual void GZVariant_s79_0078D810();
    virtual float GetValFloat32();
    virtual void GZVariant_s81_0078D810();
    virtual double GetValFloat64();
    virtual void GZVariant_s83_0078D810(); virtual void GZVariant_s84_0078D810(); virtual void GZVariant_s85_0078D810(); virtual void GZVariant_s86_0078D810(); virtual void GZVariant_s87_0078D810(); virtual void GZVariant_s88_0078D810(); virtual void GZVariant_s89_0078D810(); virtual void GZVariant_s90_0078D810();
    virtual void GZVariant_s91_0078D810(); virtual void GZVariant_s92_0078D810();
    virtual bool *RefBool();
    virtual void GZVariant_s94_0078D810();
    virtual unsigned char *RefUint8();
    virtual void GZVariant_s96_0078D810();
    virtual signed char *RefSint8();
    virtual void GZVariant_s98_0078D810();
    virtual unsigned short *RefUint16();
    virtual void GZVariant_s100_0078D810();
    virtual short *RefSint16();
    virtual void GZVariant_s102_0078D810();
    virtual unsigned *RefUint32();
    virtual void GZVariant_s104_0078D810();
    virtual int *RefSint32();
    virtual void GZVariant_s106_0078D810();
    virtual unsigned __int64 *RefUint64();
    virtual void GZVariant_s108_0078D810();
    virtual __int64 *RefSint64();
    virtual void GZVariant_s110_0078D810();
    virtual float *RefFloat32();
    virtual void GZVariant_s112_0078D810();
    virtual double *RefFloat64();
};
struct SCProperty_0078D810 {
    virtual void SCProperty_s0_0078D810(); virtual void SCProperty_s1_0078D810(); virtual void SCProperty_s2_0078D810(); virtual void SCProperty_s3_0078D810(); virtual void SCProperty_s4_0078D810();
    virtual GZVariant_0078D810 *GetPropertyValue();
};
struct SCPropertyHolder_0078D810 {
    virtual void SCPropertyHolder_s0_0078D810(); virtual void SCPropertyHolder_s1_0078D810(); virtual void SCPropertyHolder_s2_0078D810(); virtual void SCPropertyHolder_s3_0078D810(); virtual void SCPropertyHolder_s4_0078D810(); virtual void SCPropertyHolder_s5_0078D810(); virtual void SCPropertyHolder_s6_0078D810(); virtual void SCPropertyHolder_s7_0078D810();
    virtual void SCPropertyHolder_s8_0078D810();
    virtual SCProperty_0078D810 *GetProperty(unsigned id);
};
struct Tok_0078D810 {
    virtual void Tok_s0_0078D810(); virtual void Tok_s1_0078D810(); virtual void Tok_s2_0078D810(); virtual void Tok_s3_0078D810(); virtual void Tok_s4_0078D810();
    virtual const char *Data();
    virtual void Tok_s6_0078D810();
    virtual int Length();
};
struct RZStr_0078D810;
struct Out_0078D810 {
    virtual void Out_s0_0078D810(); virtual void Out_s1_0078D810(); virtual void Out_s2_0078D810(); virtual void Out_s3_0078D810(); virtual void Out_s4_0078D810(); virtual void Out_s5_0078D810(); virtual void Out_s6_0078D810(); virtual void Out_s7_0078D810();
    virtual void Out_s8_0078D810(); virtual void Out_s9_0078D810(); virtual void Out_s10_0078D810(); virtual void Out_s11_0078D810(); virtual void Out_s12_0078D810();
    virtual void Append(RZStr_0078D810 *s);
};
struct Fmt_0078D810 {
    virtual void Fmt_s0_0078D810(); virtual void Fmt_s1_0078D810(); virtual void Fmt_s2_0078D810(); virtual void Fmt_s3_0078D810(); virtual void Fmt_s4_0078D810(); virtual void Fmt_s5_0078D810(); virtual void Fmt_s6_0078D810(); virtual void Fmt_s7_0078D810();
    virtual void Fmt_s8_0078D810(); virtual void Fmt_s9_0078D810(); virtual void Fmt_s10_0078D810(); virtual void Fmt_s11_0078D810(); virtual void Fmt_s12_0078D810(); virtual void Fmt_s13_0078D810(); virtual void Fmt_s14_0078D810(); virtual void Fmt_s15_0078D810();
    virtual void Fmt_s16_0078D810(); virtual void Fmt_s17_0078D810();
    virtual void FormatInt(__int64 v, RZStr_0078D810 *s);
};
struct App_0078D810 {
    virtual void App_s0_0078D810(); virtual void App_s1_0078D810(); virtual void App_s2_0078D810(); virtual void App_s3_0078D810(); virtual void App_s4_0078D810(); virtual void App_s5_0078D810(); virtual void App_s6_0078D810(); virtual void App_s7_0078D810();
    virtual void App_s8_0078D810(); virtual void App_s9_0078D810(); virtual void App_s10_0078D810(); virtual void App_s11_0078D810(); virtual void App_s12_0078D810(); virtual void App_s13_0078D810(); virtual void App_s14_0078D810(); virtual void App_s15_0078D810();
    virtual void App_s16_0078D810(); virtual void App_s17_0078D810(); virtual void App_s18_0078D810(); virtual void App_s19_0078D810(); virtual void App_s20_0078D810(); virtual void App_s21_0078D810(); virtual void App_s22_0078D810(); virtual void App_s23_0078D810();
    virtual void App_s24_0078D810(); virtual void App_s25_0078D810(); virtual void App_s26_0078D810(); virtual void App_s27_0078D810(); virtual void App_s28_0078D810(); virtual void App_s29_0078D810(); virtual void App_s30_0078D810(); virtual void App_s31_0078D810();
    virtual void App_s32_0078D810(); virtual void App_s33_0078D810(); virtual void App_s34_0078D810(); virtual void App_s35_0078D810(); virtual void App_s36_0078D810(); virtual void App_s37_0078D810();
    virtual Fmt_0078D810 *GetFormatter(int n);
};
extern "C" App_0078D810 *FUN_00913d7a_0078D810();
void FUN_005f9b50_0078D810(double v, Out_0078D810 *o, const RZStrC_0078D810 &fmt);
void FUN_005f9ab0_0078D810(__int64 v, Out_0078D810 *o);

#pragma code_seg(".text$0078D810")
static __declspec(noinline) bool GetPropertyIntAt_0078D810(SCPropertyHolder_0078D810 *ph, unsigned id, int idx, int *out)
{
    SCProperty_0078D810 *p = ph->GetProperty(id);
    if (p) {
        GZVariant_0078D810 *v = p->GetPropertyValue();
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
static __declspec(noinline) bool GetPropertyInt_0078D810(SCPropertyHolder_0078D810 *ph, unsigned id, int *out)
{
    SCProperty_0078D810 *p = ph->GetProperty(id);
    if (p) {
        GZVariant_0078D810 *v = p->GetPropertyValue();
        if (v->GetType() & 0x8000)
            return GetPropertyIntAt_0078D810(ph, id, 0, out);
        if (v->GetValSint32(out))
            return true;
    }
    return false;
}
#pragma code_seg()

#pragma code_seg(".text$0078D9E0")
static __declspec(noinline) bool GetPropertyFloat_0078D810(SCPropertyHolder_0078D810 *ph, unsigned id, float *out)
{
    SCProperty_0078D810 *p = ph->GetProperty(id);
    if (p) {
        GZVariant_0078D810 *v = p->GetPropertyValue();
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
bool PropertyTokenReplacementFunction_0078D810(Tok_0078D810 *tok, Out_0078D810 *out, SCPropertyHolder_0078D810 *ph)
{
    SCPropertyHolder_0078D810 *h = ph;
    Fmt_0078D810 *fmt = FUN_00913d7a_0078D810()->GetFormatter(0);
    if (tok->Length() != 10)
        return false;
    const char *s = tok->Data();
    if (s[1] != ':')
        return false;
    char c = s[0];
    if (c == 'm' || c == 'M') {
        unsigned id = FUN_0090fcef_0078D810(s + 2);
        float fv;
        if (GetPropertyFloat_0078D810(h, id, &fv)) {
            FUN_005f9b50_0078D810(fv, out, RZStrC_0078D810("%.2f"));
            return true;
        }
        int iv;
        if (GetPropertyInt_0078D810(h, id, &iv)) {
            FUN_005f9ab0_0078D810(iv, out);
            return true;
        }
    } else if (c == 'd' || c == 'D') {
        unsigned id = FUN_0090fcef_0078D810(s + 2);
        float fv;
        if (GetPropertyFloat_0078D810(h, id, &fv)) {
            RZStr_0078D810 t;
            FUN_0090f574_0078D810(&t, "%.2f", (double)fv);
            out->Append(&t);
            return true;
        }
        int iv;
        if (GetPropertyInt_0078D810(h, id, &iv)) {
            RZStr_0078D810 t;
            fmt->FormatInt(iv, &t);
            out->Append(&t);
            return true;
        }
    }
    return false;
}
#pragma code_seg()

// submitted: noratheexplora
