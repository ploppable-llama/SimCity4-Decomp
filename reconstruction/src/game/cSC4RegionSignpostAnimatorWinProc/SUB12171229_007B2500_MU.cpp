//@@block 007B2500
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#pragma intrinsic(sin, fabs)
extern "C" double __cdecl sin(double);
extern "C" double __fastcall fabs(double);
extern "C" unsigned __cdecl G994_GetMs_007B2500();
template <class T> struct W_prmw_007B2500 { T v; W_prmw_007B2500() {} W_prmw_007B2500(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007B2500 &operator=(T x) { v = x; return *this; } };
struct G994_W2_007B2500 {
    V1 virtual void AddRef(); virtual void Release(); V4 V4 virtual G994_W2_007B2500* Parent();
    V16 V4 V1 V1 V1 virtual G994_W2_007B2500* Find(unsigned); V4 V1 V1 virtual int H42();
    V4 V4 V4 V1 virtual void Set56(int, int);
};
struct G994_SAW_007B2500 { char pad[0xc]; W_prmw_007B2500<unsigned> t0; G994_W2_007B2500* w; bool Do(G994_W2_007B2500* win, unsigned* msg); };
#pragma code_seg(".text$007B2500")
bool G994_SAW_007B2500::Do(G994_W2_007B2500* win, unsigned* msg)
{
    G994_W2_007B2500* par = 0;
    switch (*msg)
    {
        case 0xa2bf8ad6:
        if (w)
        {
            G994_W2_007B2500* p = w;
            w = 0;
            p->Release();
        }
        return true;
        case 0xa2bf8ad5:
        {
            t0 = G994_GetMs_007B2500();
            G994_W2_007B2500* n = win->Find(0x4a630000);
            G994_W2_007B2500* o = w;
            if (n != o)
            {
                if (n)
                {
                    n->AddRef();
                }
                w = n;
                if (o)
                {
                    o->Release();
                }
            }
            return true;
        }
        case 0xa2bf8acd:
        G994_W2_007B2500 *& pm_w = w;
        if (pm_w)
        {
            {
                unsigned t = (G994_GetMs_007B2500() - t0) % 1500;
                double f = 1.0 - fabs(sin(6.28318 * (t * 0.00066666666666666667)));
                par = pm_w->Parent();
                G994_W2_007B2500* ww = pm_w;
                ww->Set56(0, (int)((par->H42() - ww->H42()) * f));
            }
        }
        break;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
