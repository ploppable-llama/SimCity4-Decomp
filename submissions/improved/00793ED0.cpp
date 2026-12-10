struct B_ED0 { virtual void d0(); virtual void AddRef(); char pad[0xdc]; bool QI(unsigned id, void **pp); };
struct I2_ED0 { virtual void x0(); };
struct G129_0093ED0 : B_ED0, I2_ED0 { bool QI(unsigned id, void **pp); };
#pragma code_seg(".text$00793ED0")
bool G129_0093ED0::QI(unsigned id, void **pp)
{
    switch (id) {
    case 1:
        *pp = static_cast<I2_ED0 *>(this);
        AddRef();
        return true;
    case 0x22ba0121:
        *pp = static_cast<G129_0093ED0 *>(this);
        AddRef();
        return true;
    case 0xca5d3290:
        *pp = static_cast<I2_ED0 *>(this);
        AddRef();
        return true;
    }
    return B_ED0::QI(id, pp);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00793ED0
// cleaner: real two-base class with static_cast<I2*>(this) instead of ternary char* offset arithmetic; base QI as a member
