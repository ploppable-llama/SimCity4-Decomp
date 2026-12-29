struct G306X_007E5FB0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual int v8(int a); virtual void v9(); virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual void ve();
  virtual void vf(int a); virtual void v10(); virtual void v11(); virtual G306X_007E5FB0 *v12(int a); };
G306X_007E5FB0 *FUN_00602160();
struct cSC4View3DWin_007E5FB0 { char pad_0xad[0x3fc]; bool flag; char pad_0xad2[3]; int f400; bool ToggleContourDisplay(); };
#pragma code_seg(".text$007E5FB0")
bool cSC4View3DWin_007E5FB0::ToggleContourDisplay()
{
    flag = !flag;
    G306X_007E5FB0 *o = FUN_00602160();
    if (o) {
        G306X_007E5FB0 *p = o->v12(0);
        if (flag) {
            if (f400 == -1) f400 = p->v8(0x7f94205);
        } else if (f400 != -1) {
            p->vf(f400);
            f400 = -1;
        }
    }
    return flag;
}
#pragma code_seg()
