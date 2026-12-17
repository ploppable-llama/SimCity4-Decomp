//@@block 005B9790
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3 {
    float x, y, z;
    float LengthSq() const { return z * z + y * y + x * x; }
    Vec3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
__forceinline const float &MinRef(const float &a, const float &b) { return b < a ? b : a; }
// float -> int floor via the 1.5 * 2^23 bias trick
__forceinline int FloorToInt(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if ((float)j == f) i = j;
    return i;
}
struct FloatCurve {
    float *start, *finish, *eos;
    // linear interpolation of the sample table at t in [0,1]
    __forceinline float Sample(float t) const
    {
        unsigned last = (unsigned)(finish - start) - 1;
        if (last == 0) return start[0];
        float f = (float)last * t;
        unsigned i = (unsigned)FloorToInt(f);
        float frac = f - (float)i;
        if (frac > 0.0f) return (start[i + 1] - start[i]) * frac + start[i];
        return start[i];
    }
};
static const float kMaxStep = 1.0f / 15.0f;
struct ParticleDesc {
    unsigned flags;
    unsigned flags2;
    char pad_0x8[0xf8];
    float damping;              // +0x100
    char pad_0x104[0xa0];
    FloatCurve attractorCurve;  // +0x1a4
    float attractorRange;       // +0x1b0
    bool Bit(int n) const { return (bool)((flags >> n) & 1); }
};
struct Particle {
    bool alive;
    float age;
    float lifetime;
    Vec3 pos;
    float pad_0x18;
    Vec3 vel;
};
// TODO(layout): only the members this function touches
struct cSC4ParticlesEffect {
    char pad_0x0[0x24];
    ParticleDesc *desc;
    char pad_0x28[0xa0];
    float rot[9];       // +0xc8
    Vec3 trans;         // +0xec
    float scale;        // +0xf8
    char pad_0xfc[0x40];
    Vec3 gravity;       // +0x13c
    char pad_0x148[0x30];
    Vec3 attractor;     // +0x178
    char pad_0x184[0x70];
    float worldX;       // +0x1f4
    float worldZ;       // +0x1f8
    void ApplyTractor(Particle *p, float step);
    bool CollideTerrain(Particle *p, Vec3 *world, float step);
    void CollideBuildings(Particle *p);
    bool UpdateParticlePhysicsExtra(Particle *p, float dt);
};
#pragma code_seg(".text$005B9790")
bool cSC4ParticlesEffect::UpdateParticlePhysicsExtra(Particle *p, float dt)
{
    float age;
    age = dt + p->age;
    p->age = age;
    if (p->lifetime <= age)
    {
        p->alive = false;
        return false;
    }
    do
    {
        float step = MinRef(dt, kMaxStep);
        if (desc->Bit(28))
        {
            ApplyTractor(p, step);
        }
        else
        {
            Vec3 move;
            move.x = step * p->vel.x;
            move.y = step * p->vel.y;
            move.z = step * p->vel.z;
            p->pos.x += move.x;
            p->pos.y += move.y;
            p->pos.z += move.z;
        }
        Vec3 g;
        g.x = step * gravity.x;
        g.y = step * gravity.y;
        g.z = step * gravity.z;
        float vx = g.x + p->vel.x;
        float vy = g.y + p->vel.y;
        float vz = g.z + p->vel.z;
        p->vel.x = vx;
        p->vel.y = vy;
        p->vel.z = vz;
        ParticleDesc *d0 = desc;
        if (d0->Bit(27))
        {
            Vec3 dir;
            dir.x = attractor.x - p->pos.x;
            dir.y = attractor.y - p->pos.y;
            dir.z = attractor.z - p->pos.z;
            float lenSq = dir.LengthSq();
            if (lenSq > 0.0f)
            {
                float len = (float)sqrt(lenSq);
                float inv = 1.0f / len;
                dir *= inv;
                float r = len / d0->attractorRange;
                float pull = d0->attractorCurve.Sample(MinRef(r, 1.0f));
                Vec3 force;
                force.x = dir.x * pull;
                force.y = dir.y * pull;
                force.z = dir.z * pull;
                p->vel.x = vx + force.x;
                p->vel.y = vy + force.y;
                p->vel.z = vz + force.z;
            }
        }
        float damp = 1.0f - dt * desc->damping;
        p->vel.x = damp * p->vel.x;
        p->vel.y = damp * p->vel.y;
        p->vel.z = damp * p->vel.z;
        float x = p->pos.x, y = p->pos.y, z = p->pos.z;
        Vec3 r;
        r.x = z * rot[2] + y * rot[1] + x * rot[0];
        r.y = x * rot[3] + z * rot[5] + y * rot[4];
        r.z = z * rot[8] + y * rot[7] + x * rot[6];
        float s = scale;
        Vec3 world;
        world.x = r.x * s;
        world.y = r.y * s;
        world.z = r.z * s;
        world.x += trans.x;
        world.y += trans.y;
        world.z += trans.z;
        if (world.x > 0.0f && world.z > 0.0f && world.x < worldX && world.z < worldZ)
        {
            if (desc->Bit(8) || desc->Bit(10))
            {
                if (!CollideTerrain(p, &world, step))
                {
                    p->alive = false;
                    return false;
                }
            }
        }
        else if (desc->Bit(11))
        {
            p->alive = false;
            return false;
        }
        dt -= step;
    }
    while (0.0 < dt);
    if (desc->flags2 & 1)
    {
        CollideBuildings(p);
    }
    return p->alive;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005B9790
