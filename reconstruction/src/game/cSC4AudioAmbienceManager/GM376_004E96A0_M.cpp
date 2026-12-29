typedef unsigned u32;
struct R376i_004E96A0;
struct Svc376i_004E96A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(void *t); virtual void v5(u32 a, u32 b, R376i_004E96A0 *r); };
struct Q376i_004E96A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(void *t, u32 id); };
struct R376i_004E96A0 { Q376i_004E96A0 *p; void D(); };
struct U376i_004E96A0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct M376i_004E96A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(void *t); };
extern Svc376i_004E96A0 *g376i;
Svc376i_004E96A0 *__cdecl Get376i();
struct cSC4AudioAmbienceManager_004E96A0 { char pad_0xad[4]; char m4[0x8]; char mc[0x10]; U376i_004E96A0 *m1c; M376i_004E96A0 *m20; char pad_0xad2[0xf4]; U376i_004E96A0 *m118; char F4e9660(); bool Shutdown(); };
#pragma code_seg(".text$004E96A0")
bool cSC4AudioAmbienceManager_004E96A0::Shutdown() {
    if (!g376i) {
        g376i = Get376i();
        if (!g376i) return 0;
    }
    g376i->v4(this);
    if (m20) m20->v16((char *)this + 0xc);
    R376i_004E96A0 r;
    r.p = 0;
    Svc376i_004E96A0 *s = Get376i();
    if (s) s->v5(0x4fa845b, 0x652294c7, &r);
    if (r.p) {
        void *q = (char *)this + 4;
        r.p->v6(q, 0x4348b111);
        r.p->v6(q, 0x8a878385);
        r.p->v6(q, 0x26d31ec1);
        r.p->v6(q, 0x26d31ec2);
        r.p->v6(q, 0x8a4a69c7);
        r.p->v6(q, 0x99ef1142);
        r.p->v6(q, 0x99ef1146);
        r.p->v6(q, 0x99ef1143);
        r.p->v6(q, 0xe8bda2e7);
        r.p->v6(q, 0xe99b3d4d);
        r.p->v6(q, 0x9d92fc3);
        r.p->v6(q, 0xc53d10aa);
    }
    F4e9660();
    if (m1c) { U376i_004E96A0 *t = m1c; m1c = 0; t->Release(); }
    if (m118) { U376i_004E96A0 *t = m118; m118 = 0; t->Release(); }
    r.D();
    return 1;
}
#pragma code_seg()
