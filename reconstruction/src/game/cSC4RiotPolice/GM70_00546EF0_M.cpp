struct I70_00546EF0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual bool V5(); };
struct cSC4RiotPolice_00546EF0 {
    int vp; I70_00546EF0 sub;
    void Shutdown();
    void F_00546D20(unsigned id, I70_00546EF0 *s, int a, int b, int c, int d);
    void B_00544520();
};
#pragma code_seg(".text$00546EF0")
void cSC4RiotPolice_00546EF0::Shutdown()
{
    if (sub.V5())
        F_00546D20(0xa9e3b6e2, &sub, 0, 0, 0, 0);
    B_00544520();
}
#pragma code_seg()
