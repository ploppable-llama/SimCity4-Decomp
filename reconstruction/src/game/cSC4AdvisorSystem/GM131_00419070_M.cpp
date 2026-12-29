struct It131_00419070 { char pad_0xad[0x14]; int val; };
struct M131_00419070 {
  It131_00419070 *head;
  void Find(It131_00419070 **out, const int *key);
};
struct S131_00419070 {
  char pad_0xad[0x4c]; M131_00419070 m;
  int GetAdvisor(int key);
};
#pragma code_seg(".text$00419070")
int S131_00419070::GetAdvisor(int key) {
  It131_00419070 *it;
  int r = 0;
  m.Find(&it, &key);
  if (it != m.head) r = it->val;
  return r;
}
#pragma code_seg()
