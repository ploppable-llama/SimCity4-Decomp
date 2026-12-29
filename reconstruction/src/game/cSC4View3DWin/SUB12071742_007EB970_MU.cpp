#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct __declspec(novtable) IStrB970_007EB970 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class StrB970_007EB970 : public IStrB970_007EB970, public std::string {
public:
    StrB970_007EB970() : refCount(0) {}
    virtual ~StrB970_007EB970() {}
    void Sprintf(const char*, ...);
    unsigned refCount;
};
struct ColB970_007EB970 { unsigned char b, g, r, a;
    ColB970_007EB970(unsigned char r_, unsigned char g_, unsigned char b_, unsigned char a_) { a = a_; r = r_; g = g_; b = b_; }
 ColB970_007EB970& Set(unsigned char r_, unsigned char g_, unsigned char b_, unsigned char a_) { a = a_; r = r_; g = g_; b = b_; return *this; } };
struct TextB970_007EB970 { V64 V4 V4 V1 V1 virtual void SetText(const IStrB970_007EB970&); };
struct CtlB970_007EB970 { virtual void QI_007EB970(); virtual void AddRef(); virtual void Release(); virtual TextB970_007EB970* GetText(); V4 virtual void SetColor(int, ColB970_007EB970); };
struct RefB970_007EB970 { CtlB970_007EB970* p; RefB970_007EB970() : p(0) {} ~RefB970_007EB970() { if (p) p->Release(); }
    void** AsPPVoid() { if (p) { CtlB970_007EB970* t = p; p = 0; t->Release(); } return (void**)&p; }
    CtlB970_007EB970* operator->() { return p; } };
struct WinB970_007EB970 { V16 V16 V4 V1 virtual bool GetChild(unsigned, unsigned, void**); };
struct SimB970_007EB970 { V4 V1 V1 virtual int IsActive(); V4 V1 V1 virtual float GetA(); V1 virtual float GetB(); };
struct AppB970_007EB970 { V16 V16 V16 V1 virtual SimB970_007EB970* GetSim(); };
extern AppB970_007EB970* DAT_00b43cec_007EB970;
struct View724_007EB970 { char pad_0xad[0x40c]; WinB970_007EB970* win; void UpdateMissionStatusPanel(); };
#pragma code_seg(".text$007EB970")
void View724_007EB970::UpdateMissionStatusPanel() {
    if (!win) return;
    StrB970_007EB970 s;
    ColB970_007EB970 color(0xff, 0xff, 0xff, 0xff);
    SimB970_007EB970* sim = DAT_00b43cec_007EB970->GetSim();
    int act = sim->IsActive();
    RefB970_007EB970 p;
    if (act) {
        int secs = (int)sim->GetB();
        if ((int)sim->GetA() > 0) {
            int t = secs;
            if (secs < 0) secs = 0;
            secs -= (secs / 3600) * 3600;
            int m = secs / 60; s.Sprintf("%02.2d:%02.2d", m, secs - m * 60);
            if (t < 60 && (t > 20 || (t & 1)))
                color = ColB970_007EB970(0xff, 0, 0, 0xff);
        }
    }
    WinB970_007EB970* w = win;
    if (w->GetChild(0x4c081a8e, 0x212cdc1f, p.AsPPVoid())) {
        p->GetText()->SetText(s);
        p->SetColor(0, color);
    }
}
#pragma code_seg()
// submitted: f6-a; model claude-fable-5-2
