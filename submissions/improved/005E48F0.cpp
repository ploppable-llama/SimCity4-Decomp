//@@block 005E48F0
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct Cv5E { float Get(float); };
struct Nd5E { Nd5E *next, *prev; Cv5E cv; };
struct Ls5E { Nd5E *head; };
struct Rw5E { unsigned char *b, *e, *c; };
struct RwF5E { float *b, *e, *c; };
struct G5E { Rw5E *rows; };
struct GF5E { RwF5E *rows; };
struct Mp5E { V4 V4 V1 V1 virtual int W(); V1 virtual int NX(); virtual int NZ(); virtual float CS(); V4 V4 V1 virtual GF5E *Grid(); };
struct P11_5E { V16 V4 V4 virtual G5E *Grid(); };
struct P12_5E { V16 V4 V1 V1 virtual short Has(int, int); };
struct P1_5E { V4 V1 V1 V1 virtual unsigned char Val(int, int); };
#pragma code_seg(".text$005E48F0")
void __cdecl FUN_005e48f0(P1_5E *o1, Mp5E *m, Ls5E *l2, float cx, float cz, float r, Ls5E *l1, float str,
                          float cap, int base, P11_5E *o11, P12_5E *o12, float *acc)
{
    int w = m->W();
    float cs = m->CS();
    float inv = 1.0f / cs;
    int x0 = (int)((cx - r) * inv);
    int x1 = (int)((cx + r) * inv);
    int z0 = (int)((cz - r) * inv);
    int z1 = (int)((cz + r) * inv);
    if (x0 < 0)
        x0 = 0;
    if (x1 >= m->NX())
        x1 = m->NX() - 1;
    if (z0 < 0)
        z0 = 0;
    if (z1 >= m->NZ())
        z1 = m->NZ() - 1;
    G5E *g = o11->Grid();
    GF5E *gf = m->Grid();
    float half = cs * 0.5f;
    float fx = (float)x0 * cs + half;
    for (int x = x0; x <= x1; x++) {
        float fz = (float)z0 * cs + half;
        for (int z = z0; z <= z1; z++) {
            if (o12->Has(x, z)) {
                float dx = fx - cx;
                float dz = fz - cz;
                float d = (float)sqrt(dz * dz + dx * dx);
                if (d <= r) {
                    float f = 1.0f;
                    Nd5E *n;
                    for (n = l1->head->next; n != l1->head; n = n->next)
                        f = n->cv.Get(1.0f - (r - d) / r) * f * 0.01f;
                    if (o1) {
                        for (n = l2->head->next; n != l2->head; n = n->next)
                            f = n->cv.Get((float)o1->Val(x * w, z * w)) * f * 0.01f;
                    }
                    float e = f * str;
                    unsigned short cnt = o12->Has(x, z);
                    float gv = (float)g->rows[x].b[z];
                    if (gv != 0.0f) {
                        float q = (float)base / gv;
                        e = e * q;
                        cnt = (unsigned short)(int)((float)cnt * q);
                    }
                    *acc += (float)cnt * e;
                    float *cell = &gf->rows[x].b[z];
                    float nv = e + *cell;
                    if (nv > cap)
                        *cell = cap;
                    else
                        *cell = nv;
                }
                fz += cs;
            }
        }
        fx += cs;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005E48F0
