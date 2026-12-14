#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
struct Vec3f { float x,y,z; };
struct Box6C { Vec3f a, b; };
struct Model { V4 V4 V1 V1 virtual void f10(Vec3f*, Vec3f*); };
struct OccView { V1 V1 V1 virtual Model* f3(); };
struct ZotState { V16 V4 V4 V1 V1 virtual void f26(int); V16 V16 V4 V4 V4 V1 V1 virtual int* f73(); };
struct ZotIface { V4 V1 virtual ZotState* f5(); };
struct OccIface { V4 V4 V1 virtual ZotIface* f9(unsigned); };
struct Occupant {
    V1 V1 virtual void f2(); virtual OccIface* f3();
    V4 V4 V1 V1 virtual void f14(void*);
    V4 V1 V1 virtual void f21(int*, int*);
    V4 V4 V1 virtual int f31(); V1 V1 V1 virtual int f35(); virtual void f36(int);
    V4 V4 V1 V1 V1 virtual OccView* f48();
    V16 virtual char f65(); virtual char f66(); virtual void f67(int);
};
struct LNode { LNode* next; LNode* prev; Occupant* data; };
__forceinline void Rel6C(Occupant** p) { if (*p) (*p)->f2(); }
struct Lst { LNode* head; };
struct OccMgr { V4 V1 V1 V1 virtual int f7(Lst*, int, int, int, int, int); };
struct CityA { V64 V16 V4 V4 V1 V1 V1 virtual float f91(); virtual float f92(); };
struct PowerSim { V16 V16 V16 V4 V1 V1 V1 virtual char f55(); };
struct PowerGrid { V16 V16 V4 V1 virtual char f37(int, int); };
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
#pragma code_seg(".text$006C3B10")
static bool FUN_006c3b10(Occupant* o, int x, int z)
{
    bool r = false;
    switch (o->f31())
    {
    case 1: case 2: case 3: case 4: case 5: case 6:
        if ((x + z) % 4 == 0)
            r = true;
        break;
    case 7: case 8: case 9:
        if (x % 4 == 0 && z % 4 == 0)
            r = true;
        break;
    }
    return r;
}

#pragma code_seg(".text$006CBF40")
struct TS_006CBF40
{
    void FUN_006c98c0(Occupant*, unsigned, int);
    char FUN_006c9780(Occupant*, int);
    void FUN_006cbf40(int* r);
}


;
void TS_006CBF40::FUN_006cbf40(int* r)
{
    Lst list;
    list.head = 0;
    {
        LNode* h = (LNode*)FUN_0090cf54(12);
        h->next = h;
        h->prev = h;
        list.head = h;
    }
    if (F(OccMgr*,0x24)->f7(&list, r[0], r[1], r[2], r[3], 1)) {
        LNode* it = list.head->next;
        if (it != list.head) {
            do {
                Occupant* o = it->data;
                OccView* view = o->f48();
                char on = 0;
                float pos[4];
                int x, z;
                *(char*)&r = on;
                o->f14(pos);
                if (view) {
                    Model* m = view->f3();
                    Box6C bx;
                    bx.a.x = 1.0f; bx.a.y = 1.0f; bx.a.z = 1.0f;
                    bx.b.x = 0; bx.b.y = 0; bx.b.z = 0;
                    m->f10(&bx.a, &bx.b);
                    x = (int)((bx.b.x + bx.a.x) / (F(CityA*,0x1c)->f91() * 2.0f));
                    z = (int)((bx.b.z + bx.a.z) / (F(CityA*,0x1c)->f92() * 2.0f));
                } else {
                    o->f21(&x, &z);
                }
                if (F(PowerSim*,0x18)->f55() || F(PowerGrid*,0x34)->f37(x, z)) {
                    on = 1;
                    *(char*)&r = on;
                }
                if (on != o->f66()) {
                    o->f67(*(int*)&r);
                    int st = o->f35();
                    if ((!on && st == 0) || (on && st == 1))
                        o->f36(!on);
                }
                bool ok = !view || o->f65();
                if (!on && ok) {
                    if (view || FUN_006c3b10(o, x, z))
                        FUN_006c98c0(o, 0xfd10000, 4);
                } else {
                    ZotIface* zi = o->f3()->f9(0xc999c45e);
                    if (zi) {
                        ZotState* zs = zi->f5();
                        if (*zs->f73() == 4) {
                            FUN_006c9780(o, 4);
                            zs->f26(0);
                        }
                    }
                }
                it = it->next;
            } while (it != list.head);
        }
    }
    LNode* n = list.head->next;
    while (n != list.head) {
        LNode* c = n;
        n = n->next;
        Occupant* d = c->data;
        if (d) d->f2();
        FUN_0090cf63(c);
    }
    list.head->next = list.head;
    list.head->prev = list.head;
    FUN_0090cf63(list.head);
}

#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 006CBF40 006C3B10

// submitted: noratheexplora
// improves: 006CBF40 006C3B10
