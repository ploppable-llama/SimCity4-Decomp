struct G181_0082BAB0_I_0082BAB0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual bool Test(int a, int b); };
struct G181_0082BAB0_N_0082BAB0 { G181_0082BAB0_N_0082BAB0* next; G181_0082BAB0_N_0082BAB0* prev; G181_0082BAB0_I_0082BAB0* obj; };
struct cGZDrawSystem_0082BAB0 {
  char pad_0xad[0x20];
  G181_0082BAB0_N_0082BAB0* head;
  bool CreateEngine(int a, int b);
};
#pragma code_seg(".text$0082BAB0")
bool cGZDrawSystem_0082BAB0::CreateEngine(int a, int b)
{
  G181_0082BAB0_N_0082BAB0* end = head;
  for (G181_0082BAB0_N_0082BAB0* n = end->next; n != end; n = n->next)
    if (n->obj->Test(a, b))
      return true;
  return false;
}
#pragma code_seg()
