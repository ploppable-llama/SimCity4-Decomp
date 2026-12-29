struct G94H_006AC710 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void *Get(); };
bool __cdecl G94G_006AC710(void *h, unsigned id, unsigned *out);
#pragma code_seg(".text$006AC710")
bool __stdcall GetDispatchesAtStation_006AC710(G94H_006AC710 *o, unsigned *pa, unsigned *pb, unsigned *pc)
{
  void *h = o->Get();
  unsigned b, c;
  if (!G94G_006AC710(h, 0x0c0afdd7, (unsigned*)&o)) return false;
  if (pc) *pc = (unsigned)o;
  if (pa) {
    if (!G94G_006AC710(h, 0xcc0afddb, &b)) return false;
    b &= (1u << (unsigned)o) - 1;
    *pa = b;
  }
  if (pb) {
    if (!G94G_006AC710(h, 0x0c0aff3f, &c)) return false;
    *pb = c;
  }
  return true;
}
#pragma code_seg()
