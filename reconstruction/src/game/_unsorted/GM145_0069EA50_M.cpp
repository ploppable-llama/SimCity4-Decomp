struct G145P_0069EA50 { virtual void v0(); virtual void AddRef(); };
struct G145S1_0069EA50 { virtual void s(); };
struct G145S2_0069EA50 { virtual void t(); };
struct G145D_0069EA50 : G145P_0069EA50, G145S1_0069EA50, G145S2_0069EA50 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$0069EA50")
bool G145D_0069EA50::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x77abeb2:
        *out = (G145P_0069EA50 *)this;
        AddRef();
        return true;
    case 0x452294aa:
        *out = (G145S1_0069EA50 *)this;
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = (G145S2_0069EA50 *)this;
        AddRef();
        return true;
    default:
        return false;
    }
}
#pragma code_seg()
