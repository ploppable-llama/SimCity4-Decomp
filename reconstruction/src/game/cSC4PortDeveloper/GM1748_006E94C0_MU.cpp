#include <list>
struct G1748P_6E94C0_006E94C0 { char pad_0xad[0x20]; unsigned char k; };
struct G1748O_6E94C0_006E94C0 { int a; int v; G1748P_6E94C0_006E94C0 *p; };
struct G1748C_6E94C0_006E94C0 {
    char pad_0xad[0x44];
    std::list<G1748O_6E94C0_006E94C0 *> l;
    int GetNumPorts(unsigned m1, unsigned m2);
};
#pragma code_seg(".text$006E94C0")
int G1748C_6E94C0_006E94C0::GetNumPorts(unsigned m1, unsigned m2)
{
    int n = 0;
    for (std::list<G1748O_6E94C0_006E94C0 *>::iterator it = l.begin(); it != l.end(); ++it)
    {
        G1748O_6E94C0_006E94C0 *o = *it;
        if ((m1 & (1 << o->p->k)) && (m2 & (1 << o->v)))
            n++;
    }
    return n;
}
#pragma code_seg()
