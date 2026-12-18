//@@block 00535180
extern const float g_one_b09b34;
struct DVec { float x, y, z; };
struct DXf { unsigned char b0, b1; char pad[2]; float m[9]; float t[3]; float s; };
struct DModel { char p[0x24]; DXf xf; };
struct DDesc { char p0[0xc]; float maxRoll; char p10[4]; float maxPitch; char p18[4]; float k1c; char p20[4]; float k24; };
struct DBody {
    DDesc* desc; char p4[0x94 - 4]; DModel* model; char p98[0xd0 - 0x98]; float vx, vy, vz;
    char pdc[0x104 - 0xdc]; float out104; char p108[4]; float out10c; char p110[0x1c8 - 0x110]; float k1c8;
};
struct DHeli { char p0[0x254]; DBody* body; float* ctl; void AI_ControlMaintainPositionXZ(float dt); };
__forceinline float DClamp(float v, float lo, float hi) { return (v < lo) ? lo : ((v > hi) ? hi : v); }
#pragma code_seg(".text$00535180")
void DHeli::AI_ControlMaintainPositionXZ(float dt)
{
    float inv = 0.0f;
    DBody* b = body;
    float* c = ctl;
    DVec v; v.x = b->vx * 0.3f; v.y = 0.0f; v.z = b->vz * 0.3f;
    DXf& xf = b->model->xf;
    DVec l;
    l.x = v.x * xf.m[0] + v.y * xf.m[3] + v.z * xf.m[6];
    l.y = v.x * xf.m[1] + v.y * xf.m[4] + v.z * xf.m[7];
    l.z = v.x * xf.m[2] + v.y * xf.m[5] + v.z * xf.m[8];
    inv = g_one_b09b34 / xf.s;
    float x = c[0];
    l.x = l.x * inv; l.y = l.y * inv; l.z = l.z * inv;
    dt = dt * 100.0f;
    x = DClamp(l.x * 10.0f - x, -dt, dt) + x;
    float y = -c[1];
    y = DClamp(l.z * -10.0f - y, -dt, dt) + y;
    float h = c[3];
    float hn = DClamp(-h, -dt, dt) + h;
    ctl[0] = x;
    ctl[1] = -y;
    ctl[2 + 1] = hn;
    DDesc* d = body->desc;
    body->out10c = DClamp(body->k1c8 * d->k1c * y * 0.025f, -d->maxPitch, d->maxPitch);
    body->out104 = DClamp(x * d->k24 * 0.025f, -d->maxRoll, d->maxRoll);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00535180
