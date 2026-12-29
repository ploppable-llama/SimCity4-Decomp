template<int N_G4AE_004AE0F0> struct Idx_G4AE_004AE0F0 {};
template<int N_G4AE_004AE0F0> struct Fill_G4AE_004AE0F0 : Fill_G4AE_004AE0F0<N_G4AE_004AE0F0-1> { virtual void f(Idx_G4AE_004AE0F0<N_G4AE_004AE0F0>); };
template<> struct Fill_G4AE_004AE0F0<0> { virtual void f(Idx_G4AE_004AE0F0<0>); };
struct O_G4AE_004AE0F0 : Fill_G4AE_004AE0F0<0xec/4 - 1> { virtual void Q(int *a, int *b); };
struct N_G4AE_004AE0F0 { O_G4AE_004AE0F0 *key; char pad_0xad[0x50]; N_G4AE_004AE0F0 *next; };
struct M_G4AE_004AE0F0 : Fill_G4AE_004AE0F0<0x38/4 - 1> { virtual N_G4AE_004AE0F0 *Find(int a, int b); N_G4AE_004AE0F0 *GetTileInfoByNetwork(O_G4AE_004AE0F0 *k); };
#pragma code_seg(".text$004AE0F0")
N_G4AE_004AE0F0 *M_G4AE_004AE0F0::GetTileInfoByNetwork(O_G4AE_004AE0F0 *k)
{
    int a, b;
    k->Q(&a, &b);
    N_G4AE_004AE0F0 *n = Find(a, b);
    while (n && n->key != k)
        n = n->next;
    return n;

}
#pragma code_seg()
