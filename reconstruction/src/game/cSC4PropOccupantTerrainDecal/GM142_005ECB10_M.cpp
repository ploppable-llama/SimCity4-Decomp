struct G142B_005ECB10 { bool QueryInterface(unsigned id, void** out); };
struct G142A_005ECB10 { void AddRef(); };
struct G142_005ECB10 {
  virtual void v0(); virtual void AddRef();
  bool QueryInterface(unsigned id, void** out);
};
#pragma code_seg(".text$005ECB10")
bool G142_005ECB10::QueryInterface(unsigned id, void** out) {
  if (id == 0x452294aa) {
    *out = this ? (char*)this + 8 : 0;
    ((G142A_005ECB10*)((char*)this + 0xc))->AddRef();
    return true;
  }
  if (id == 0xe982078a) {
    *out = this;
    ((G142A_005ECB10*)((char*)this + 0xc))->AddRef();
    return true;
  }
  if (id == 0x2977aa48) {
    *out = this;
    AddRef();
    return true;
  }
  return ((G142B_005ECB10*)((char*)this + 4))->QueryInterface(id, out);
}
#pragma code_seg()
