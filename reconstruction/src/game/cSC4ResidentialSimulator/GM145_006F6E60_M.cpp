struct G145P_006F6E60 { virtual void v0(); virtual void AddRef(); };
struct G145S1_006F6E60 { virtual void s(); };
struct G145S2_006F6E60 { virtual void t(); };
struct G145D_006F6E60 : G145P_006F6E60, G145S1_006F6E60, G145S2_006F6E60 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$006F6E60")
bool G145D_006F6E60::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x77ac1ee:
        *out = (G145P_006F6E60 *)this;
        AddRef();
        return true;
    case 0x452294aa:
        *out = (G145S1_006F6E60 *)this;
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = (G145S2_006F6E60 *)this;
        AddRef();
        return true;
    default:
        return false;
    }
}
#pragma code_seg()
