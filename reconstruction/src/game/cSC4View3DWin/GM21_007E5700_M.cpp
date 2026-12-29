struct G21Ob { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G21K { char pad_0xad[0x120]; G21Ob *o; void SetKeyAccelerator(G21Ob *n); };
#pragma code_seg(".text$007E5700")
void G21K::SetKeyAccelerator(G21Ob *n)
{
    if (o != n) {
        if (n) n->AddRef();
        if (o) o->Release();
        o = n;
    }
}
#pragma code_seg()
