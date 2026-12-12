//@@block 006951A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Obj_695_006951A0 {
    virtual void q(); virtual void AddRef(); V4 V1 virtual void s7(int); V1 V1 V1 virtual void s11(void *, int);
    Obj_695_006951A0 *ctor_006aab90();
    void Init_0045e110();
    void SetThickness_008b6de0(unsigned);
};
struct Node_695_006951A0 { int c, par, l, r; unsigned key; Obj_695_006951A0 *val; };
struct It_695_006951A0 { Node_695_006951A0 *n; It_695_006951A0() {} It_695_006951A0(const It_695_006951A0 &o) : n(o.n) {} };
struct Map_695_006951A0 {
    Node_695_006951A0 *header;
    Node_695_006951A0 **find_00497520o(Node_695_006951A0 **out, const unsigned *k);
    Obj_695_006951A0 **idx_00497a00(const unsigned *k);
};
struct Set_695_006951A0 { void *ins_0049a050(void *res, const unsigned *k); };
struct Group_695_006951A0 { char p[0x28]; Set_695_006951A0 s; };
void *__cdecl New_005e55e0_006951A0(unsigned);
extern char DAT_00b0d1c4_006951A0;
struct Sim_695_006951A0 {
    char p[0x54]; Map_695_006951A0 map;
    Group_695_006951A0 *GetBudgetGroup_006950b0_006951A0(int);
    void DoBudgetGroupChanged_00690e80_006951A0(int);
    Obj_695_006951A0 *Get(unsigned key, int grp);
};
struct Res_695_006951A0 { void *it; bool ok; };
#pragma code_seg(".text$006951A0")
Obj_695_006951A0 *Sim_695_006951A0::Get(unsigned key, int grp)
{
    Node_695_006951A0 *it;
    {
        Node_695_006951A0 *t;
        map.find_00497520o(&t, &key);
        it = t;
    }
    if (it == map.header)
    {
        void *m = New_005e55e0_006951A0(0x68);
        Obj_695_006951A0 *o = m ? ((Obj_695_006951A0 *)m)->ctor_006aab90() : 0;
        o->AddRef();
        o->Init_0045e110();
        Obj_695_006951A0 **slot = map.idx_00497a00(&key);
        unsigned kk = key;
        *slot = o;
        o->SetThickness_008b6de0(kk);
        o->s11(&DAT_00b0d1c4_006951A0, 0);
        {
            Res_695_006951A0 res; Group_695_006951A0 *g = GetBudgetGroup_006950b0_006951A0(grp);
            g->s.ins_0049a050(&res, &key);
        }
        o->s7(grp);
        DoBudgetGroupChanged_00690e80_006951A0(grp);
        return o;
    }
    return it->val;
}
#pragma code_seg()
// submitted: noratheexplora
