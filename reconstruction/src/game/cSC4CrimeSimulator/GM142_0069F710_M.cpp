struct G142R_0069F710 { int l, t, r, b; };
struct G142I_0069F710 {
  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
  virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual unsigned char Get(int x, int y, int w, int h);
};
struct G142C_0069F710 { float Out(int f); };
struct G142_0069F710 {
  char pad_0xad[0x54];
  G142I_0069F710* g;
  char pad_0xad2[0x7c];
  G142C_0069F710 cv;
  int GetRequestedShare(const G142R_0069F710& r);
};
#pragma code_seg(".text$0069F710")
int G142_0069F710::GetRequestedShare(const G142R_0069F710& r) {
  unsigned char v = g->Get(r.l, r.t, r.r - r.l, r.b - r.t);
  float a = (float)v * 0.003921569f;
  float t = cv.Out(*(int*)&a) + 12582912.0f;
  return *(int*)&t - 0x4b400000;
}
#pragma code_seg()
