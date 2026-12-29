//@@block 005FEBC0
struct G120K_005FEBC0 { unsigned k; int z; };
struct G120V_005FEBC0 { unsigned *b, *e; void Erase_005FEAD0(unsigned *it); };
unsigned *__cdecl G120_LB_005FE940(unsigned *first, unsigned *last, G120K_005FEBC0 *v, unsigned a, int c);
struct cSCPropertyHolder_005FEBC0 {
    char pad_0xad[8];
    G120V_005FEBC0 v;
    bool RemoveProperty(unsigned a, unsigned key);
};
#pragma code_seg(".text$005FEBC0")
bool cSCPropertyHolder_005FEBC0::RemoveProperty(unsigned a, unsigned key)
{
    G120K_005FEBC0 kk;
    unsigned *e = v.e;
    kk.z = 0;
    kk.k = a;
    unsigned *it = G120_LB_005FE940(v.b, e, &kk, (unsigned)(*(unsigned * volatile*)&a), 0);
    if (it != e && *it == a) {
        v.Erase_005FEAD0(it);
        return true;
    }
    return false;
}
#pragma code_seg()




