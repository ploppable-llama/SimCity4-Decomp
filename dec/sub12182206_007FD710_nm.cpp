//@@block 007FD710
extern float DAT_00b4e65c;
struct G225V_007FD710 {
    float x, y, z;
    __forceinline G225V_007FD710() : x(DAT_00b4e65c), y(DAT_00b4e65c), z(DAT_00b4e65c) {}
    __forceinline G225V_007FD710(const G225V_007FD710 &o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline G225V_007FD710 &operator=(const G225V_007FD710 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct G225Vt_007FD710 { G225V_007FD710 pos; float u, v, c; };
bool __cdecl FUN_007f6af0(int a, G225V_007FD710* v0, G225V_007FD710* v1, G225V_007FD710* v2);
struct G225_007FD710 {
    char pad[0x90];
    bool Pick(int a);
};
#pragma code_seg(".text$007FD710")
bool G225_007FD710::Pick(int a)
{
    G225V_007FD710 v[4];
    const G225Vt_007FD710 *s = (const G225Vt_007FD710 *)((char *)this - 0x94);
    for (unsigned char i = 0; i < 4; i++)
        v[i] = G225V_007FD710(s[i].pos);
    if (FUN_007f6af0(a, &v[0], &v[1], &v[2]))
        return true;
    return FUN_007f6af0(a, &v[2], &v[3], &v[0]);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007FD710
