//@@block 00706BC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *FUN_0090cf54_00706BC0(unsigned n);
void FUN_0090cf63_00706BC0(void *p);
struct XLot_00706BC0 {
    V1 V1 virtual void v2(); V16 V16 V1 V1 V1 virtual bool v38(); V1 V1 virtual int v41();
    V4 V4 V1 V1 virtual unsigned short v52(int a, int b); V1 V1 virtual void v55(int a, int v);
};
struct XNode_00706BC0 { XNode_00706BC0 *next; XNode_00706BC0 *prev; XLot_00706BC0 *val; };
struct XList_00706BC0 { XNode_00706BC0 *head; void Clear_00473ec0(); };
struct XT_00706BC0 { V4 V4 V1 V1 V1 virtual int v11(); V4 V4 V1 V1 virtual short v22(int x, int z); };
struct XObj_00706BC0 { V4 V1  virtual void vpadn1_0_00706BC0(); virtual int v6(); V1 virtual int v8(); V1 V1 V1 V1 virtual XT_00706BC0 *v13(); };
struct XCell_00706BC0 { XObj_00706BC0 *obj; int x, z; };
struct XMgr_00706BC0 { V4 V1 V1 V1 virtual void v7(XList_00706BC0 *l, int x0, int z0, int x1, int z1, int f); };
struct XRnd_00706BC0 { int s[2]; int Ctor_00913a5c(unsigned seed); double Uniform_00913761(double lo, double hi); int _pad_prm[4]; };
inline void Rel706_00706BC0(XLot_00706BC0 *const &p) { if (p) p->v2(); }
struct cSC4TractDeveloper_00706BC0 {
    char pad_0xad[0x2c]; XMgr_00706BC0 *f2c; char pad_0xad30[0x30]; float f60, f64, f68;
    void UpdatePopulation(XCell_00706BC0 *p);
};
#pragma code_seg(".text$00706BC0")
void cSC4TractDeveloper_00706BC0::UpdatePopulation(XCell_00706BC0 *p)
{
    float f;
    XT_00706BC0 *t = p->obj->v13();
    int s = t->v11();
    {
        XList_00706BC0 list;
        list.head = 0;
        XNode_00706BC0 *h = (XNode_00706BC0 *)FUN_0090cf54_00706BC0(0xc);
        h->next = h;
        h->prev = h;
        list.head = h;
        int z = p->z;
        int a_488 = p->x << s;
        f2c->v7(&list, a_488, z << s, ((p->x + 1) << s) - 1, ((z + 1) << s) - 1, 1);
        if (list.head->next == list.head)
        {
            list.Clear_00473ec0();
            if (list.head)
            {
                FUN_0090cf63_00706BC0(list.head);
            }
            return;
        }
        short v = t->v22(p->x, p->z);
        f = v * 0.01f;
        int a = p->obj->v6();
        int b = p->obj->v8();
        XRnd_00706BC0 rnd;
        rnd.Ctor_00913a5c(((p->x << 16) + p->z) << 4);
        for (XNode_00706BC0 *n = list.head->next; n != list.head; n = n->next)
        {
            XLot_00706BC0 *l = n->val;
            if (l->v38() && l->v41() == b)
            {
                unsigned short c = l->v52(a, 0);
                if (c > 0)
                {
                    float m = (float)((rnd.Uniform_00913761((-f60), f60) + 1.0) * f);
                    if (m < 0.0f)
                    {
                        m = 0.0f;
                    }
                    else
                    {
                        if (m >= 1.0f)
                        {
                            m = (float)(1.0 - rnd.Uniform_00913761(f64, f68));
                        }
                    }
                    float tt = (float)c * m + 12582912.0f;
                    l->v55(a, *(int *)&tt);
                }
            }
        }
        XNode_00706BC0 *q = list.head->next;
        while (q != list.head)
        {
            XNode_00706BC0 *cur = q;
            XNode_00706BC0 * c_5 = q->next;
            q = c_5;
            Rel706_00706BC0(cur->val);
            FUN_0090cf63_00706BC0(cur);
        }
        list.head->next = list.head;
        list.head->prev = list.head;
        FUN_0090cf63_00706BC0(list.head);
    }
}
#pragma code_seg()
