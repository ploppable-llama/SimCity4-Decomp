struct S621440 {
  unsigned v;
  unsigned char Get(int i) const { return (unsigned char)(v >> (i * 8)); }
  void SetA(int i, unsigned char x) { v = (v & ~(0xffu << (i * 8))) | ((unsigned)x << (i * 8)); }
  void SetB(int i, unsigned char x) { v = ((unsigned)x << (i * 8)) | (v & ~(0xffu << (i * 8))); }
  void SetC(int i, unsigned char x) { v &= ~(0xffu << (i * 8)); v |= (unsigned)x << (i * 8); }
  void F();
};
// @place 00621440 ?F@S621440@@QAEXXZ
void S621440::F() { for (int i = 0; i < 4; i++) SetC(i, Get(i) & 7); }
// submitted: noratheexplora
