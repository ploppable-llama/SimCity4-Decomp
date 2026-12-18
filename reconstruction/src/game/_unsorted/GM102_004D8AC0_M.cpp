struct G102W_P_004D8AC0 { int x, y; };
extern G102W_P_004D8AC0 DAT_00b097ac, DAT_00b097b4;
struct G102W_004D8AC0 {
    char pad_0xad[0x8c]; G102W_P_004D8AC0 pos; char pad_0x94[0xe0 - 0x94]; G102W_P_004D8AC0 def;
    void Apply(unsigned flags);
    bool Bit(unsigned f, int n) { return ((f >> n) & 1) != 0; }
};
#pragma code_seg(".text$004D8AC0")
void G102W_004D8AC0::Apply(unsigned flags) {
    pos = def;
    if (Bit(flags, 1)) {
        pos = DAT_00b097ac;
    } else if (flags & 1) {
        pos = DAT_00b097b4;
    }
}
#pragma code_seg()

#pragma code_seg()
//@@block 004D95D0
struct G179_C_004D95D0 : G102W_004D8AC0 {
    int fe8; char pad2[4]; char ff0[4];
    static float &X(G102W_P_004D8AC0 &p) { return *reinterpret_cast<float *>(&p.x); }
    static float &Y(G102W_P_004D8AC0 &p) { return *reinterpret_cast<float *>(&p.y); }
    bool F5FB190();
    void F9160(void* p, int n);
    bool OnKeyDown(unsigned key, unsigned flags);
};
#pragma code_seg(".text$004D95D0")
bool G179_C_004D95D0::OnKeyDown(unsigned key, unsigned flags)
{
    if (!F5FB190()) return false;
    bool b = (flags & 1) != 0;
    if (b && key >= 0x70 && key <= 0x79) { float v = (float)(key - 0x6f) * (1.0f / 10.0f); X(def) = v; X(pos) = v; if (fe8) F9160(ff0, 1); return true; }
    if (b && key >= 0x30 && key <= 0x39) { unsigned n = key == 0x30 ? 0x39 : key - 1; float v = (float)(n - 0x2f) * (1.0f / 10.0f); Y(def) = v; Y(pos) = v; if (fe8) F9160(ff0, 1); return true; }
    if (key == 0x10 || key == 0x11) { if (fe8) { Apply(flags); F9160(ff0, 1); } }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-into: src/game/_unsorted/GM102_004D8AC0_M.cpp
// merge-vas: 004D95D0
