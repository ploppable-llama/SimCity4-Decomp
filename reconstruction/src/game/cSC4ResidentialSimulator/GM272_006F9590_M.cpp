struct G272N_006F9590 { G272N_006F9590* next; };
struct G272L_006F9590 {
  G272N_006F9590* head;
  unsigned size() const { unsigned n = 0; for (G272N_006F9590* p = head->next; p != head; p = p->next) n++; return n; }
};
struct G272V_006F9590 { G272L_006F9590* b; G272L_006F9590* e; unsigned size() const { return e - b; } G272L_006F9590& operator[](unsigned i) { return b[i]; } };
struct G272_006F9590 {
  char pad_0xad[0x19c]; G272L_006F9590 l0; char pad_0xad2[8]; G272V_006F9590 v;
  unsigned GetSchoolBuildingCount();
};
#pragma code_seg(".text$006F9590")
unsigned G272_006F9590::GetSchoolBuildingCount() {
  unsigned n = 0;
  for (unsigned i = 0; i < v.size(); i++) n += v[i].size();
  return n + l0.size();
}
#pragma code_seg()
