#include <hash_map>
#include <list>
struct R_4B3_004B3620 { virtual void v0_004B3620(); virtual void v1_004B3620(); virtual void Release(); };
struct X_4B3_004B3620 { int a, b, c; };
struct V_4B3_004B3620 { char pad[0x54]; X_4B3_004B3620 x; std::list<R_4B3_004B3620 *> lst; };
struct PH_4B3_004B3620 { size_t operator()(const R_4B3_004B3620 *p) const { return (size_t)p; } };
typedef std::hash_map<R_4B3_004B3620 *, V_4B3_004B3620, PH_4B3_004B3620> M_4B3_004B3620;
struct C_4B3_004B3620 {
    char pad[0x28];
    M_4B3_004B3620 ht;
    void Release5c_004B3620(X_4B3_004B3620 *x);
    void Remove(R_4B3_004B3620 *key);
};
#pragma code_seg(".text$004B3620")
void C_4B3_004B3620::Remove(R_4B3_004B3620 *key)
{
    M_4B3_004B3620::iterator it;
    it = ht.find(key);
    if (it != ht.end())
    {
        key->Release();
        Release5c_004B3620(&(*it).second.x);
        std::list<R_4B3_004B3620 *> &l = (*it).second.lst;
        for (std::list<R_4B3_004B3620 *>::iterator i = l.begin(), e = l.end(); i != e; ++i)
            (*i)->Release();
        l.clear();
        ht.erase(it);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
