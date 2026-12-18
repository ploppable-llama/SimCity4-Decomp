//@@block 0046B060
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *FUN_005e55e0(unsigned n);
extern float DAT_00b215f8;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3 operator+(const Vec3 &o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    __forceinline Vec3 operator-(const Vec3 &o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    __forceinline float Len() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct PItem;
struct LNode { LNode *next; LNode *prev; PItem *val; };
struct IList { LNode *head; void Dtor_00413fe0(); };
struct PItem { V4 V4 virtual void v8(Vec3 *p); V1 V1 virtual void v11(int *r); };
struct PObj { V4 V1 V1 virtual bool v6(IList *l); virtual bool v7(PItem *it, unsigned *mask, int *base, unsigned *count); };
struct PX { V4 V4 V1 virtual void v9(Vec3 *p); };
struct Pole {
    V1 virtual void v1(); V1 virtual PX *v3(); virtual void v4(); V1 virtual void v6(int f); V1 V1 virtual void v9(int id);
    V1 virtual void v11(int f); V1 virtual void v13(unsigned short id); V1 V1 V1 virtual void v17(PItem *it);
    Pole *Ctor_005f1730(int f);
};
struct PH { V4 V4 V1 V4 virtual float v13(float x, float z); };
struct PQ { V16 V16 V16 virtual void v48(IList *l); };
struct PSys { V16 V16 V1 V1 virtual PQ *v34(); V16 V16 V16 V1 virtual PH *v84(); V4 V4 V1 V1 V1 virtual void v96(int x, int z, float *ox, float *oz); };
struct PFac { V1 V1 V1 virtual void *v3(unsigned n); };
struct PSrv { V4 V1 virtual void v5(unsigned a, unsigned b, PFac **out); };
struct ARef { PFac *p; void Dtor_00411870(); };
PSrv *FUN_008793ec();
extern PFac *DAT_00b207e4;
struct PoleVec {
    Pole **b, **e, **cap;
    void Ins_0051ca60(Pole **pos, Pole *const *v, const void *d, int n, int atend);
    __forceinline void PushBack(Pole *const &x) {
        if (e != cap) { if (e) *e = x; e++; }
        else { char d; Ins_0051ca60(e, &x, &d, 1, 1); }
    }
};
struct PylonMgr {
    V4 V4 V4 V1 V1 V1 virtual PObj *v15(int id);
    char pad04[0x18];
    PSys *f1c;
    char pad20[0x10];
    PoleVec poles;
    int f3c;
    void ClearAvailablePylonList_00469e10();
    bool F_0046B060(int id);
};
#pragma code_seg(".text$0046B060")
bool PylonMgr::F_0046B060(int id)
{
    float step;
    Vec3 pos;
    if (id == f3c)
    {
        return true;
    }
    PObj *obj = v15(id);
    if (!obj)
    {
        return false;
    }
    f3c = id;
    ClearAvailablePylonList_00469e10();
    IList list;
    list.head = 0;
    if (!DAT_00b207e4)
    {
        ARef tmp;
        tmp.p = 0;
        PSrv *s = FUN_008793ec();
        if (s)
        {
            s->v5(0x3ae4bea3, 0x3ae4beab, &tmp.p);
        }
        DAT_00b207e4 = tmp.p;
        tmp.Dtor_00411870();
    }
    LNode *h = (LNode *)DAT_00b207e4->v3(0xc);
    h->next = h;
    h->prev = h;
    LNode * c_47 = h;
    LNode * c_291 = list.head;
    LNode * c_292 = list.head;
    list.head = c_47;
    if (obj->v6(&list))
    {
        for (LNode *nd = list.head->next; nd != list.head; nd = nd->next)
        {
            PItem *item = nd->val;
            Vec3 A(DAT_00b215f8, DAT_00b215f8, DAT_00b215f8);
            unsigned mask = 0;
            int base = 0;
            unsigned count = 0;
            Vec3 B(DAT_00b215f8, DAT_00b215f8, DAT_00b215f8);
            if (!obj->v7(item, &mask, &base, &count))
            {
                continue;
            }
            {
                Vec3 dir;
                if (count > 1)
                {
                    {
                        int r[4];
                        item->v11(r);
                        f1c->v96(r[0], r[1], &A.x, &A.z);
                        f1c->v96(r[2] + 1, r[3] + 1, &B.x, &B.z);
                    }
                    A.y = f1c->v84()->v13(A.x, A.z);
                    B.y = f1c->v84()->v13(B.x, B.z);
                    Vec3 d = B - A;
                    unsigned segs = count + 1;
                    float len = d.Len();
                    step = len / segs;
                    dir = d;
                    if (len > 0.0f)
                    {
                        float inv = 1.0f / len;
                        dir.x = d.x * inv;
                        dir.z = d.z * inv;
                        dir.y = d.y * inv;
                    }
                }
                else
                {
                    item->v8(&A);
                    dir.x = 0.0f;
                    dir.y = 0.0f;
                    dir.z = 0.0f;
                    step = 0.0f;
                }
                for (unsigned char i = 0; i < count; i++)
                {
                    if (mask & (1 << i))
                    {
                        Pole *mem = (Pole *)FUN_005e55e0(0x1cc);
                        Pole *pole = mem ? mem->Ctor_005f1730(1) : 0;
                        pole->v1();
                        pole->v4();
                        pos = A + dir * step * (float)(int)(i + 1);
                        pole->v13((unsigned short)(base + i));
                        pole->v11(0);
                        pole->v9(f3c);
                        pole->v6(1);
                        Pole * c_31 = pole;
                        c_31->v17(item);
                        c_31->v3()->v9(&pos);
                        {
                            Pole * c_54 = c_31;
                            poles.PushBack(c_54);
                        }
                    }
                }
            }
        }
        f1c->v34()->v48(&list);
    }
    list.Dtor_00413fe0();
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft uses volatile and calls PSys slots 86/98 (+0x158/+0x188) where the original calls 84/96 (+0x150/+0x180)
// improves: 0046B060
