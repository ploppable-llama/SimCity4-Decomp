struct G172VB_0050EB20 { virtual void a0(); virtual void AddRef(); };
struct G172M_0050EB20 : virtual G172VB_0050EB20 { virtual void f0(); };
struct G172PH_0050EB20 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual G172PH_0050EB20* Holder(); };
bool FUN_005fd5b0(G172PH_0050EB20* h, unsigned id, void* key);
struct cSC4Automaton_0050EB20 {
    char pad_u1[4]; G172PH_0050EB20 ph;
    G172M_0050EB20* Add(void* key);
    bool LoadAuxiliaryModel(int which, G172M_0050EB20** out);
};
#pragma code_seg(".text$0050EB20")
bool cSC4Automaton_0050EB20::LoadAuxiliaryModel(int which, G172M_0050EB20** out)
{
    int key[3] = {0, 0, 0};
    unsigned id;
    switch (which)
    {
        case 1:
        id = 0x9c80417;
        break;
        case 2:
        id = 0xc9e69af6;
        break;
        case 3:
        id = 0xec214180;
        break;
        default:
        break;
        id = which;
    }
    bool r = false;
    if (FUN_005fd5b0(ph.Holder(), id, key))
    {
        G172M_0050EB20* m = Add(key);
        *out = m;
        if (m)
        {
            ((G172VB_0050EB20*)m)->AddRef();
            r = true;
        }
    }
    return r;
}
#pragma code_seg()
