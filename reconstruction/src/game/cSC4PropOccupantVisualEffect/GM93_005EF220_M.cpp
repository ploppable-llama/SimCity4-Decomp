extern const float DAT_00a84d2c;
struct G93V_005EF220 { float x, y, z; };
struct G93Pri_005EF220 { void Upd(); };
struct G93Prop_005EF220 {
  char pad_0xad[0x34]; float x0, y0, z0, x1, y1, z1;
  void SetPosition(G93V_005EF220 *p);
};
#pragma code_seg(".text$005EF220")
void G93Prop_005EF220::SetPosition(G93V_005EF220 *p)
{
  float hx = (x1 - x0) * DAT_00a84d2c;
  float hy = y1 - y0;
  float hz = (z1 - z0) * DAT_00a84d2c;
  x0 = p->x - hx;
  x1 = hx + p->x;
  y0 = p->y;
  y1 = hy + p->y;
  z0 = p->z - hz;
  z1 = hz + p->z;
  ((G93Pri_005EF220 *)((char *)this - 0xc))->Upd();
}
#pragma code_seg()
