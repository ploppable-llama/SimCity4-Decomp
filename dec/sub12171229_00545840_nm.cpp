#include <math.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct F4Sa { V4 V1 virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct F4Sb { V1 V1 V1 virtual void *Alloc(int n); virtual void Free(void *p); };
struct F4Hold { F4Sb *p; ~F4Hold(); };
F4Sa *__cdecl F4GetSrv();
extern F4Sb *DAT_00b207e4;
__forceinline F4Sb* F4GetAlloc()
{
	if (DAT_00b207e4 == 0) {
		F4Hold loc;
		loc.p = 0;
		F4Sa *s = F4GetSrv();
		if (s != 0)
			s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
		DAT_00b207e4 = loc.p;
	}
	return DAT_00b207e4;
}
struct F4V {
    float x, y, z;
    __forceinline F4V() {}
    __forceinline F4V(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline F4V operator-(const F4V& o) const { return F4V(x - o.x, y - o.y, z - o.z); }
    __forceinline F4V& operator-=(const F4V& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    __forceinline F4V& operator=(const F4V& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline float Length() const { return (float)sqrt(x * x + z * z + y * y); }
};
struct F4Occ {
    V4 V4 virtual void GetPos(F4V *v);
    char p4[0x254 - 4];
    bool b254; char p255[3];
    F4V dir;
};
struct F4Node { F4Node* next; F4Node* prev; F4Occ* val; };
struct F4List { F4Node* head; void Clear(); };
struct F4Mgr {
    V16 V16 V4 V1 virtual void Query(F4List *l, F4V *mn, F4V *mx, unsigned type, int n);
    V4 V4 V1 V1 virtual void Done(F4List *l);
};
extern F4Mgr *DAT_00b43d0c;
extern float DAT_00b228dc;
struct F4Rand { double Range(double lo, double hi); };
extern F4Rand DAT_00b21d78;
struct F4Self {
    V4 V1 virtual F4Occ *GetSelf();
    char p4[0x268 - 4];
    float timer;
    bool Tick(float *pos, float dt);
    bool Tick(F4V *pos, float dt);
};
#pragma code_seg(".text$00545840")
bool F4Self::Tick(F4V *pos, float dt)
{
    bool found = false;
    timer += dt;
    if (timer >= 500.0f)
    {
        timer = 0.0f;
        F4List lst;
        lst.head = 0;
        F4Node* h = (F4Node*)F4GetAlloc()->Alloc(sizeof(F4Node));
        h->next = h;
        h->prev = h;
        lst.head = h;
        F4V mn(pos->x - 1.0f, pos->y, pos->z - 1.0f);
        F4V mx(pos->x + 1.0f, pos->y + 2.0f, pos->z + 1.0f);
        F4Occ *self = GetSelf();
        F4Mgr *mgr = DAT_00b43d0c;
        mgr->Query(&lst, &mn, &mx, 0x496e5783, 10);
        F4Node* end = lst.head;
        for (F4Node* n = end->next; n != end; n = n->next)
        {
            if (found)
                break;
            F4Occ *o = n->val;
            if (o != self)
            {
                F4V v(DAT_00b228dc, DAT_00b228dc, DAT_00b228dc);
                o->GetPos(&v);
                float d = (v = v - *pos).Length();
                if (d < 1.0f)
                {
                    if (d < 0.01f)
                    {
                        v.x = (float)DAT_00b21d78.Range(-0.5, 0.5);
                        v.z = (float)DAT_00b21d78.Range(-0.5, 0.5);
                        v.y = 0.0f;
                    }
                    o->b254 = true;
                    o->dir = v;
                    found = true;
                }
            }
        }
        mgr->Done(&lst);
        lst.Clear();
        F4Node* old = lst.head;
        F4GetAlloc()->Free(old);
    }
    return found;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00545840
