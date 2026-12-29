#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct T_00657740 {
    V16(a) V16(b) V16(c) V16(d) V16(e) V1(f) V1(g)
    virtual void M148(int a, int **pp, int c, int d);
    void CreateNetworkOccupant(int a, int *p, int c, int d);
};
#pragma code_seg(".text$00657740")
void T_00657740::CreateNetworkOccupant(int a, int *p, int c, int d)
{
    if (p) {
        int *q = p;
        M148(a, &p, c, d);
        *q = (int)p;
    }
}
#pragma code_seg()

