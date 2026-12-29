struct G124Vec_006FAE50 {
    int *b; int *e;
    unsigned size() const { return e - b; }
    int &operator[](unsigned i) { return b[i]; }
};
struct G124_006FAE50 {
    char pad_0xad0[0x1a0];
    char other[0x14];
    G124Vec_006FAE50 v;
    void Sub(void *p, int a, int b);
    void GetHospitalBuildings(int a, int b);
};
#pragma code_seg(".text$006FAE50")
void G124_006FAE50::GetHospitalBuildings(int a, int b)
{
    for (unsigned i = 0; i < v.size(); i++)
        Sub(&v[i], a, b);
    Sub(other, a, b);
}
#pragma code_seg()
