struct GM23X_0043f450 { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9(); virtual bool V(int,int,int); };
struct cSC4TutorialSystem_0043F450 { char p[0x40]; GM23X_0043f450 *x; bool FilterLeftMouseClick(int a,int b,int c); };
#pragma code_seg(".text$0043F450")
bool cSC4TutorialSystem_0043F450::FilterLeftMouseClick(int a,int b,int c)
{
    GM23X_0043f450 *p = x;
    if (p) return p->V(a,b,c);
    return true;
}
#pragma code_seg()
