//@@block 004439F0
// fixes-bug: the previous draft passed a literal "" to the ini parser (slot 0x58); the original passes the global at 0xB213E4
#include <string>
struct IWin4 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();  virtual int GetHeight(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();  virtual bool SetPos(int, int); };
struct IBuf4 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();  virtual const char *Data(); virtual int Size(); };
struct IDoc4 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();  virtual IBuf4 *GetBuffer(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();  virtual void Reset(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();  virtual unsigned int GetID(); };
struct IIni4 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();  virtual bool Parse(std::string *, const char *); };
struct IProc4 { virtual void v00(); virtual void v04(); virtual void v08();  virtual IWin4 *GetWindow(); };
struct ISnd4 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();  virtual void Play(); virtual void v34(); virtual void v38();  virtual bool IsOn(); };
struct IView4 { virtual void v00(); virtual void v04(); virtual void v08();  virtual IWin4 *GetWindow(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();  virtual void SetDoc(unsigned int); };
struct IUI4 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();  virtual void Refresh(int); };
extern ISnd4 *g_snd_b43d5c;
extern IView4 *g_view_b43dc4;
extern IUI4 *g_ui_b43dbc;
extern char DAT_00b213e4[];   // TODO(layout): global at 0xB213E4 (bss), type unknown
struct __declspec(novtable) IStr4 { virtual ~IStr4() {} };
struct RZS4 : public IStr4, public std::string {
    unsigned int ref;
    RZS4(const char *p, unsigned int n) : std::string(p, p + n), ref(0) {}
    virtual ~RZS4() {}
    // codegen-only: cRZString ends at refCount (+0x10) -> int _pad_prm[3], because without it the zero register is CSE'd before the doc test (clean layout rel 0.29)
    int _pad_prm[3]; };
class cSC4TutorialUIWinProc {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Update(); virtual void v20(); virtual IDoc4 *GetCurrentDoc();
    bool ReStartCurrentTask();
    void DoSpecialDocumentProcessing(RZS4 &);
    char pad4[0xc]; IProc4 *proc; IIni4 *ini; char pad18[0x3c - 0x18]; long x; int y;
};
#pragma code_seg(".text$004439F0")
bool cSC4TutorialUIWinProc::ReStartCurrentTask()
{
    IDoc4 *doc = GetCurrentDoc();
    if (doc)
    {
        {
            IBuf4 *buf = doc->GetBuffer();
            int len = buf->Size();
            IIni4 * pm_ini = ini;
            {
                RZS4 text(buf->Data(), len);
                if (pm_ini != 0)
                {
                    {
                        pm_ini->Parse(&text, DAT_00b213e4);
                        DoSpecialDocumentProcessing(text);
                    }
                }
            }
        }
        doc->Reset();
        Update();
        if (g_snd_b43d5c->IsOn())
        {
            g_snd_b43d5c->Play();
        }
        IView4 *v = g_view_b43dc4;
        if (v)
        {
            v->SetDoc(doc->GetID());
            IWin4 *w = v->GetWindow();
            {
                int a = proc->GetWindow()->GetHeight();
                int h = w->GetHeight();
                y = 0;
                x = h - a;
            }
            proc->GetWindow()->SetPos(x, y);
        }
        g_ui_b43dbc->Refresh(1);
        return true;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: previous draft passed a literal "" to the ini parser (vtable slot 0x58); the original passes the global at 0xB213E4
// improves: 004439F0
