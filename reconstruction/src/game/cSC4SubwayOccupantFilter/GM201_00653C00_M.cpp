struct G201Q_00653C00 { virtual void d0(); virtual void d1(); virtual void Release(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual unsigned M30(); };
struct G201C_00653C00 {  };
struct G201Obj_00653C00 {
    virtual bool QI(unsigned id, void **out); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual unsigned M18(); virtual unsigned M1C(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual bool M58(unsigned v);
};
struct cSC4SubwayOccupantFilter_00653C00 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual bool M14(unsigned v);
    bool IsOccupantIncluded(G201Obj_00653C00 *o);
};
bool __cdecl FUN_00653b80(G201Obj_00653C00 *o);
#pragma code_seg(".text$00653C00")
bool cSC4SubwayOccupantFilter_00653C00::IsOccupantIncluded(G201Obj_00653C00 *o)
{
    G201Obj_00653C00 *q = *(G201Obj_00653C00 * volatile *)&o;
    G201Q_00653C00 *p;
    if (q->QI(0xa821ef94, (void **)&o)) {
        bool b = (((G201Q_00653C00 *)o)->M30() & 0x1f4f) != 0;
        ((G201Q_00653C00 *)o)->Release();
        if (b) return true;
    }
    if (q->QI(0xca15ed6b, (void **)&p)) {
        p->Release();
        return true;
    }
    if (FUN_00653b80(q)) return true;
    if (q->M1C() == 0xc7cc75f1) {
        if (q->M58(0x4217)) return true;
        if (q->M58(0x4208)) return true;
    }
    return M14(q->M18());
}
#pragma code_seg()
