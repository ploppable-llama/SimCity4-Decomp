//@@block 004B8AB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G7Ref_004B8AB0 { virtual void q0_004B8AB0(); virtual void AddRef(); };
struct G7SvcA_004B8AB0 { V64 V16 V1 V1 V1 virtual int get(); };           // slot 83
struct G7SvcB_004B8AB0 { V16 V16 virtual void post(G7Ref_004B8AB0*, int, int); };       // slot 32
struct G7SvcC_004B8AB0 { V16 V16 V4 virtual G7Ref_004B8AB0* make(); }; // slot 36
struct G7Q_004B8AB0 { int a, b, c, d; __forceinline G7Q_004B8AB0& operator=(const G7Q_004B8AB0& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
struct G7Z_004B8AB0 { char pad_0xad[0x50]; G7Q_004B8AB0 q50, q60; char pad_0xad2[0x20]; G7Q_004B8AB0 q90, qa0; };
struct G7O3_004B8AB0 { char pad_0xad[0x54]; G7Z_004B8AB0* z; };
struct G7O2_004B8AB0 { V4 V4 V1 V1 virtual G7O3_004B8AB0* get(); };                     // slot 10
struct G7O1_004B8AB0 { V1 V1 V1 V1 virtual G7O2_004B8AB0* get(); };                     // slot 4
struct G7Ev_004B8AB0 { V4 V4 V1 V1 virtual void set(int); };                    // slot 10
struct G7Obj50_004B8AB0 : G7Ref_004B8AB0 { G7Obj50_004B8AB0* FUN_007dcc10(); void FUN_007dc1a0(int); void FUN_007dc1b0(int); void FUN_007dc200(); void FUN_007dc1d0(float, float); };
struct G7Obj0c_004B8AB0 { int vt0, vt1, x; void FUN_005ea080(); };
extern G7Ref_004B8AB0 *DAT_00b43d64, *DAT_00b43cec, *DAT_00b43d00, *DAT_00b43d08, *DAT_00b43d0c_004B8AB0;
extern G7SvcA_004B8AB0* DAT_00b43cf4_004B8AB0;
extern G7SvcB_004B8AB0* DAT_00b43dd0_004B8AB0;
extern G7SvcC_004B8AB0* DAT_00b43d68_004B8AB0;
extern char PTR_a90180[], PTR_a90168_004B8AB0[];
void __cdecl FUN_005fb1d0_004B8AB0();
void* __cdecl FUN_005e55e0_004B8AB0(unsigned);
G7Ev_004B8AB0* __cdecl FUN_00602160_004B8AB0();
struct G7Main_004B8AB0 {
    char pad_0xad0[4]; char done; char pad_0xad5[7]; int id0, id1; char pad_0xad14[8]; G7O1_004B8AB0* o1c; char pad_0xad20[8];
    G7Ref_004B8AB0 *r28, *r2c, *r30, *r34, *r38, *r3c, *r40; char pad_0xad44[0x4c];
    G7Obj50_004B8AB0* o90; int pad94; G7Q_004B8AB0 q98, qa8, qb8, qc8;
    bool Init();
};
#pragma code_seg(".text$004B8AB0")
bool G7Main_004B8AB0::Init()
{
    if (!done) {
        id0 = 0x46ddb5f1;
        id1 = 0xe1855adc;
        FUN_005fb1d0_004B8AB0();
        if (o90 == 0) {
            G7Obj50_004B8AB0* o = (G7Obj50_004B8AB0*)FUN_005e55e0_004B8AB0(0x50);
            o = o ? o->FUN_007dcc10() : 0;
            o90 = o;
            o->AddRef();
            o90->FUN_007dc1a0(0);
            o90->FUN_007dc1b0(DAT_00b43cf4_004B8AB0->get());
            o90->FUN_007dc200();
            o90->FUN_007dc1d0(16.0f, 16.0f);
            if (DAT_00b43dd0_004B8AB0) DAT_00b43dd0_004B8AB0->post(o90, 5, 1000);
            G7Ev_004B8AB0* e = FUN_00602160_004B8AB0();
            if (e) e->set(0);
        }
        if (r28 == 0) { r28 = DAT_00b43d64; r28->AddRef(); }
        if (r2c == 0) { r2c = DAT_00b43cec; r2c->AddRef(); }
        if (r30 == 0) { r30 = DAT_00b43d00; r30->AddRef(); }
        if (r34 == 0) { r34 = DAT_00b43d68_004B8AB0->make(); r34->AddRef(); }
        if (r38 == 0) { r38 = DAT_00b43d08; r38->AddRef(); }
        if (r3c == 0) {
            G7Obj0c_004B8AB0* n = (G7Obj0c_004B8AB0*)FUN_005e55e0_004B8AB0(0xc);
            G7Ref_004B8AB0* p;
            if (n) { n->FUN_005ea080(); n->vt0 = (int)PTR_a90180; n->vt1 = (int)PTR_a90168_004B8AB0; p = (G7Ref_004B8AB0*)n; }
            else p = 0;
            r3c = p;
            p->AddRef();
        }
        if (r40 == 0) { r40 = DAT_00b43d0c_004B8AB0; r40->AddRef(); }
        G7O3_004B8AB0* o3 = o1c->get()->get();
        q98 = o3->z->q50;
        qa8 = o3->z->q60;
        qb8 = o3->z->q90;
        qc8 = o3->z->qa0;
    }
    return true;
}
#pragma code_seg()
