//@@block 0058D9E0
struct G308_Ch { virtual bool QueryInterface(unsigned id, void **out); };
struct G308_P { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct G308_B1 { int x; };
struct G308_B2 { char pad_u1[0x8c]; };
struct G308_B3 { char pad_0x94[0xd98 - 0x94]; G308_Ch *child; };
struct G308_C : G308_P, G308_B1, G308_B2, G308_B3 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$0058D9E0")
bool G308_C::QueryInterface(unsigned id, void **out)
{
    switch (id)
    {
        case 0x452294aa:
        *out = (G308_B2 *)this;
        AddRef();
        return true;
        case 1:
        *out = this;
        AddRef();
        return true;
        case 0xc97cf5cd:
        *out = this;
        AddRef();
        return true;
        case 0xc97cf5ce:
        *out = (G308_B3 *)this;
        AddRef();
        return true;
        case 0x0a5eaa19 + 1:
        G308_Ch * c_9 = child;
        if (c_9 != 0)
        {
            return c_9->QueryInterface(0xa5eaa1a, out);
        }
        break;
    }
    return false;
}
#pragma code_seg()




