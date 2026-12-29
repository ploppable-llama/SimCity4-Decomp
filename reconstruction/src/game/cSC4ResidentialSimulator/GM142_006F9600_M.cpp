struct G142N_006F9600 { G142N_006F9600* next; };
struct G142L_006F9600 {
  G142N_006F9600* head;
  unsigned size() const { unsigned n = 0; for (G142N_006F9600* p = head->next; p != head; p = p->next) n++; return n; }
};
struct G142V_006F9600 { G142L_006F9600* b; G142L_006F9600* e; unsigned size() const { return e - b; } G142L_006F9600& operator[](unsigned i) { return b[i]; } };
struct G142_006F9600 {
  char pad_0xad[0x1a0]; G142L_006F9600 l0; char pad_0xad2[0x10]; G142V_006F9600 v;
  unsigned GetHospitalBuildingCount();
};
#pragma code_seg(".text$006F9600")
unsigned G142_006F9600::GetHospitalBuildingCount() {
  unsigned n = 0;
  for (unsigned i = 0; i < v.size(); i++) n += v[i].size();
  return n + l0.size();
}
#pragma code_seg()
