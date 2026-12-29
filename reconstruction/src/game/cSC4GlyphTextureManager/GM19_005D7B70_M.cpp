extern unsigned DAT_00b43cec;
struct G19Sub { unsigned a, b; unsigned F(unsigned a, unsigned b); };
struct G19P { unsigned p0, f4, f8; };
struct G19F { float fv; int Ge(float* p); };
struct G19U { unsigned Prev() { return ((unsigned*)this)[-1]; } };
struct G19V { unsigned pad1[0x74/4]; unsigned* b; unsigned* e; unsigned Back(); };
struct G19X {
  virtual void v0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual bool vfn_0x14();
  void Cb(); bool Init();
  int Fa(G19P* p, unsigned a);
};
struct G19Y { unsigned p0, p4; G19Sub s; unsigned Rm(int); };
struct cSC4GlyphTextureManager_005D7B70 { virtual void v0(); virtual void AddRef(); bool Q1(unsigned id, void** out); bool QueryInterface(unsigned id, void** out); };
int G19Cb(unsigned, unsigned, unsigned, unsigned);
#pragma code_seg(".text$005D7B70")
bool cSC4GlyphTextureManager_005D7B70::QueryInterface(unsigned id, void** out) { if (id == 0x0b54c519) { *out = this; AddRef(); return true; } return false; }
#pragma code_seg()
