//@@block 005173A0
#include <hash_map>
#include <list>
struct G171_O_005173A0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual unsigned GetID();
};
typedef std::list<G171_O_005173A0 *> G171_L_005173A0;
typedef std::hash_map<unsigned long, G171_L_005173A0> G171_M_005173A0;
struct G171_T_005173A0 {
    char pad[0x58];
    G171_M_005173A0 m;
    G171_O_005173A0 *Get(unsigned long key, unsigned id);
};
#pragma code_seg(".text$005173A0")
G171_O_005173A0 *G171_T_005173A0::Get(unsigned long key, unsigned id)
{
    G171_O_005173A0 *r = 0;
    G171_M_005173A0::iterator it = m.find(key);
    if (it != m.end() && id)
    {
        G171_L_005173A0 &l = (*it).second;
        for (G171_L_005173A0::iterator i = l.begin(); i != l.end(); ++i)
        {
            G171_O_005173A0 *o = *i;
            if (o && o->GetID() == id)
            {
                r = o;
                break;
            }
        }
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
