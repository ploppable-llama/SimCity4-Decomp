struct G110O_00447FD0 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct G110_00447FD0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void S14(G110O_00447FD0 *o, int a);
    virtual void S18(G110O_00447FD0 *o, int a);
    void SetNewPriority(G110O_00447FD0 *o, int a);
};
#pragma code_seg(".text$00447FD0")
void G110_00447FD0::SetNewPriority(G110O_00447FD0 *o, int a)
{
    o->AddRef();
    S18(o, -1);
    S14(o, a);
    o->Rel();
}
#pragma code_seg()
