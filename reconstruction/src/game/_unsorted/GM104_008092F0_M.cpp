struct G104R_008092F0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G104O_008092F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void Chg(); char pad_0x4[0x78-4]; G104R_008092F0 *p; bool SetGDriver(G104R_008092F0 *n); };
#pragma code_seg(".text$008092F0")
bool G104O_008092F0::SetGDriver(G104R_008092F0 *n)
{
    if (n == p) return false;
    Chg();
    if (p) p->Release();
    p = n;
    if (n) n->AddRef();
    return true;
}
#pragma code_seg()
