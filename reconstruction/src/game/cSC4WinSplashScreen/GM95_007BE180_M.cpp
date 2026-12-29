struct G95B_007BE180 { virtual void v0(); virtual void AddRef(); bool QueryInterface(unsigned id, void **out); };
struct G95_007BE180 : G95B_007BE180 {
    char pad_0x4[0xd8 - 4]; char sub;
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$007BE180")
bool G95_007BE180::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x452294aa:
        *out = this ? &sub : 0;
        AddRef();
        return true;
    case 0xaa38326e:
        *out = this;
        AddRef();
        return true;
    }
    return G95B_007BE180::QueryInterface(id, out);
}
#pragma code_seg()
