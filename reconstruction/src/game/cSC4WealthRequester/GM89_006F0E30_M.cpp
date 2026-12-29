struct G89Q_A_006F0E30 { virtual void s0(); virtual void AddRef(); };
struct G89Q_B_006F0E30 { virtual void b0(); };
struct G89Q_D_006F0E30 : G89Q_A_006F0E30, G89Q_B_006F0E30 { bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$006F0E30")
bool G89Q_D_006F0E30::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x89c498be:
        *out = this;
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = (G89Q_B_006F0E30*)this;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
