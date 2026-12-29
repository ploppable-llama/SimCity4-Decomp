struct G172Rf_00577DE0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G172E_00577DE0 { int a; int b[3]; G172Rf_00577DE0* p; };
G172E_00577DE0* FUN_00624070(G172E_00577DE0* f, G172E_00577DE0* l, G172E_00577DE0* d, char* t, int z);
struct G172H_00577DE0 {
    char pad_0xad[0xc4]; G172E_00577DE0* b; G172E_00577DE0* e;
    bool UnregisterDisasterLocationByOccupant(int a, G172Rf_00577DE0* p);
};
#pragma code_seg(".text$00577DE0")
bool G172H_00577DE0::UnregisterDisasterLocationByOccupant(int a, G172Rf_00577DE0* p)
{
    bool r = false;
    for (int i = (int)(e - b) - 1; i >= 0; i--) {
        G172E_00577DE0* x = b + i;
        if (x->a == a && x->p == p) {
            x->p->Release();
            G172E_00577DE0* pos = b + i;
            G172E_00577DE0* en = e;
            if (pos + 1 != en) {
                char t;
                FUN_00624070(pos + 1, en, pos, &t, 0);
            }
            e--;
            r = true;
        }
    }
    return r;
}
#pragma code_seg()
