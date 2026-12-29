//@@block 005FEB20
struct G65P_005FEB20 { unsigned k; int v; };
G65P_005FEB20 * __cdecl G65L_005FEB20(G65P_005FEB20 *f, G65P_005FEB20 *l, G65P_005FEB20 *kk, unsigned k, int z);
struct G65C_005FEB20 { char pad_0xad[8]; G65P_005FEB20 *first; G65P_005FEB20 *last; bool HasProperty(unsigned k); };
#pragma code_seg(".text$005FEB20")
bool G65C_005FEB20::HasProperty(unsigned k)
{
    G65P_005FEB20 key;
    G65P_005FEB20 *e = last;
    key.v = 0;
    key.k = k;
    G65P_005FEB20 *p = G65L_005FEB20(first, e, &key, (unsigned)(*(unsigned * volatile*)&k), 0);
    if (p != e && p->k == k)
        return true;
    return false;
}
#pragma code_seg()



