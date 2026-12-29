struct G104U_006C7320 { virtual void v0();virtual void v1();virtual void v2();virtual void v3(); virtual void Rem(G104U_006C7320 *x); };
struct G104L_006C7320 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void vfn_0x10();virtual void vfn_0x14();virtual void vfn_0x18();virtual void vfn_0x1c();virtual void vfn_0x20();virtual void vfn_0x24();virtual void vfn_0x28();virtual void vfn_0x2c();virtual void vfn_0x30();virtual void vfn_0x34();virtual void vfn_0x38();virtual void vfn_0x3c();virtual void vfn_0x40();virtual void vfn_0x44();virtual void vfn_0x48();virtual void vfn_0x4c();virtual void vfn_0x50();virtual void vfn_0x54();virtual void vfn_0x58();virtual void vfn_0x5c();virtual void vfn_0x60();
  virtual G104U_006C7320 *BU(); };
struct G104D_006C7320 { char pad_0xad[0x5e]; bool f; void RemoveLotFromItsBusinessUnit(G104L_006C7320 *l); };
#pragma code_seg(".text$006C7320")
void G104D_006C7320::RemoveLotFromItsBusinessUnit(G104L_006C7320 *l)
{
    l->BU()->Rem((G104U_006C7320*)l);
    f = true;
}
#pragma code_seg()
