//@@block 004FAAF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
struct V3_4FA { float x, y, z; };
extern float g_b21af8_4FA;
struct ITer_4FA { V4 V4 V1 V1 V1 virtual bool Inside(float, float); V1 virtual float Alt(float, float); V4 V4 V4 V1 V1 V1 virtual float Def(); };
struct IProps_4FA { V16 V4 V1 V1 virtual bool Has(u32); };
struct IOcc_4FA { V4 V1 virtual IProps_4FA* Props(); V4 virtual void SetPos(V3_4FA*); V16 V16 V4 V4 V1 virtual void Anim(u32, u32, float, u32, u32, u32, u32); char pad_0xad[0x1e0]; u32 m1e4; };
struct R4_4FA { u32 v; R4_4FA() {} };
struct IA_4FA { V16 V4 V1 V1 virtual bool Has(u32); V1 V1 virtual R4_4FA Get(u32); };
struct IB_4FA { V4 V1 V1 V1 virtual bool Has(u32); V1 V1 virtual R4_4FA Get(u32); };
extern IA_4FA* g_b43d98_4FA; extern IB_4FA* g_b43d78_4FA; extern u32 g_b098dc_4FA; extern ITer_4FA* g_b43cf4_4FA;
struct Lot_4FA { u32 m0; u32 m4; };
struct X_4FA { V16 V1 V1 V1 virtual bool Find(u32, V3_4FA*); IOcc_4FA* Dispatch(IOcc_4FA* o, Lot_4FA* l, u32 a3, u32 a4, u32 a5); };
#pragma code_seg(".text$004FAAF0")
IOcc_4FA* X_4FA::Dispatch(IOcc_4FA* o, Lot_4FA* lot, u32 a3, u32 a4, u32 a5)
{
    if (o) {
        V3_4FA v;
        v.x = g_b21af8_4FA; v.y = g_b21af8_4FA; v.z = g_b21af8_4FA;
        if (!Find(a3, &v)) return 0;
        ITer_4FA* t = g_b43cf4_4FA;
        v.y = (t->Inside(v.x, v.z) ? t->Alt(v.x, v.z) : t->Def()) + 200.0f;
        o->SetPos(&v);
        bool f = o->Props()->Has(0x4301);
        u32 val = g_b098dc_4FA;
        if (lot->m0 == 0) {
            u32 id = lot->m4;
            if (id) {
                if (f) { IA_4FA* a = g_b43d98_4FA; if (a->Has(id)) val = a->Get(id).v; }
                else { IB_4FA* b = g_b43d78_4FA; if (b->Has(id)) val = b->Get(id).v; }
            }
        }
        o->m1e4 = val;
        if (f) {
            o->Anim(0x35, 0, 10000.0f, 0, 0, 0, 0);
            o->Anim(0x33, 0, -1.0f, 0, 0, 0, 0);
        } else {
            o->Anim(0x39, 0, -1.0f, 0, 0, 0, 0);
        }
    }
    return o;
}
#pragma code_seg()



