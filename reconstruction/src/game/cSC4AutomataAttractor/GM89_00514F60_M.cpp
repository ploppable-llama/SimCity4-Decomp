struct G89Q_A_00514F60 { virtual void s0(); virtual void AddRef(); };
struct G89Q_B_00514F60 { virtual void b0(); };
struct G89Q_D_00514F60 : G89Q_A_00514F60, G89Q_B_00514F60 { bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$00514F60")
bool G89Q_D_00514F60::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x6a1857f8:
        *out = this;
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = (G89Q_B_00514F60*)this;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
