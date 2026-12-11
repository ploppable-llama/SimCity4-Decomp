extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct V3 { int x, y, z; };
struct Dq {
    int a, b, c, d, e, f, g, h, i, j;
    void Init(int);
    __forceinline void Ctor() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; g = 0; h = 0; i = 0; j = 0; Init(0); }
};
struct Rnd { int Range(int, int); };
struct Tw {
    float start, end; int c, d;
    float GetCurrent();
    __forceinline void SetTarget(float v) { if (v != end) { start = GetCurrent(); end = v; c = 0; d = 0; } }
};
extern Rnd DAT_00b21d78;
extern int DAT_00b21bcc, DAT_00b21bd0;
extern int DAT_00b09a04, DAT_00b09a08, DAT_00b09a0c;
struct R4 { int a, b, c, d; };
struct G8 { int a, b; };
extern char PTR_00a9d488_005628F0, PTR_00a9d400_005628F0, PTR_00a9d3e4_005628F0,
    PTR_00a9d380_005628F0, PTR_00a9d368_005628F0, PTR_00a9d358_005628F0;
struct Auto {
    void *vt0, *vt4, *vt8, *vtc;
    char p10[0x20 - 0x10];
    void *vt20;
    char p24[0x28 - 0x24];
    int m28;
    char p2c[0x38 - 0x2c];
    void *vt38;
    char p3c[0x80 - 0x3c];
    float m80;
    char p84[0x1a0 - 0x84];
    Tw tw;
    char p1b0[0x254 - 0x1b0];
    Auto(int, V3);
};
struct Veh : Auto {
    int z254, z258, z25c, z260;
    V3 p264, p270;
    Dq q;
    union { R4 z2a4; G8 h2a4[2]; };
    char b2b4;
    Veh(int, V3);
};
#pragma code_seg(".text$005628F0")
Veh::Veh(int a, V3 v) : Auto(a, v)
{
    vt0 = &PTR_00a9d488_005628F0;
    vt4 = &PTR_00a9d400_005628F0;
    vt8 = &PTR_00a9d3e4_005628F0;
    vtc = &PTR_00a9d380_005628F0;
    vt20 = &PTR_00a9d368_005628F0;
    vt38 = &PTR_00a9d358_005628F0;
    z254 = 0; z258 = 0; z25c = 0; z260 = 0;
    p264.x = DAT_00b09a04; p264.y = DAT_00b09a08; p264.z = DAT_00b09a0c;
    p270.x = DAT_00b09a04; p270.y = DAT_00b09a08; p270.z = DAT_00b09a0c;
    q.Ctor();
    b2b4 = 0;
    m28 = 0xc7cc75f1;
    G8 z; memset(&z, 0, sizeof(z)); h2a4[0] = z; h2a4[1] = z;
    float f = m80 = (float)DAT_00b21d78.Range(DAT_00b21bcc, DAT_00b21bd0) * 0.00027777778f;
    tw.SetTarget(f);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the best draft stores the uninitialised local f into +0x80 before computing it; the original stores the computed Range()*1/3600 value
// improves: 005628F0
