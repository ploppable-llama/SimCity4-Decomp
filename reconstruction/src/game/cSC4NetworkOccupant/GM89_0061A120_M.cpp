struct G89Y_V_0061A120 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G89Y_Raw_0061A120 { G89Y_V_0061A120 *Ctor9166d4(); };
G89Y_Raw_0061A120 *__cdecl F005e55e0_89Y(int n);
struct G89Y_H_0061A120 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void Set(unsigned id, G89Y_V_0061A120 *v, int z); virtual void d15(); virtual void d16(); virtual void Del(unsigned id, int z); };
struct cSC4NetworkOccupant_0061A120 {
    char pad_0xad[0xc];
    G89Y_H_0061A120 h;
    void SetRetrofitFlag(bool on);
};
#pragma code_seg(".text$0061A120")
void cSC4NetworkOccupant_0061A120::SetRetrofitFlag(bool on)
{
    if (!on) {
        h.Del(0x4835c6ac, 0);
        return;
    }
    G89Y_Raw_0061A120 *r = F005e55e0_89Y(0x14);
    G89Y_V_0061A120 *v = r ? r->Ctor9166d4() : 0;
    if (v)
        v->AddRef();
    h.Set(0x4835c6ac, v, 0);
    if (v)
        v->Release();
}
#pragma code_seg()
