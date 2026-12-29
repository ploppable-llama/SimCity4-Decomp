struct G88O_004E4C40 {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void GetPos(int *p); };
struct G88V3_004E4C40 { int x, y, z; };
struct G88L_004E4C40 { void Move_004F12B0(G88O_004E4C40 *o, G88V3_004E4C40 *p, int a); };
struct G88X_004E4C40 { char pad_0xad[0x20]; int f20; char pad_0xad2[4]; G88L_004E4C40 *l;
  bool MoveOccupant(G88O_004E4C40 *o); };
#pragma code_seg(".text$004E4C40")
bool G88X_004E4C40::MoveOccupant(G88O_004E4C40 *o)
{
    if (!o) return false;
    G88V3_004E4C40 a;
    o->GetPos(&a.x);
    G88V3_004E4C40 b = a;
    l->Move_004F12B0(o, &b, f20);
    return true;
}
#pragma code_seg()
