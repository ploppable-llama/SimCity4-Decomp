struct GM23X { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14();virtual void a15();virtual void a16();virtual void a17();virtual void a18();virtual void a19(); virtual bool V(int,int); };
struct cSC4FloraSimulator_006AFC40 { char pad_u1[0x14]; GM23X *x; bool AddNewFloraOccupant(int a); };
#pragma code_seg(".text$006AFC40")
bool cSC4FloraSimulator_006AFC40::AddNewFloraOccupant(int a)
{
    if (x) return x->V(a, 0);
    return false;
}
#pragma code_seg()
