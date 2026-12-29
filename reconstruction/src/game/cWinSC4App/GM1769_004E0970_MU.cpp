//@@block 004E0970
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IU_004E0970 { V1 V1 virtual void Release(); };
struct IA { V4 virtual void Rem(unsigned id); V1 virtual void Unreg(void *p, unsigned id); };
struct IB_004E0970 : IU_004E0970 { V1 V1 V1 V1 virtual void Detach(void *p); };
struct IC_004E0970 { V4 V1 virtual void Stop(); };
struct OF : IU_004E0970 { int pad[2]; IC_004E0970 c; };
extern IA *DAT_00b43cac_004E0970;
extern IA *DAT_00b43ccc_004E0970;
struct W4E_004E0970 { bool IsOn_0099BC31_004E0970(); void Set_0099BC3F_004E0970(bool b); void Inv_0099D2FE_004E0970(); };
//<<
struct C4E_004E0970 : W4E_004E0970 {
  char pad[0xd8]; int fd8; char pad_u1[8]; IU_004E0970 *e4; IU_004E0970 *e8; int pec; OF *f0; IB_004E0970 *f4; IU_004E0970 *f8; char pad_0xfc[0x11c - 0xfc]; int f11c;
  bool Shutdown();
};
#pragma code_seg(".text$004E0970")
bool C4E_004E0970::Shutdown()
{
  if (IsOn_0099BC31_004E0970()) {
    Set_0099BC3F_004E0970(false);
    if (f8) { f8->Release(); f8 = 0; }
    IA *a = DAT_00b43cac_004E0970;
    if (a) { a->Unreg(this, 0); a->Rem(0xea5edb88); }
    if (DAT_00b43ccc_004E0970) DAT_00b43ccc_004E0970->Unreg(&fd8, 0x2a9496c9);
    if (f0) { f0->c.Stop(); f0->Release(); f0 = 0; }
    if (e4) { e4->Release(); e4 = 0; }
    if (e8) { e8->Release(); e8 = 0; }
    if (f4) { f4->Detach(&f11c); f4->Release(); f4 = 0; }
    Set_0099BC3F_004E0970(true);
    Inv_0099D2FE_004E0970();
  }
  return true;
}
#pragma code_seg()
//>>
