struct G202V_00752520 { float x, y, z; unsigned char c0, c1, c2, c3; float u, v; int p, q; };
struct G202I_00752520 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void M(void* a, int b, void* c, int d);
};
extern unsigned DAT_00b4c754;
extern unsigned DAT_00b4c74c;
extern G202V_00752520* DAT_00b4c75c;
extern G202I_00752520* DAT_00b4c738;
extern void* DAT_00b4c7b8;


#pragma code_seg(".text$00752520")
void G202_00752520()
{
    for (unsigned i = 0; i < DAT_00b4c754; ) {
            DAT_00b4c75c[i].x = (float)(i % DAT_00b4c74c) * 16.0f;
            DAT_00b4c75c[i].z = (float)(i / DAT_00b4c74c) * 16.0f;
            DAT_00b4c75c[i].c2 = 0;
            DAT_00b4c75c[i].c1 = 0;
            DAT_00b4c75c[i].c0 = 0xff;
            DAT_00b4c75c[i].c3 = 0;
            DAT_00b4c75c[i].u = DAT_00b4c75c[i].x * 0.0125f;
            DAT_00b4c75c[i].v = DAT_00b4c75c[i].z * 0.0125f;
            DAT_00b4c75c[i].p = 0;
            DAT_00b4c75c[i].q = 0;
            i++;
    }
    {
    unsigned out = 0;
    unsigned k[3]; k[0] = 0x7ab50e44; k[1] = 0x891b0e1a; k[2] = 0x69efb7da;
    if (DAT_00b4c738 == 0) {
        DAT_00b4c7b8 = 0;
        return;
    }
    DAT_00b4c738->M(k, 1, &out, 8);
    DAT_00b4c7b8 = (void*)out;
    }
}
#pragma code_seg()

// submitted: noratheexplora
