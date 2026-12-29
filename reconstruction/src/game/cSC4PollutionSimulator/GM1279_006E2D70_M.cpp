//@@block 006E2D70
extern int DAT_00b49bc4;
struct H70_006E2D70 { };
struct O70_006E2D70 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual H70_006E2D70 *Holder(); };
void __cdecl F70_005FDAC0(H70_006E2D70 *h, unsigned id, int *out);
struct cSC4PollutionSimulator_006E2D70 { void GetRecyclingCenterMaxCapacity(O70_006E2D70 *o, int *out); };
#pragma code_seg(".text$006E2D70")
void cSC4PollutionSimulator_006E2D70::GetRecyclingCenterMaxCapacity(O70_006E2D70 *o, int *out)
{
    *out = DAT_00b49bc4;
    F70_005FDAC0(o->Holder(), 0x88ed1059, out);
}
#pragma code_seg()




