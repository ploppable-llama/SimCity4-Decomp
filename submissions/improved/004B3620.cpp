#include <hash_map>
#include <list>
struct R_4B3 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct X_4B3 { int a, b, c; };
struct V_4B3 { char pad[0x54]; X_4B3 x; std::list<R_4B3 *> lst; };
struct PH_4B3 { size_t operator()(const R_4B3 *p) const { return (size_t)p; } };
typedef std::hash_map<R_4B3 *, V_4B3, PH_4B3> M_4B3;
struct C_4B3 {
    char pad[0x28];
    M_4B3 ht;
    void Release5c(X_4B3 *x);
    void Remove(R_4B3 *key);
};
#pragma code_seg(".text$004B3620")
void C_4B3::Remove(R_4B3 *key)
{
    M_4B3::iterator it = ht.find(key);
    if (it != ht.end())
    {
        key->Release();
        Release5c(&it->second.x);
        std::list<R_4B3 *> &l = it->second.lst;
        for (std::list<R_4B3 *>::iterator i = l.begin(), e = l.end(); i != e; ++i)
            (*i)->Release();
        l.clear();
        ht.erase(it);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 004B3620
