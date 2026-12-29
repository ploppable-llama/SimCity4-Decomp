struct G174_Mv_005055F0 { char pad_0xad[0x28]; float lim; float vel; };
struct G174_K_005055F0 { float v; G174_K_005055F0(float x) { v = x; } };
struct G174_V3_005055F0 { float x, y, z; };
struct cSC4Automaton_005055F0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void Move(G174_V3_005055F0* v, int f);
    virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b30();
    virtual bool Chk(int f);
    virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual void c44(); virtual void c45(); virtual void c46(); virtual void c47(); virtual void c48(); virtual void c49(); virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53(); virtual void c54(); virtual void c55();
    virtual G174_Mv_005055F0* Mover();
    char pad_0x4[0x40 - 4];
    float px, py, pz;
    bool DoPlopJumpTick(float dt);
};
#pragma code_seg(".text$005055F0")
bool cSC4Automaton_005055F0::DoPlopJumpTick(float dt)
{
    static G174_K_005055F0 kGrav(-5.5555563e-05f);
    if (Chk(1)) return false;
    G174_Mv_005055F0* m = Mover();
    G174_V3_005055F0 v;
    v.x = px; v.y = py; v.z = pz;
    v.y = dt * m->vel + v.y;
    if (v.y < m->lim) {
        v.y = m->lim;
    } else {
        m->vel = kGrav.v * dt + m->vel;
    }
    Move(&v, 0);
    return true;
}
#pragma code_seg()
