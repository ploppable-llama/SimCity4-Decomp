//@@block 0054C5B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3_0054C5B0 {
    float x, y, z;
    Vec3_0054C5B0() {}
    Vec3_0054C5B0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_0054C5B0 operator*(float k) const { return Vec3_0054C5B0(x * k, y * k, z * k); }
};
struct Xform_0054C5B0 { unsigned char cnt, fl; char pad[2]; float m[9]; Vec3_0054C5B0 t; float s; };
struct Box_0054C5B0 { float v[6]; Box_0054C5B0(); };
struct Model_0054C5B0 { V4 V1 V1 V1 virtual void getBox(Box_0054C5B0*); };
struct VB_0054C5B0 { V4 V4 V1 virtual void getT(Xform_0054C5B0*); virtual void setT(Xform_0054C5B0*); };
struct Ob_0054C5B0 : virtual VB_0054C5B0 { virtual Model_0054C5B0* model(); };
struct Q_0054C5B0 { V1 V1 virtual void release(); V4 V4 V1 V1 virtual bool on(); };
struct Cfg_0054C5B0 { virtual void get(unsigned, Q_0054C5B0**); V4 V4 V4 virtual bool on(); };
struct R_0054C5B0 { char p[0x26c]; int a; int b; };
struct O { V16 V16 V16 V4 V4 virtual R_0054C5B0* fe0(); };
struct Sim_0054C5B0 { char p[0x30]; O* m30; };
struct Grid_0054C5B0 { V16 V1 virtual void f44(int, int, int*, int*); };
struct Lit_0054C5B0 { char p[0x54]; Vec3_0054C5B0 dir; };
struct Sys_0054C5B0 { V16 V4 V4 V4 V1 V1 virtual void f78(Model_0054C5B0*); };
struct Proc_0054C5B0 { int m0; bool Light(int, int); };
struct Sub_0054C5B0 { V4 V1 V1 V1 virtual unsigned kind(); };
extern bool g_b09968_0054C5B0;
extern Cfg_0054C5B0 *g_b43d44_0054C5B0;
extern Sim_0054C5B0 *g_b21d74_0054C5B0;
extern Grid_0054C5B0 *g_b43d0c_0054C5B0;
extern Lit_0054C5B0 *g_b43dd8_0054C5B0;
extern Sys_0054C5B0 *g_b43dd0_0054C5B0;
extern int g_b43ddc_0054C5B0;
struct ObVec_0054C5B0 {
    Ob_0054C5B0** b; Ob_0054C5B0** e; Ob_0054C5B0** c;
    unsigned size() const { return (unsigned)(e - b); }
    bool empty() const { return b == e; }
    Ob_0054C5B0*& operator[](unsigned i) { return b[i]; }
};
struct Sel0054C5B0_0054C5B0 {
    V64 V64 V64 V1 V1 V1 virtual void v300_0054C5B0(); virtual void v304_0054C5B0();
    Sub_0054C5B0 sub; char p8[0x38]; int m40; int p44; int m48; char p4c[0xc4];
    ObVec_0054C5B0 obs; char p11c[0x1e0]; Ob_0054C5B0* m2fc; Proc_0054C5B0 m300;
    void Run();
};
#pragma code_seg(".text$0054C5B0")
void Sel0054C5B0_0054C5B0::Run()
{
    if (sub.kind() == 0x496e5783 && sub.kind() == 0x897f7ec2)
        return;
    if (!g_b09968_0054C5B0) {
        v304_0054C5B0();
        return;
    }
    bool found = false;
    if (!g_b43d44_0054C5B0->on()) {
        if (m2fc != 0)
            v304_0054C5B0();
        return;
    }
    if (m2fc == 0 && !obs.empty()) {
                Q_0054C5B0 *q = 0;
                g_b43d44_0054C5B0->get(0x98f9bf4, &q);
                if (q) {
                    if (g_b21d74_0054C5B0 && q->on()) {
                        O *o = g_b21d74_0054C5B0->m30;
                        if (o) {
                            R_0054C5B0 *r = o->fe0();
                            if (r) {
                                int a, b;
                                g_b43d0c_0054C5B0->f44(m40, m48, &a, &b);
                                if (r->a == a && r->b == b)
                                    found = true;
                            }
                        }
                    }
                    if (q)
                        q->release();
            if (found && m2fc == 0) {
                v300_0054C5B0();
                return;
            }
        }
    }
    if (m2fc == 0)
        return;
            if (obs.size() <= 1)
                return;
            Ob_0054C5B0 *ob = obs[2];
            Xform_0054C5B0 x;
            x.m[0] = 1.0f; x.m[3] = 0; x.m[6] = 0;
            x.m[1] = 0; x.m[4] = 1.0f; x.m[7] = 0;
            x.m[2] = 0; x.m[5] = 0; x.m[8] = 1.0f;
            x.s = 1.0f;
            x.t.x = 0; x.t.y = 0; x.t.z = 0;
            x.fl = 0;
            x.cnt = 0;
            ob->getT(&x);
            Box_0054C5B0 box;
            ob->model()->getBox(&box);
            float k = (box.v[4] - box.v[1]) * 1.25f;
            Vec3_0054C5B0 d = g_b43dd8_0054C5B0->dir * k;
            x.fl |= 1;
            x.cnt++;
            Vec3_0054C5B0 r(x.t.x - d.x, x.t.y - d.y, x.t.z - d.z);
            x.t.x = r.x; x.t.y = r.y; x.t.z = r.z;
            m2fc->setT(&x);
            Sys_0054C5B0 *sy = g_b43dd0_0054C5B0;
            sy->f78(m2fc->model());
            if (m300.m0 != 0)
                m300.Light(g_b43ddc_0054C5B0, 0);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
