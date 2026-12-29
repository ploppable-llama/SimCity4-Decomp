struct G57_004AA000T_004AA000 { double *F4a9b40(int *k); };
struct G57_004AA000 { char pad_0xad[0x180]; G57_004AA000T_004AA000 t; double GetDemanded(int k); };
#pragma code_seg(".text$004AA000")
double G57_004AA000::GetDemanded(int k)
{
    return *(double*)((char*)t.F4a9b40(&k) + 8);
}
#pragma code_seg()
