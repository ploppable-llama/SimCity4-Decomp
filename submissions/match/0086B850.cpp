// flags: vc70
struct Ctx_86B850 { char p[0x3c]; int x3c; };
struct Obj_86B850 { int (__cdecl *fn)(Obj_86B850 *o, int a, int b, Ctx_86B850 *c, int z); };
struct Vol_86B850 { int x0; float cur[4]; float tgt[4]; float curM; float tgtM; int x2c; Obj_86B850 *obj; };
struct Mix { char x; unsigned char nch; char p[9]; char master; char p2[0x118]; int count; Ctx_86B850 *ctx; int p3[4]; void *out[8]; };
extern Mix g_b52884;
#define g_B529A8 g_b52884.count
#define g_B529AC g_b52884.ctx
#define g_B529C0 g_b52884.out
#define g_nch_B52885 g_b52884.nch
#define g_master_B5288F g_b52884.master
extern char g_B53020[];
extern void (__cdecl *g_set_B52A7C)(int a, float v, Ctx_86B850 *c, void *p);
void __cdecl Ramp_86B610(float from, float to, Ctx_86B850 *c, void *p);
#pragma code_seg(".text$0086B850")
int __cdecl Vol_0086B850(Vol_86B850 *s)
{
    int i;
    if (s->obj->fn(s->obj, 0x10, g_B529A8, g_B529AC, 0) <= 0) {
        s->curM = s->tgtM;
        for (i = 0; i < g_nch_B52885; i++)
            s->cur[i] = s->tgt[i];
        return 0;
    }
    s->x2c = g_B529AC->x3c;
    if (g_master_B5288F) {
        if (s->curM != s->tgtM) {
            Ramp_86B610(s->curM, s->tgtM, g_B529AC, g_B53020);
            s->curM = s->tgtM;
        } else if (s->tgtM != 0.0f) {
            g_set_B52A7C(0x10, s->tgtM, g_B529AC, g_B53020);
        }
    }
    for (i = 0; i < g_nch_B52885; i++) {
        if (s->cur[i] != s->tgt[i]) {
            Ramp_86B610(s->cur[i], s->tgt[i], g_B529AC, g_B529C0[i]);
            s->cur[i] = s->tgt[i];
        } else if (s->tgt[i] != 0.0f) {
            g_set_B52A7C(0x10, s->tgt[i], g_B529AC, g_B529C0[i]);
        }
    }
    return 0x10;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086B850
// submitted: noratheexplora; model Claude Opus 5.6
