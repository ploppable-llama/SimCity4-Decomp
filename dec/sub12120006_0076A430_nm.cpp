struct IA;
struct IWin { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual IA* V18(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual IWin* V2C(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void V40(IWin* w); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual bool V10C(int m); };
struct IA { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void V24(int a, IWin* b); };
struct IDlg { virtual void s0(); virtual void AddRef(); virtual void Release(); virtual IWin* GetWin(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void V1C(int a); };
struct IDlgB { virtual void s0(); virtual void s1(); virtual void s2(); virtual IWin* Show(bool b); };
struct G203O { virtual void s0(); virtual void AddRef(); virtual void Release(); char pad[0x1c-4]; IDlg* d; void EndDialog(bool f); };
#pragma code_seg(".text$0076A430")
void G203O::EndDialog(bool f)
{
    if (d)
    {
        AddRef();
        d->V1C(0);
        IA *a = d->GetWin()->V18();
        if (d->GetWin()->V10C(0x1000))
            a->V24(0xf, ((IDlgB*)d)->Show(f == false));
        else {
            IDlg *dd = d;
            dd->GetWin()->V2C()->V40(dd->GetWin());
        }
        if (d) { IDlg *t = d; d = 0; t->Release(); }
        Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0076A430
