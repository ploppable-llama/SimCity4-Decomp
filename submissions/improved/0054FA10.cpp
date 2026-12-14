//@@block 0054FA10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F724(p,T,o) (*(T*)((char*)(p)+(o)))
extern float DAT_00b21d00;
extern float DAT_00b2293c;
struct Veh724 { V4 V4 V4 V1 virtual void f13(int); };
struct Node724 { Node724* next; int pad; Veh724* obj; };
struct Lst724 { char pad[0x1c]; Node724* head; };
struct Vec724 { float x, y, z; __forceinline Vec724(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Sub48724 { V4 V4 V1 V1 V1 virtual void f11(void*); };
struct Sub49724 {
    V4 V4 V1 virtual int f9(int, int, int, void*, unsigned*, int);
    V4 V4 V4 V1 virtual void f23(unsigned, Vec724*);
};
struct Net724 { V16 V16 V16 virtual Sub48724* f48(); virtual Sub49724* f49(); };
struct Auto724 {
    V64 V64 V4 virtual void f132(Net724*, unsigned, int, int);
    void FUN_0054e690(int);
};
struct Mgr724 {
    V4 V4 V4 V1 V1 V1 virtual Auto724* f15(int, Vec724*, int, int, int, int, int);
    V4 V4 V1 V1 V1 virtual int f27(int, int, int);
    char FUN_0054d150(Auto724*);
    char FUN_0054fa10(Net724*, Lst724*, float, unsigned, int);
};
#pragma code_seg(".text$0054FA10")
char Mgr724::FUN_0054fa10(Net724* a1, Lst724* lst, float a3, unsigned a4, int a5)
{
    char buf[0x10];
    a1->f48()->f11(buf);
    float target = (float)a4 * F724(this, float, 0xaa4) * DAT_00b21d00 * a3;
    float cnt = 0.0f;
    Node724* n = lst->head->next;
    if (n != lst->head)
    {
        do
        {
            Veh724* o = n->obj;
            if (F724(o, int, 0x1e4) == 8)
            {
                cnt = cnt + 1.0f;
                if (target + 1.0f < cnt)
                {
                    o->f13(0);
                }
            }
            n = n->next;
        }
        while (n != lst->head);
    }
    if (cnt < target)
    {
        Sub49724* s = a1->f49();
        if (s)
        {
            unsigned id;
            int r = s->f9(F724(this, int, 0xa8c), 0xff, 0xff, (char*)this + 0x50, &id, 0);
            if (r)
            {
                Vec724 v(DAT_00b2293c, DAT_00b2293c, DAT_00b2293c);
                s->f23(id, &v);
                int p = f27(F724(this, int, 0xa44), a5, 8);
                if (p == 0)
                {
                    p = f27(F724(this, int, 0xa44), 1, 8);
                }
                if (p)
                {
                    Auto724* au = f15(0x4102, &v, 2, p + 0x10, 0, 0, 0);
                    if (au && FUN_0054d150(au))
                    {
                        au->FUN_0054e690(8);
                        au->f132(a1, id, r, 1);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: best draft fills v with the global but passes an uninitialised second vector v_s1 to f23 and f15; the original passes v itself (float Vec ctor)
// improves: 0054FA10
