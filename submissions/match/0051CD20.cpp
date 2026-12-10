#include <vector>
struct G148_L_0051CD20 { virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual void l5(); virtual void l6(); virtual void l7(); virtual void l8(); virtual void l9(); virtual void l10(); virtual void Pop(int); };
struct G148_T_0051CD20 { char pad[0x6c]; std::vector<unsigned long> v; };
bool __cdecl G148_Get_005FB6A0(G148_L_0051CD20*, const char*, int);
bool __cdecl G148_Read_005FBE40(G148_L_0051CD20*, std::vector<unsigned long>&, int);
struct G148_C_0051CD20 {
    char pad[0x18];
    G148_L_0051CD20* lua;
    bool F(int id, G148_T_0051CD20* t);
};
#pragma code_seg(".text$0051CD20")
bool G148_C_0051CD20::F(int id, G148_T_0051CD20* t)
{
    t->v.clear();
    G148_L_0051CD20 *L = lua;
    if (G148_Get_005FB6A0(L, "ignore_states", id)) {
        G148_Read_005FBE40(lua, t->v, -1);
        lua->Pop(1);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
