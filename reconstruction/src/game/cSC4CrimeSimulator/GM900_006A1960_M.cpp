//@@block 006A1960
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct V3_6A19 { int x, y, z; V3_6A19() : x(0), y(0), z(0) {} };
struct E_6A19 { int cx; int cz; int type; char flag; V3_6A19 pos; };
struct EA_6A19 { E_6A19* b; void resize(int, const E_6A19&); };
struct P_6A19 { float x, y, z; };
struct O_6A19 { V4 V4 V4 V1 V1 V1 virtual void F15(P_6A19*); };
struct I_6A19 { O_6A19* o; int m4; char pad_0x8[0x1c - 8]; V3_6A19 pos; char m28; };
struct G_6A19 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void F95(float, float, int*, int*); };
extern G_6A19* DAT_00b43cec;
struct cSC4CrimeSimulator_006A1960 { char p[0x70]; I_6A19** vb; I_6A19** ve; bool GetCrimeIncidentArray(EA_6A19* out); };
#pragma code_seg(".text$006A1960")
bool cSC4CrimeSimulator_006A1960::GetCrimeIncidentArray(EA_6A19* out)
{
    G_6A19* g = DAT_00b43cec;
    int n = ve - vb;
    out->resize(n, E_6A19());
    for (int i = 0; i < n; i++) {
        I_6A19* c = vb[i];
        if (c && c->o) {
            P_6A19 p;
            c->o->F15(&p);
            E_6A19* e = &out->b[i];
            g->F95(p.x, p.z, &e->cx, &e->cz);
            V3_6A19* dp = &out->b[i].pos;
            dp->x = c->pos.x;
            dp->y = c->pos.y;
            dp->z = c->pos.z;
            out->b[i].type = c->m4;
            out->b[i].flag = c->m28;
        }
    }
    return n > 0;
}
#pragma code_seg()







