struct S621440 {
  unsigned v;
  unsigned char Get(int i) const { return (unsigned char)(v >> (i * 8)); }
  void SetA(int i, unsigned char x) { v = (v & ~(0xffu << (i * 8))) | ((unsigned)x << (i * 8)); }
  void SetB(int i, unsigned char x) { v = ((unsigned)x << (i * 8)) | (~(0xffu << (i * 8)) & v); }
  void SetC(int i, unsigned char x) { v &= ~(0xffu << (i * 8)); v |= (unsigned)x << (i * 8); }
  void Turn(int dir, unsigned char b);
};
// @place 00620FF0 ?Turn@S621440@@QAEXHE@Z
void S621440::Turn(int dir, unsigned char b)
{
    unsigned char t[8] = { 2, 3, 0, 1, 2, 3, 0, 1 };
    unsigned char x = (unsigned char)((Get(dir) >> 2) & 1);
    x = (unsigned char)(x << 2) | t[(b + dir * 2) & 7];
    SetC(dir, x);
}
// submitted: noratheexplora
// fixes-bug: best draft fills four entries of the local rotation table after it has been read
// improves: 00620FF0
