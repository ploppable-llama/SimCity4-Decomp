struct I70_0043F470 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void V8(int x); };
struct cSC4TutorialSystem_0043F470 { char pad_0xad[0x40]; I70_0043F470 *p; bool HandleCatalogMenu(int x); };
#pragma code_seg(".text$0043F470")
bool cSC4TutorialSystem_0043F470::HandleCatalogMenu(int x)
{
    I70_0043F470 *q = p;
    if (q) q->V8(x);
    return true;
}
#pragma code_seg()
