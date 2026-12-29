struct G91N_00542800 { G91N_00542800 *next; };
struct G91P_00542800 { int a, b; G91N_00542800 *freeList; int count; };
struct G91H_00542800 { int x; G91P_00542800 *pool; G91N_00542800 *Refill_0090CF9A(); };
extern G91H_00542800 DAT_00b09fec;
struct G91Sec_00542800 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void Destroy(bool del); };
struct G91Ex_00542800 {
  virtual bool QI(unsigned id, void **out);
  G91Sec_00542800 sec;
  G91Ex_00542800 *Ctor_005407D0();
};
struct G91F_00542800 { bool CreateInstance(unsigned cls, unsigned iid, void **out); };
#pragma code_seg(".text$00542800")
bool G91F_00542800::CreateInstance(unsigned cls, unsigned iid, void **out)
{
    if (cls == 0x296678f7) {
        G91N_00542800 *n = DAT_00b09fec.pool->freeList;
        if (n == 0) n = DAT_00b09fec.Refill_0090CF9A();
        DAT_00b09fec.pool->freeList = n->next;
        DAT_00b09fec.pool->count++;
        G91Ex_00542800 *o = ((G91Ex_00542800 *)n)->Ctor_005407D0();
        if (o->QI(iid, out))
            return true;
        o->sec.Destroy(true);
    }
    *out = 0;
    return false;
}
#pragma code_seg()
