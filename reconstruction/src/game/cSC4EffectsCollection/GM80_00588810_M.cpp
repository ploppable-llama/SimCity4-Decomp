struct G80C_00588810 { int a0, a1, a2, f0, f1, f2, f3;
  void Assign_00464430(const G80C_00588810 *o); };
struct G80X_00588810 { char pad_0xad[0xd0]; bool set; char pad_0xad2[3]; G80C_00588810 cam; void SetCameraParams(const G80C_00588810 *c); };
#pragma code_seg(".text$00588810")
void G80X_00588810::SetCameraParams(const G80C_00588810 *c)
{
    G80C_00588810 *d = &cam;
    d->Assign_00464430(c);
    d->f0 = c->f0;
    d->f1 = c->f1;
    d->f2 = c->f2;
    d->f3 = c->f3;
    set = true;
}
#pragma code_seg()
