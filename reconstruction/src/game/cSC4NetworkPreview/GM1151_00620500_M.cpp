//@@block 00620500
struct M_620500 { char a, b; float m[13]; };
struct O_620500 {
    char pad_0xad[0xbc]; int f;
    void S4480(int);
    void S2d20();
    void S3400(M_620500 *);
};
struct cSC4NetworkPreview_00620500 {
    void H160(O_620500 *);
    bool Update(O_620500 *o);
};
#pragma code_seg(".text$00620500")
bool cSC4NetworkPreview_00620500::Update(O_620500 *o)
{
    unsigned sv;
    sv = o->f;
    o->S4480(4);
    o->S2d20();
    M_620500 t;
    t.b = 0;
    t.a = 0;
    t.m[0] = 1.0f;
    t.m[3] = 0;
    t.m[6] = 0;
    t.m[1] = 0;
    t.m[4] = 1.0f;
    t.m[7] = 0;
    t.m[2] = 0;
    t.m[5] = 0;
    t.m[8] = 1.0f;
    t.m[12] = 1.0f;
    t.m[9] = 0;
    t.m[10] = 0;
    t.m[11] = 0;
    o->S3400((&t));
    H160(o);
    o->S4480(sv);
    return true;
}
#pragma code_seg()




