//@@block 005919D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Xform { float m[9]; float p[3]; float s; };
struct Vec3 { float x, y, z; };
__forceinline Vec3 VMul(const Vec3& a, float k) { Vec3 r; r.x = k * a.x; r.y = a.y * k; r.z = a.z * k; return r; }
__forceinline Vec3 VAdd(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
struct CompArgs { unsigned char a, b; Xform t; };
struct IComp {
    virtual void f0(int);
    virtual void f4(int);
    V1
    virtual void fc(CompArgs*, void*);
    V4
    virtual void Release();
};
struct CompDesc {
    char p0[0x15]; unsigned char b15; char p16[2];
    Xform t;
    unsigned char lodMin, lodMax; char p4e[0x16];
    unsigned short group, weight;
    int x68;
};
struct EDesc { char p0[8]; CompDesc* b; CompDesc* e; char p10[0x28];
    unsigned size() { return e - b; } };
struct Inst {
    unsigned char count, b1; char p2[2];
    Xform t;
    IComp* comp;
    int idx;
    int p40;
    Inst* Ctor();
    void Copy(Inst*);
    void Assign(Inst*);
};
struct InstVec {
    Inst* b; Inst* e; Inst* cap;
    unsigned size() { return e - b; }
    void Erase(Inst*, Inst*);
    void Insert(Inst*, Inst*, char*, int, int);
};
struct Effect {
    char p0[0xc]; char* sb; char* se; char p14[4];
    int x18, x1c; int descIdx;
    unsigned char b24, b25; char p26[0x7e];
    char a4[0x39]; unsigned unsigned char dd; char pde[2];
    Xform xf;
    InstVec insts;
    char p120[0xc];
    int x12c, x130;
    void Notify();
};
struct Rng { unsigned RandomUint32Uniform(unsigned); };
struct cSC4EffectsManager {
    char p0[0xac]; EDesc* descs; char pb0[0x112];
    Rng rng; char p1c1[0x9c9];
    unsigned char bf; char pb8d[0xf7];
    int lod, prev;
    void UpdateLODScale(CompDesc*, Inst*);
    int FindA(char**);
    int FindB(int, int);
    void Create(CompDesc*, Inst*, int*);
    void UpdateVisualEffect(Effect*, bool);
};
#pragma code_seg(".text$005919D0")
void cSC4EffectsManager::UpdateVisualEffect(Effect* e, bool force)
{
    InstVec& v = e->insts;
    if (v.e != v.b)
    {
        EDesc* d = &descs[e->descIdx];
        unsigned w = 0;
        for (unsigned r = 0; r < v.size(); r++)
        {
            Inst* cur = &v.b[r];
            Inst* dst;
            int idx = cur->idx;
            if (idx == -1)
            {
                if (r == w)
                {
                    goto kept;
                }
                dst = &v.b[w];
                goto assign;
            }
            else
            {
                CompDesc* c = &d->b[idx];
                if (bf || c->lodMin > lod || lod >= c->lodMax)
                {
                    cur->comp->f4(1);
                    IComp* cc = cur->comp;
                    if (cc)
                    {
                        cur->comp = 0;
                        cc->Release();
                    }
                }
                else
                {
                    if (lod != prev)
                    {
                        UpdateLODScale(c, cur);
                    }
                    if (w != r)
                    {
                        dst = &v.b[w];
                        assign:
                        dst->Assign(cur);
                    }
                    kept:
                    w++;
                }
            }
        }
        v.Erase(&v.b[w], v.e);
    }
    unsigned char c_90 = bf;
    if (c_90)
    {
        if (e->se != e->sb)
        {
            char** a_2 = &e->sb;
            e->descIdx = FindA(a_2);
        }
        else
        {
            int a_51 = e->x18;
            e->descIdx = FindB(a_51, e->x1c);
        }
    }
    if (e->descIdx >= 0)
    {
        EDesc* d = &descs[e->descIdx];
        unsigned last = 0;
        int created = 0;
        unsigned roll;
        unsigned sum;
        unsigned i = 0;
        {
            for (; i < d->size(); i++)
            {
                CompDesc* c_17 = d->b;
                CompDesc* c = &d->b[i];
                bool inLod = c->lodMin <= lod && lod < c->lodMax;
                bool inPrev = c->lodMin <= prev && prev < c->lodMax;
                if (c->x68 < 0)
                {
                    continue;
                }
                if (!((!inPrev && inLod) || force || c_90))
                {
                    continue;
                }
                unsigned short g;
                g = c->group;
                if (!(g <= 0))
                {
                    unsigned start;
                    if (g != last)
                    {
                        roll = rng.RandomUint32Uniform(0x10000);
                        start = 0;
                    }
                    else
                    {
                        start = sum;
                    }
                    last = c->group;
                    sum = start + c->weight;
                    if (sum < roll)
                    {
                        continue;
                    }
                    roll = 0x10000;
                }
                else
                {
                    last = g;
                }
                if (!inLod)
                {
                    continue;
                }
                {
                    Inst tmp;
                    Inst* pt = tmp.Ctor();
                    InstVec& vv = e->insts;
                    if (vv.e != vv.cap)
                    {
                        if (vv.e)
                        {
                            vv.e->Copy(pt);
                        }
                        vv.e++;
                    }
                    else
                    {
                        char tag;
                        vv.Insert(vv.e, pt, &tag, 1, 1);
                    }
                    if (tmp.comp)
                    {
                        tmp.comp->Release();
                    }
                }
                Inst* inst = e->insts.e - 1;
                inst->idx = i;
                int* a_13 = &created;
                Create(c, inst, a_13);
                UpdateLODScale(c, inst);
                inst->count++;
                inst->t.m[0] = c->t.m[0];
                inst->t.m[1] = c->t.m[1];
                inst->t.m[2] = c->t.m[2];
                inst->t.m[3] = c->t.m[3];
                inst->t.m[4] = c->t.m[4];
                inst->t.m[5] = c->t.m[5];
                inst->t.m[6] = c->t.m[6];
                inst->t.m[7] = c->t.m[7];
                inst->t.m[8] = c->t.m[8];
                inst->t.p[0] = c->t.p[0];
                inst->t.p[1] = c->t.p[1];
                inst->t.p[2] = c->t.p[2];
                inst->t.s = c->t.s;
                inst->b1 = c->b15;
                IComp* comp = inst->comp;
                Xform t;
                t.m[0] = e->xf.m[0];
                t.m[1] = e->xf.m[1];
                t.m[2] = e->xf.m[2];
                t.m[3] = e->xf.m[3];
                t.m[4] = e->xf.m[4];
                t.m[5] = e->xf.m[5];
                t.m[6] = e->xf.m[6];
                t.m[7] = e->xf.m[7];
                t.m[8] = e->xf.m[8];
                t.p[0] = e->xf.p[0];
                t.p[1] = e->xf.p[1];
                t.p[2] = e->xf.p[2];
                t.s = e->xf.s;
                unsigned char own = c->b15;
                unsigned char flag = e->dd;
                if (own)
                {
                    if (flag)
                    {
                        Vec3 a;
                        a.x = t.m[1] * c->t.p[1] + t.m[0] * c->t.p[0] + t.m[2] * c->t.p[2];
                        a.y = t.m[4] * c->t.p[1] + t.m[3] * c->t.p[0] + t.m[5] * c->t.p[2];
                        a.z = t.m[7] * c->t.p[1] + t.m[6] * c->t.p[0] + t.m[8] * c->t.p[2];
                        Vec3 w = VMul(a, t.s);
                        {
                            Vec3 sum = VAdd(w, *(Vec3*)t.p);
                            t.p[2] = sum.z;
                            t.p[0] = sum.x;
                            t.p[1] = sum.y;
                        }
                        Vec3 r2, r1, r0;
                        r2.x = t.m[6] * c->t.m[0] + t.m[8] * c->t.m[6] + t.m[7] * c->t.m[3];
                        r2.y = t.m[7] * c->t.m[4] + t.m[8] * c->t.m[7] + t.m[6] * c->t.m[1];
                        r2.z = t.m[6] * c->t.m[2] + t.m[7] * c->t.m[5] + t.m[8] * c->t.m[8];
                        r1.x = t.m[3] * c->t.m[0] + t.m[5] * c->t.m[6] + t.m[4] * c->t.m[3];
                        flag |= own;
                        r1.y = t.m[4] * c->t.m[4] + t.m[5] * c->t.m[7] + t.m[3] * c->t.m[1];
                        r1.z = t.m[3] * c->t.m[2] + t.m[4] * c->t.m[5] + t.m[5] * c->t.m[8];
                        r0.x = t.m[0] * c->t.m[0] + t.m[2] * c->t.m[6] + t.m[1] * c->t.m[3];
                        r0.y = t.m[1] * c->t.m[4] + t.m[2] * c->t.m[7] + t.m[0] * c->t.m[1];
                        r0.z = t.m[0] * c->t.m[2] + t.m[1] * c->t.m[5] + t.m[2] * c->t.m[8];
                        t.s = t.s * c->t.s;
                        t.m[0] = r0.x;
                        t.m[1] = r0.y;
                        t.m[2] = r0.z;
                        t.m[3] = r1.x;
                        t.m[4] = r1.y;
                        t.m[5] = r1.z;
                        t.m[6] = r2.x;
                        t.m[7] = r2.y;
                        t.m[8] = r2.z;
                    }
                    else
                    {
                        t.m[0] = c->t.m[0];
                        t.m[1] = c->t.m[1];
                        t.m[2] = c->t.m[2];
                        t.m[3] = c->t.m[3];
                        t.m[4] = c->t.m[4];
                        t.m[5] = c->t.m[5];
                        t.m[6] = c->t.m[6];
                        t.m[7] = c->t.m[7];
                        t.m[8] = c->t.m[8];
                        t.p[0] = c->t.p[0];
                        t.p[1] = c->t.p[1];
                        t.p[2] = c->t.p[2];
                        t.s = c->t.s;
                        flag = own;
                    }
                }
                CompArgs args;
                args.t.m[0] = t.m[0];
                args.t.m[1] = t.m[1];
                args.t.m[2] = t.m[2];
                args.t.m[3] = t.m[3];
                args.t.m[4] = t.m[4];
                args.t.m[5] = t.m[5];
                args.t.m[6] = t.m[6];
                args.t.m[7] = t.m[7];
                args.t.m[8] = t.m[8];
                args.t.p[0] = t.p[0];
                args.t.p[1] = t.p[1];
                args.t.p[2] = t.p[2];
                args.t.s = t.s;
                args.a = 0;
                args.b = flag;
                comp->fc(&args, (e->a4));
                unsigned char c_182 = e->b24;
                if (c_182 && !e->b25)
                {
                    IComp* ic = inst->comp;
                    if (!(!force))
                    {
                        ic->f0(0);
                    }
                    else
                    {
                        ic->f0(1);
                    }
                }
            }
        }
        if (e->x12c != e->x130)
        {
            e->Notify();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft's do-while 'continue's skip i++ (infinite loop on any skipped component), and the matrix product writes t.m[1..4] then computes r0.z from the overwritten t.m[1]/t.m[2] after storing the still-uninitialised r0.z into t.m[2]; also volatile copy and static helpers removed
// improves: 005919D0
