struct G88P_006CE260 { virtual void p0(); virtual void AddRef(); };
struct G88S_006CE260 { virtual void s0(); };
struct G88X_006CE260 : G88P_006CE260, G88S_006CE260 {
  bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$006CE260")
bool G88X_006CE260::QueryInterface(unsigned id, void **out)
{
    if (id != 1 && id != 0x773fef1) {
        if (id != 0xe4fda3d4) return false;
        *out = (G88S_006CE260 *)this;
        AddRef();
        return true;
    }
    *out = this;
    AddRef();
    return true;
}
#pragma code_seg()
