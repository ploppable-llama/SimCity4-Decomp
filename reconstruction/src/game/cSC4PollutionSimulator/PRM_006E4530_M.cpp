struct G148_H_006E4530 {  virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void* Get(unsigned id); };
struct G148_O_006E4530 {  virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual G148_H_006E4530* Holder(); };
struct G148_R_006E4530 {
    void* begin; int a, b, c;
    void Init_007D0410();
    void Set_005F4620(void* p);
    float Out_005F4250(float x);
};
bool __cdecl G148_Get64_005FD4B0(G148_H_006E4530*, unsigned, long long*);
bool __cdecl G148_GetF_005FD4F0(G148_H_006E4530*, unsigned, float*);
void __cdecl G148_Free_0090CF63(void*);
struct cSC4PollutionSimulator_006E4530 {
    bool CalcOccupantMaintenanceCost(G148_O_006E4530* o, long long* out) const;
};
#pragma code_seg(".text$006E4530")
bool cSC4PollutionSimulator_006E4530::CalcOccupantMaintenanceCost(G148_O_006E4530* o, long long* out) const
{
    G148_H_006E4530* h = o->Holder();
    G148_O_006E4530* c_110 = o;
    float& f = *(float*)&c_110;
    f = 0.0f;
    *out = 0;
    if (G148_Get64_005FD4B0(h, 0x2a58d350, out) && G148_GetF_005FD4F0(h, 0xc910b4cf, &f))
    {
        void* p = h->Get(0x911e2e7);
        if (p)
        {
            G148_R_006E4530 r;
            r.Init_007D0410();
            r.Set_005F4620(p);
            *out = (long long)((float)*out * r.Out_005F4250(f));
            if (r.begin)
            {
                G148_Free_0090CF63(r.begin);
            }
            return true;
        }
    }
    return false;
}
#pragma code_seg()
