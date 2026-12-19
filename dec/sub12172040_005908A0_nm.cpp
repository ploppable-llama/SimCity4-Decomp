//@@block 005908A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Pos_005908A0 { float x, z; };
struct V3_005908A0 { float x, y, z; };
struct ListA_005908A0 { char p[12]; ListA_005908A0 &operator=(const ListA_005908A0 &); };
struct ListB_005908A0 { char p[12]; ListB_005908A0 &operator=(const ListB_005908A0 &); };
struct Anim_005908A0 { ListA_005908A0 a; ListB_005908A0 b; float duration; };
struct Effect_005908A0 { unsigned flags; __forceinline bool Has(int n) const { return (flags >> n) & 1; } int p[3]; unsigned arg; int idx; };
struct EffectGroup_005908A0 { char p[0x14]; Effect_005908A0 *begin; Effect_005908A0 *end; char q[0x38 - 0x1c]; };
struct Sound_005908A0 { char p[0x28]; };
struct SoundMgr_005908A0 { V16 V16 V4 V4 V1 V1 virtual int Play(Sound_005908A0 *, Pos_005908A0 *); };
extern SoundMgr_005908A0 *g_soundMgr_b43dd0_005908A0;
struct Occ_005908A0 {
    char p0[0x20]; int group; char p24[0x14];
    float m[12];
    float scale;
    char p6c[0x94 - 0x6c];
    float px, py, pz;
    char pa0[0x144 - 0xa0];
    int soundID;
    __forceinline V3_005908A0 WorldPos() const {
        V3_005908A0 wp;
        wp.x = pz * m[2] + py * m[1] + px * m[0];
        wp.z = pz * m[8] + py * m[7] + px * m[6];
        wp.x = wp.x * scale;
        wp.z = wp.z * scale;
        wp.x = wp.x + m[9];
        wp.z = wp.z + m[11];
        return wp;
    }
};
struct EffectsMgr_005908A0 {
    char p0[0xac];
    EffectGroup_005908A0 *groups;
    char pb0[0x12c - 0xb0];
    Sound_005908A0 *sounds;
    char p130[0x14c - 0x130];
    Anim_005908A0 *anims;
    char p150[0xd28 - 0x150];
    ListA_005908A0 curA;
    ListB_005908A0 curB;
    float curDuration;
    int curTime;
    float curRate;
    bool curDone;
    void StartAnim(const Anim_005908A0 *a, const Pos_005908A0 *p, unsigned arg);
    void StartAnimAt(Anim_005908A0 *a);
    void Trigger(Occ_005908A0 *o);
};

#pragma code_seg(".text$005908A0")
void EffectsMgr_005908A0::Trigger(Occ_005908A0 *o)
{
    float x = o->px, y = o->py, z = o->pz;
    V3_005908A0 wp;
    wp.x = z * o->m[2] + y * o->m[1] + x * o->m[0];
    wp.z = z * o->m[8] + y * o->m[7] + x * o->m[6];
    float sc = o->scale;
    wp.x = wp.x * sc;
    wp.z = wp.z * sc;
    wp.x = wp.x + o->m[9];
    wp.z = wp.z + o->m[11];
    o->soundID = 0;
    EffectGroup_005908A0 *g = &groups[o->group];
    for (Effect_005908A0 *e = g->begin; e != g->end; ++e) {
        if (e->Has(0)) {
            SoundMgr_005908A0 *m = g_soundMgr_b43dd0_005908A0;
            if (e->Has(1)) {
                Pos_005908A0 t; t.x = wp.x; t.z = wp.z;
                o->soundID = m->Play(&sounds[e->idx], &t);
            } else
                o->soundID = m->Play(&sounds[e->idx], 0);
        } else if (e->Has(2)) {
            if (e->Has(1)) {
                Pos_005908A0 t; t.x = wp.x; t.z = wp.z;
                StartAnim(&anims[e->idx], &t, e->arg);
            } else {
                Anim_005908A0 *a = &anims[e->idx];
                curA = a->a;
                curB = a->b;
                curDuration = a->duration;
                curTime = 0;
                curRate = 1.0f / curDuration;
                curDone = false;
            }
        } else if (e->Has(3)) {
            StartAnimAt(&anims[e->idx]);
        }
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005908A0
