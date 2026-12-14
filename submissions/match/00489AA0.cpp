#include <vector>
#include <algorithm>
struct G200E_00489AA0 { bool dead; char pad[0x27]; std::vector<unsigned> ids; };
struct G200C_00489AA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual std::vector<G200E_00489AA0> *Objs();
};
struct G200_00489AA0 {
    static bool __stdcall Has(G200C_00489AA0 *cfg, unsigned id, G200E_00489AA0 **out);
};
#pragma code_seg(".text$00489AA0")
bool __stdcall G200_00489AA0::Has(G200C_00489AA0 *cfg, unsigned id, G200E_00489AA0 **out)
{
    if (out)
        *out = 0;
    if (cfg && id)
    {
        std::vector<G200E_00489AA0> *v = cfg->Objs();
        if (v)
        {
            for (unsigned i = 0; i < v->size(); i++)
            {
                G200E_00489AA0 &o = (*v)[i];
                if (!o.dead && std::find(o.ids.begin(), o.ids.end(), id) != o.ids.end())
                {
                    if (out)
                        *out = &(*v)[i];
                    return true;
                }
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
