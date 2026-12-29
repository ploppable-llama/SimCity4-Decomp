struct L412k_006E0940 { int pad0[2]; float f; unsigned c; unsigned d; unsigned e; };
struct P412k_006E0940 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual bool v14(int a, L412k_006E0940 *l);
};
struct C412k_006E0940 { char pad_u1[8]; P412k_006E0940 sub; bool GetOccupantCoverage(int a, float *scale, float *o0, float *o1); };
#pragma code_seg(".text$006E0940")
bool C412k_006E0940::GetOccupantCoverage(int a, float *scale, float *o0, float *o1) {
    L412k_006E0940 l;
    if (!sub.v14(a, &l)) return false;
    *o1 = l.f;
    unsigned t = (unsigned)((float)l.e * *scale);
    if (t > l.c) {
        *o0 = 0.0f;
        return true;
    }
    if (t < l.d) {
        *o0 = l.f;
        return true;
    }
    float f1 = (float)(l.c - t);
    float f2 = (float)(l.c - l.d);
    *o0 = (f1 * l.f) / f2;
    return true;
}
#pragma code_seg()
