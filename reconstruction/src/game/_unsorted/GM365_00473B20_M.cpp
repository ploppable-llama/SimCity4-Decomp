struct O365l_00473B20 { bool (__cdecl *fn)(void *, int, int, void *); void *ctx; };
struct cSC4GameDataRegistry_00473B20 { bool DoValueCall(O365l_00473B20 *o, int a, int b); };
#pragma code_seg(".text$00473B20")
bool cSC4GameDataRegistry_00473B20::DoValueCall(O365l_00473B20 *o, int a, int b)
{
    if (o && o->fn)
        return o->fn(o->ctx, a, b, this);
    return false;
}
#pragma code_seg()

