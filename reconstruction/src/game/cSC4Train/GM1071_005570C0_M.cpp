//@@block 005570C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct KHParams { char pad_0xad[0x10]; float fwd; float back; };
struct KHTmpl { KHParams *GetParams(); };
struct KHGroup { char pad_0xad[0xc]; KHTmpl *tmpl; char pad_0x10[0x64 - 0x10]; KHParams *params; };
struct KHCmd { char pad_0xad[0x28]; float speed; char pad_0x2c[0x7c - 0x2c]; float accel; float brake; };
struct KHAuto { V64 V1 V1 V1 virtual KHGroup *Group(); bool TranslatePlayerDriveCommands(KHCmd *c, float dt); };
struct KHTrain : KHAuto { bool TranslatePlayerDriveCommands(KHCmd *c, float dt); };
#pragma code_seg(".text$005570C0")
bool KHTrain::TranslatePlayerDriveCommands(KHCmd *c, float dt)
{
    KHAuto::TranslatePlayerDriveCommands(c, dt);
    dt *= 0.001f;
    KHGroup *g = Group();
    if (!g) return false;
    KHParams *p = g->params;
    if (!p) {
        if (!g->tmpl) return false;
        p = g->tmpl->GetParams();
        if (!p) return false;
    }
    if (c->accel >= 0.0f) {
        c->speed += dt * p->fwd;
        return true;
    }
    if (c->brake >= 0.0f) {
        c->speed -= dt * p->back;
        return true;
    }
    c->speed = 0;
    return true;
}
#pragma code_seg()




