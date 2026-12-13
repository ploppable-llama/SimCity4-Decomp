#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct PH6EC { V4 V4 V1 virtual void* GetProperty(unsigned id); };
struct Occ6EC { V4 V1 V1 virtual PH6EC* GetPropertyHolder(); };
extern "C" void __cdecl Free6EC(void* p);
struct RC6EC {
    void* data; int b, c, d;
    RC6EC();
    ~RC6EC() { if (data) Free6EC(data); }
    bool SetData(void* p);
    float GetOutputValue(float x);
};
extern "C" bool __cdecl GetPropertyValue6EC(PH6EC* ph, unsigned id, float* v);
struct Pct { float v; Pct() {} Pct(float f) : v(f) {} };
extern Pct g_b4a5b0;
struct PS6EC { Pct GetCurrentPlantConditionPercent(Occ6EC* o); };
#pragma code_seg(".text$006EC820")
Pct PS6EC::GetCurrentPlantConditionPercent(Occ6EC* o)
{
    Pct d = g_b4a5b0;
    if (o == 0) {
    } else {
        PH6EC* ph = o->GetPropertyHolder();
        void* p = ph->GetProperty(0x8a1e07ee);
        if (p) {
            RC6EC cv;
            cv.SetData(p);
            float v = 0;
            GetPropertyValue6EC(ph, 0xc910b4cf, &v);
            d = cv.GetOutputValue(v);
        }
    }
    return d;
}
#pragma code_seg()
// submitted: noratheexplora
