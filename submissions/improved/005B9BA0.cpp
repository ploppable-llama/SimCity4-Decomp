struct V3 { float x, y, z;
    __forceinline V3() {}
    __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
    __forceinline V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    __forceinline V3& operator+=(const V3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    __forceinline V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
__forceinline V3 operator*(float s, const V3& v) { return V3(s * v.x, s * v.y, s * v.z); }
struct Particle { char alive; char pad[3]; float age; float life; V3 pos; float m18; V3 vel; };
struct Flags { unsigned v; Flags operator&(unsigned m) const { Flags f; f.v = v & m; return f; } operator bool() const { return v != 0; } };
struct EffectDesc { Flags flags; char pad[0xfc]; float drag; };
extern unsigned g_particleMask;
struct cSC4ParticlesEffect {
    char pad[0x24]; EffectDesc* desc; char pad2[0x13c - 0x28]; V3 grav;
    char UpdateParticlePhysics(Particle* p, float dt);
    char UpdateOther(Particle* p, float dt);
};
#pragma code_seg(".text$005B9BA0")
char cSC4ParticlesEffect::UpdateParticlePhysics(Particle* p, float dt)
{
    if (desc->flags & g_particleMask)
        return UpdateOther(p, dt);
    p->age += dt;
    if (p->age >= p->life) {
        p->alive = 0;
        return 0;
    }
    V3 old(p->vel.x, p->vel.y, p->vel.z);
    V3 a = dt * grav;
    float vx = p->vel.x += a.x;
    float vy = p->vel.y += a.y;
    float vz = p->vel.z += a.z;
    float k = 1.0f - dt * desc->drag;
    p->vel.x = vx *= k;
    p->vel.y = vy *= k;
    p->vel.z = vz *= k;
    p->pos += (V3(vx, vy, vz) + old) * (dt * 0.5);
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 005B9BA0
