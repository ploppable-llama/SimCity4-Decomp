//@@block 0050AFD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3_0050AFD0 {
    float x, y, z;
    Vec3_0050AFD0() {}
    Vec3_0050AFD0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_0050AFD0 operator*(float k) const { return Vec3_0050AFD0(x * k, y * k, z * k); }
};
struct Xform_0050AFD0 { unsigned char cnt, fl; char pad[2]; float m[9]; Vec3_0050AFD0 t; float s; };
struct Box_0050AFD0 { float v[6]; Box_0050AFD0(); };
struct Model_0050AFD0 { V4 V1 V1 V1 virtual void getBox(Box_0050AFD0*); };
struct VB_0050AFD0 { V4 V4 V1 virtual void getT(Xform_0050AFD0*); virtual void setT(Xform_0050AFD0*); };
struct Ob_0050AFD0 : virtual VB_0050AFD0 { virtual Model_0050AFD0* model(); };
struct Q_0050AFD0 { V1 V1 virtual void release(); V4 V4 V1 V1 virtual bool on(); };
struct Cfg_0050AFD0 { virtual void get(unsigned, Q_0050AFD0**); V4 V4 V4 virtual bool on(); };
struct R_0050AFD0 { char p[0x26c]; int a; int b; };
struct O { V16 V16 V16 V4 V4 V1 virtual R_0050AFD0* fe4(int); };
struct Sim_0050AFD0 { char p[0x30]; O* m30; };
struct Grid_0050AFD0 { V16 V1 virtual void f44(int, int, int*, int*); };
struct Lit_0050AFD0 { char p[0x54]; Vec3_0050AFD0 dir; };
struct Sys_0050AFD0 { V16 V4 V4 V4 V1 V1 virtual void f78(Model_0050AFD0*); };
struct Proc_0050AFD0 { int m0; bool Light(int, int); };
struct Sub_0050AFD0 { V4 V1 V1 V1 virtual unsigned kind(); };
extern bool g_b09968_0050AFD0;
extern Cfg_0050AFD0 *g_b43d44_0050AFD0;
extern Sim_0050AFD0 *g_b21d74_0050AFD0;
extern Grid_0050AFD0 *g_b43d0c_0050AFD0;
extern Lit_0050AFD0 *g_b43dd8_0050AFD0;
extern Sys_0050AFD0 *g_b43dd0_0050AFD0;
extern int g_b43ddc_0050AFD0;
struct ObVec_0050AFD0 {
    Ob_0050AFD0** b; Ob_0050AFD0** e; Ob_0050AFD0** c;
    unsigned size() const { return (unsigned)(e - b); }
    bool empty() const { return b == e; }
    Ob_0050AFD0*& operator[](unsigned i) { return b[i]; }
};
struct Sel0050AFD0_0050AFD0 {
    V64 V16 V16 V16 V4 V4 V4 V1 V1 virtual void v300_0050AFD0(); virtual void v304_0050AFD0();
    Sub_0050AFD0 sub; char p8[0x38]; int m40; int p44; int m48; char p4c[0x80]; Ob_0050AFD0* mcc; Proc_0050AFD0 md0; char pd4[0x3c];
    ObVec_0050AFD0 obs;
    void UpdateGhostModel();
};
#pragma code_seg(".text$0050AFD0")
void Sel0050AFD0_0050AFD0::UpdateGhostModel()
{
    if (sub.kind() == 0x496e5783 && sub.kind() == 0x897f7ec2)
        return;
    if (!g_b09968_0050AFD0) {
        v304_0050AFD0();
        return;
    }
    bool found = false;
    if (!g_b43d44_0050AFD0->on()) {
        if (mcc != 0)
            v304_0050AFD0();
        return;
    }
    if (mcc == 0 && !obs.empty()) {
                Q_0050AFD0 *q = 0;
                g_b43d44_0050AFD0->get(0x98f9bf4, &q);
                if (q) {
                    if (g_b21d74_0050AFD0 && q->on()) {
                        O *o = g_b21d74_0050AFD0->m30;
                        if (o) {
                            R_0050AFD0 *r = o->fe4(0x10);
                            if (r) {
                                int a, b;
                                g_b43d0c_0050AFD0->f44(m40, m48, &a, &b);
                                if (r->a == a && r->b == b)
                                    found = true;
                            }
                        }
                    }
                    if (q)
                        q->release();
            if (found && mcc == 0) {
                v300_0050AFD0();
                return;
            }
        }
    }
    if (mcc == 0)
        return;
            if (obs.empty())
                return;
            Ob_0050AFD0 *ob = obs[0];
            Xform_0050AFD0 x;
            x.m[0] = 1.0f; x.m[3] = 0; x.m[6] = 0;
            x.m[1] = 0; x.m[4] = 1.0f; x.m[7] = 0;
            x.m[2] = 0; x.m[5] = 0; x.m[8] = 1.0f;
            x.s = 1.0f;
            x.t.x = 0; x.t.y = 0; x.t.z = 0;
            x.fl = 0;
            x.cnt = 0;
            ob->getT(&x);
            Box_0050AFD0 box;
            ob->model()->getBox(&box);
            float k = (box.v[4] - box.v[1]) * 1.5f;
            Vec3_0050AFD0 d = g_b43dd8_0050AFD0->dir * k;
            x.fl |= 1;
            x.cnt++;
            Vec3_0050AFD0 r(x.t.x - d.x, x.t.y - d.y, x.t.z - d.z);
            x.t.x = r.x; x.t.y = r.y; x.t.z = r.z;
            mcc->setT(&x);
            Sys_0050AFD0 *sy = g_b43dd0_0050AFD0;
            sy->f78(mcc->model());
            if (md0.m0 != 0)
                md0.Light(g_b43ddc_0050AFD0, 0);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
