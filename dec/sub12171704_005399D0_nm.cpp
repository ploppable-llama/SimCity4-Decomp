//@@block 005399D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FL(p,o) (*(float*)((char*)(p)+(o)))
#define IN(p,o) (*(int*)((char*)(p)+(o)))
#define CH(p,o) (*(char*)((char*)(p)+(o)))
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
void __cdecl FUN_0090cf63(void*);
extern char DAT_00a80810[];
extern float DAT_00a952e0;
extern char DAT_00b09fcd;
extern char DAT_00b09fcc;
struct RZS_9 {
    void* vt; char* data; int a, b, c;
    RZS_9(const char* s);
    __forceinline ~RZS_9() { vt = DAT_00a80810; if (data) FUN_0090cf63(data); }
};
struct Aems_9 { V4 V1 virtual void Play(int); virtual void Stop(int); };
Aems_9* FUN_00602640();
struct Prop_9 { V16 V4 V1 V1 virtual char Has(int); };
struct Wpn_9 { V4 V1 virtual void Tick(); V4 V1 V1 virtual char Fire(const RZS_9& s, int a, int b); };
struct Snd_9 { V4 V1 V1 virtual void Stop(int); virtual void Start(int); };
struct V3I_9 { int x, y, z; };
struct Game_9 { V16 V16 V16 V4 V4 V4 virtual char Pick(int x, int z, V3I_9* out, int a, int b); };
extern Game_9* DAT_00b43dd0;
struct Tween_9 { float cur, target, a, b; float GetCurrent(); };
template<class T> __forceinline const T& MaxT_9(const T& a, const T& b) { return a < b ? b : a; }
__forceinline float ClampR_9(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
struct Heli_9 {
    V4 V1 virtual Prop_9* Props();
    V64 V4 V1 V1 V1 virtual void SetFlying(bool on);
    char p4[0x3c]; float px, py, pz; char p4c[0x140]; Wpn_9 wpn; char p190[0x10]; Tween_9 tw; char p1b0[0x38];
    char b1e8; char p1e9[7]; float tx, ty, tz, hover; char p200[8]; V3I_9 pick; char p214[0xc];
    char b220; char p221[0xb]; Snd_9 s22c; char p230[0x10]; Snd_9 s240; char p244[0x10];
    char* body; char* ctl; char p25c[4]; float f260, f264, f268, f26c;
    char BaseTPDC(char* cmd, float dt);
    float GetAltitude(float* pos);
    void AI_ControlHover(float alt, float t);
    __forceinline void SyncRotor() {
        SetFlying(IN(body, 0x1cc) != 0);
        if (IN(body, 0x1cc) == 0) { s240.Start(1); s22c.Stop(0); }
        else { s240.Stop(0); s22c.Start(1); }
    }
    char TPDC(char* cmd, float dt);
};
#define TURNL_9 { if (FL(cmd, 0x28) < 0.0f) FL(cmd, 0x28) += f26c * f260 * t; else FL(cmd, 0x28) += f260 * t; }
#define TURNR_9 { if (FL(cmd, 0x28) > 0.0f) FL(cmd, 0x28) -= f26c * f260 * t; else FL(cmd, 0x28) -= f260 * t; }
#define DECAY_9 { FL(cmd, 0x28) = d1 * FL(cmd, 0x28); if ((float)fabs(FL(cmd, 0x28)) < 5.0f) IN(cmd, 0x28) = 0; }
__forceinline float Decay1(float t) { float z = 0.0f; float a = 1.0f - t; return MaxT_9(z, a); }
__forceinline float Decay2(float t) { float z = 0.0f; return MaxT_9(z, 1.0f - t); }
__forceinline float Decay3(float a) { float z = 0.0f; return MaxT_9(z, a); }
__forceinline float MaxV(float a, float b) { return MaxT_9(a, b); }
#pragma code_seg(".text$005399D0")
char Heli_9::TPDC(char* cmd, float dt)
{
    float t = dt * 0.001f;
    float zero = 0.0f;
    float a1 = 1.0f - t;
    float d1 = MaxT_9(zero, a1);
    float a2 = 1.0f - (t + t);
    float d2 = MaxT_9(zero, a2);
    BaseTPDC(cmd, dt);
    if (FL(cmd, 0x98) >= 0.0f) {
        wpn.Tick();
        if (CH(cmd, 0x1ff) && (wpn.Fire("helicoptermissle", 0, 0) || wpn.Fire("ufolaser", 0, 0))) {
            IN(cmd, 0x1e0) = 0;
            CH(cmd, 0x1ff) = 0;
            IN(cmd, 0x178)++;
        }
    }
    if (Props()->Has(0x4308)) {
        if (FL(cmd, 0xa0) != DAT_00a952e0) FUN_00602640()->Play(0xb);
        else FUN_00602640()->Stop(0xb);
    }
    if (IN(body, 0x1cc) == 0) {
        IN(cmd, 0x5c) = 0;
        IN(cmd, 0x28) = 0;
        IN(cmd, 0x2c) = 0;
        if (FL(cmd, 0x90) >= 0.0f) {
            IN(body, 0x1cc) = 1;
            if (b1e8) FUN_00602640()->Play(9);
            IN(body, 4) = 4;
            SyncRotor();
        }
    }
    if (IN(body, 0x1cc) == 1 && FL(body, 0x148) >= 400.0f) {
        if (FL(cmd, 0x84) >= 0.0f) {
            if (FL(cmd, 0x5c) > 0.0f) FL(cmd, 0x5c) -= f26c * f264 * t;
            else FL(cmd, 0x5c) -= f264 * t;
        } else if (FL(cmd, 0x88) >= 0.0f) {
            if (FL(cmd, 0x5c) < 0.0f) FL(cmd, 0x5c) += f26c * f264 * t;
            else FL(cmd, 0x5c) += f264 * t;
        } else {
            FL(cmd, 0x5c) = d2 * FL(cmd, 0x5c);
            if ((float)fabs(FL(cmd, 0x5c)) < 1.0f) IN(cmd, 0x5c) = 0;
        }
        FL(cmd, 0x5c) = ClampR_9(FL(cmd, 0x5c), -100.0f, 100.0f);
        if (FL(cmd, 0x7c) >= 0.0f) TURNL_9
        else if (FL(cmd, 0x80) >= 0.0f) TURNR_9
        else if (FL(cmd, 0x84) >= 0.0f || FL(cmd, 0x88) >= 0.0f) {
            float* vel = &FL(body, 0xd0);
            float vx = vel[0] * 0.3f;
            float vz = vel[2] * 0.3f;
            float s = vx * vx;
            s = sqrt(s + vz * vz);
            if (s < 3.0f) TURNL_9
            else if (s > 30.0f) TURNR_9
            else DECAY_9
        } else DECAY_9
        FL(cmd, 0x28) = ClampR_9(FL(cmd, 0x28), -100.0f, 100.0f);
        if (FL(cmd, 0x90) >= 0.0f) {
            FL(cmd, 0x2c) += t * f268;
            hover = FL(*(char**)(body + 0x94), 0x1c) * 0.3f;
        } else if (FL(cmd, 0x94) >= 0.0f) {
            FL(cmd, 0x2c) -= t * f268;
            hover = FL(*(char**)(body + 0x94), 0x1c) * 0.3f;
        } else if (IN(body, 4) != 0) {
            GetAltitude(&px);
            AI_ControlHover(hover, t);
            IN(cmd, 0x2c) = IN(ctl, 8);
        }
        FL(cmd, 0x2c) = ClampR_9(FL(cmd, 0x2c), -150.0f, 100.0f);
    }
    char fa = DAT_00b09fcd;
    FL(ctl, 0) = fa ? FL(cmd, 0x5c) : 0.0f;
    FL(ctl, 4) = -FL(cmd, 0x28);
    IN(ctl, 8) = IN(cmd, 0x2c);
    FL(ctl, 0xc) = DAT_00b09fcc ? ClampR_9(-FL(cmd, 0x5c), -100.0f, 100.0f) : 0.0f;
    char* p = *(char**)body;
    FL(body, 0x10c) = ClampR_9(FL(body, 0x1c8) * FL(p, 0x1c) * FL(cmd, 0x28) * 0.025f, -FL(p, 0x14), FL(p, 0x14));
    FL(body, 0x104) = fa ? ClampR_9(FL(p, 0x24) * FL(cmd, 0x5c) * 0.025f, -FL(p, 0xc), FL(p, 0xc)) : 0.0f;
    IN(body, 0x120) = 0;
    IN(body, 0x108) = 0;
    b220 = CH(cmd, 0x229);
    if (FL(cmd, 0x9c) >= 0.0f) {
        V3I_9* pp = &pick;
        if (DAT_00b43dd0->Pick(IN(cmd, 0x214), IN(cmd, 0x218), pp, 1, 1))
            { IN(cmd, 0x21c) = pp->x; IN(cmd, 0x220) = pp->y; IN(cmd, 0x224) = pp->z; }
        CH(cmd, 0x229) = 1;
        b220 = 1;
    }
    float dx = tx - px, dy = ty - py, dz = tz - pz;
    float* v = &FL(body, 0xd0);
    float vx = v[0] * 0.3f, vy = v[1] * 0.3f, vz = v[2] * 0.3f;
    float spd = sqrt(vx * vx + vy * vy + vz * vz);
    if (IN(body, 4) == 4) {
        if ((float)sqrt(dx * dx + dy * dy + dz * dz) > 32.0f) {
            IN(body, 0x1cc) = 1;
            IN(body, 4) = 1;
            SyncRotor();
        }
    }
    float sk = spd * 0.001f;
    Tween_9* w = &tw;
    if (sk != w->target) {
        w->cur = w->GetCurrent();
        w->target = sk;
        IN(w, 8) = 0;
        IN(w, 0xc) = 0;
    }
    FL(cmd, 0x238) = (FL(p, 0xc) * 0.0017453292f) * FL(cmd, 0x5c) * 0.01f;
    FL(cmd, 0x234) = FL(p, 0xc) * 0.0017453292f;
    return 1;
}
#pragma code_seg()










// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005399D0
