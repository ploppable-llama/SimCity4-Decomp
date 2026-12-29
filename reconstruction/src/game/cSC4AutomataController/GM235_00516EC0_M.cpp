struct G235A_00516EC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void V28(float *a, float *b);
};
struct G235B_00516EC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void V38(int *r);
};
struct cSC4AutomataController_00516EC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void V2c(float *a); virtual bool V30(int m);
    int pad[2]; G235A_00516EC0 *m0c;
    G235B_00516EC0 *F_00515d20();
    void GetOccupantBoundingBox(float *a, float *b);
};
#pragma code_seg(".text$00516EC0")
void cSC4AutomataController_00516EC0::GetOccupantBoundingBox(float *a, float *b)
{
    if (V30(0x20) || V30(0x40)) {
        V2c(a);
        V2c(b);
    } else if (G235A_00516EC0 *m = m0c) {
        m->V28(a, b);
        G235B_00516EC0 *p = F_00515d20();
        if (p) {
            int r[4];
            p->V38(r);
            *a = (float)(r[0] << 4);
            a[2] = (float)(r[1] << 4);
            *b = (float)((r[2] + 1) << 4);
            b[2] = (float)((r[3] + 1) << 4);
        }
    } else {
        V2c(a);
        V2c(b);
    }
}
#pragma code_seg()
