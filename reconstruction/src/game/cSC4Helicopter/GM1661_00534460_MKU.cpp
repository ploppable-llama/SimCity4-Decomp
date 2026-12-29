//@@block 00534460
#define V4_00534460(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define V16_00534460(p) V4_00534460(p##a) V4_00534460(p##b) V4_00534460(p##c) V4_00534460(p##d)
struct G390V3_00534460_00534460 { float x, y, z; };
struct G390R_00534460_00534460 { float Range(double lo, double hi); };
struct G390I_00534460_00534460 {
    V16_00534460(a) V16_00534460(b) V16_00534460(c) V16_00534460(d) V16_00534460(e) V4_00534460(f) V4_00534460(g)
    virtual void h0_00534460(); virtual void h1_00534460(); virtual void h2_00534460();
    virtual float f91(); virtual float f92(); virtual int i93(); virtual int i94();
};
struct cSC4Helicopter_00534460 {
    V4_00534460(a) V4_00534460(b)
    virtual void V8_00534460(G390V3_00534460_00534460 *a);
    V16_00534460(c) V16_00534460(d) V16_00534460(e) V16_00534460(f) V4_00534460(g) V4_00534460(h) V4_00534460(i) virtual void j0_00534460();
    virtual bool V86_00534460();
    V16_00534460(k) V16_00534460(l) V4_00534460(m) V4_00534460(n) V4_00534460(o)
    virtual void V131_00534460(G390V3_00534460_00534460 *a, G390V3_00534460_00534460 *b);
    float Get_004FB0B0_00534460(G390V3_00534460_00534460 *p);
    bool PlaceSelf();
};
extern float DAT_00b22898_00534460;
extern G390I_00534460_00534460 *DAT_00b43cec_00534460;
extern G390R_00534460_00534460 *DAT_00b21af4_00534460;
extern const float DAT_00a98f34_00534460;
extern const float DAT_00a84d2c_00534460;
extern const float DAT_00a944d8_00534460;
template <class T> inline T *W_addr_00534460(T &r) { return &r; }
inline float M91_00534460(G390I_00534460_00534460 *p) { return p->f91() * (float)p->i93(); }
inline float M92_00534460(G390I_00534460_00534460 *p) { return p->f92() * (float)p->i94(); }
#pragma code_seg(".text$00534460")
bool cSC4Helicopter_00534460::PlaceSelf()
{
    if (V86_00534460())
    {
        const float &g = DAT_00b22898_00534460;
        G390V3_00534460_00534460 A = { g, g, g };
        G390V3_00534460_00534460 B = { g, g, g };
        float X = M91_00534460(DAT_00b43cec_00534460);
        float Z = M92_00534460(DAT_00b43cec_00534460);
        A.x = DAT_00b21af4_00534460->Range(X * 0.5f, X * 0.75f);
        A.z = DAT_00b21af4_00534460->Range(Z * 0.5f, Z * 0.75f);
        A.y = Get_004FB0B0_00534460(&A) + 200.0f;
        V131_00534460(&A, &B);
        V8_00534460(&A);
        return true;
    }
    return false;
}
#pragma code_seg()

