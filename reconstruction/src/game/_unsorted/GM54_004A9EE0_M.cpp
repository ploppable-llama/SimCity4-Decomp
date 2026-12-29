struct gm54V004A9EE0_004A9EE0 { int pad[4]; double d; };
struct gm54M004A9EE0_004A9EE0 { gm54V004A9EE0_004A9EE0 *M004a9b40(int *k); };
struct gm54O004A9EE0_004A9EE0 { char pad[0x180]; gm54M004A9EE0_004A9EE0 m; double GetExported(int k); };
#pragma code_seg(".text$004A9EE0")
double gm54O004A9EE0_004A9EE0::GetExported(int k) { return m.M004a9b40(&k)->d; }
#pragma code_seg()
