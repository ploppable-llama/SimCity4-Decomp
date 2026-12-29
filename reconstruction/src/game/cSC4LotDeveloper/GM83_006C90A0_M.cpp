struct I83_006C90A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual bool V6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void V24(void*); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual int V31(); virtual void a32(); virtual void a33(); virtual void V34(int,int,int); };
struct cSC4LotDeveloper_006C90A0 { char pad_0xad[0x24]; I83_006C90A0 *p; void EndDemolishLot(I83_006C90A0 *o); void F_006C8A20(I83_006C90A0 *o); };
#pragma code_seg(".text$006C90A0")
void cSC4LotDeveloper_006C90A0::EndDemolishLot(I83_006C90A0 *o)
{
    if (o->V6()) {
        o->V34(6, 0, 0);
        F_006C8A20(o);
        int t = o->V31();
        if (t == 0 || t == 15 || t == 11 || t == 12)
            p->V24(o);
    }
}
#pragma code_seg()
