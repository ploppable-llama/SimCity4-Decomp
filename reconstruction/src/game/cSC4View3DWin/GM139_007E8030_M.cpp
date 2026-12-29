struct G139O_007E8030 { virtual void p0(); virtual void p1(); virtual void Rel(); virtual void p3(); virtual void M10(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void M60(); };
struct cSC4View3DWin_007E8030 { char pad_0xad[0x140]; G139O_007E8030 **b; G139O_007E8030 **e; bool RemoveAllPersistentViewInputControls(); };
#pragma code_seg(".text$007E8030")
bool cSC4View3DWin_007E8030::RemoveAllPersistentViewInputControls()
{
    while (b != e) {
        G139O_007E8030 *o = e[-1];
        if (o) {
            o->M60();
            o->M10();
            o->Rel();
        }
        e--;
    }
    return true;
}
#pragma code_seg()
