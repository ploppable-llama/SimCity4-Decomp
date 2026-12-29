struct G162Rel_00577D30 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G162E_00577D30 { int key; int a, b, c; G162Rel_00577D30 *p; };
void __cdecl G162Er_00624070(G162E_00577D30 *a, G162E_00577D30 *b, G162E_00577D30 *c, void *t, int z);
struct G162X_00577D30 {
    char pad_0xad[0xc4]; G162E_00577D30 *begin; G162E_00577D30 *end;
    bool UnregisterDisasterLocations(int key);
};
#pragma code_seg(".text$00577D30")
bool G162X_00577D30::UnregisterDisasterLocations(int key)
{
    bool r = false;
    int i = (int)(end - begin) - 1;
    if (i >= 0) {
        int k = key;
        int off = i * 0x14;
        int n = i + 1;
        do {
            G162E_00577D30 *e = (G162E_00577D30 *)((char *)begin + off);
            if (k == 0 || e->key == k) {
                if (e->p) e->p->Release();
                e = (G162E_00577D30 *)((char *)begin + off);
                G162E_00577D30 *en = end;
                if (e + 1 != en) G162Er_00624070(e + 1, en, e, &key, 0);
                end--;
                r = true;
            }
            off -= 0x14;
            n--;
        } while (n != 0);
    }
    return r;
}
#pragma code_seg()
