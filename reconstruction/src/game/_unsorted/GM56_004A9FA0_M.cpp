struct G56A_004A9FA0 { double *Get004A9B40(int *k); };
struct G56B_004A9FA0 {
    char pad_0xad[0x180]; G56A_004A9FA0 t;
    double GetProduced(int k);
};
#pragma code_seg(".text$004A9FA0")
double G56B_004A9FA0::GetProduced(int k) { return *t.Get004A9B40(&k); }
#pragma code_seg()
