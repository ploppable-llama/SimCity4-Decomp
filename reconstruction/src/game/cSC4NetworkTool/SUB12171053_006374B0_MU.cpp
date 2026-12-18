//@@block 006374B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Alloc { V1 V1 V1 virtual void* Allocate(uint); virtual void Free(void*); };
struct Fw_006374B0 { V4 V1 virtual void Get(uint, uint, void*); };
extern Alloc* DAT_00b207e4_006374B0;
Fw_006374B0* FUN_008793ec_006374B0();
struct SP_006374B0 { void* p; void FUN_00411870(); };
struct LNode__006374B0 { LNode__006374B0* next; LNode__006374B0* prev; };
struct List_006374B0 { LNode__006374B0* head; void FUN_00413e60(); void FUN_00413fe0(); };
struct Q_006374B0 { V4 V4 V1 virtual char s9(int); };
struct Rc_006374B0 { V1 V1 virtual void Release(); };
struct Occ_006374B0 { virtual void QI(uint, Q_006374B0**); V1 virtual void Release(); };
struct Grid44_006374B0 { V4 V4 V4 virtual float s12(uint); };
struct Map4c_006374B0 { V16 V4 V4 V1 V1 virtual void s26(uint, uint, void*, float*); };
struct Map48_006374B0 { V16 V16 virtual char s32(Occ_006374B0**, uint, uint, int); };
struct HNode_006374B0 { HNode_006374B0* next; uint key; };
extern int DAT_00aa8a7c_006374B0[4];
extern int DAT_00aa8a8c_006374B0[4];
__forceinline Alloc* GetAlloc_006374B0(void** sp) {
    Alloc* a = DAT_00b207e4_006374B0;
    if (a == 0) {
        *sp = 0;
        Fw_006374B0* f = FUN_008793ec_006374B0();
        if (f) f->Get(0x3ae4bea3, 0x3ae4beab, sp);
        DAT_00b207e4_006374B0 = (Alloc*)*sp;
        ((SP_006374B0*)sp)->FUN_00411870();
        a = DAT_00b207e4_006374B0;
    }
    return a;
}
struct Tool_006374B0;
struct HIt_006374B0 { HNode_006374B0* cur; Tool_006374B0* ht_006374B0; HIt_006374B0(HNode_006374B0* c, Tool_006374B0* h) : cur(c), ht_006374B0(h) {} bool operator==(const HIt_006374B0& o) const { return cur == o.cur; } };
struct Tool_006374B0 {
    char p0[0x44]; Grid44_006374B0* g44; Map48_006374B0* m48; Map4c_006374B0* m4c; char p1[0xa8 - 0x50]; HNode_006374B0** b; HNode_006374B0** e;
    char p2[0x240 - 0xb0]; uint w; uint h; uint div; char p3[0x360 - 0x24c]; int f360; int f364;
    __forceinline HIt_006374B0 Find(uint key) {
        HNode_006374B0* n;
        for (n = b[key % (uint)(e - b)]; n && n->key != key; n = n->next) {}
        return HIt_006374B0(n, this);
    }
    __forceinline HIt_006374B0 End() { return HIt_006374B0(0, this); }
    void FUN_006374b0(uint v, float* out, char* flag);
};
#pragma code_seg(".text$006374B0")
void Tool_006374B0::FUN_006374b0(uint v, float* out, char* flag)
{
    uint z = 0;
    LNode__006374B0* head;
    float ht_006374B0;
    int tmp;
    int off;
    uint x = v % div;
    z = v / div;
    *flag = 0;
    *out = g44->s12(v);
    m4c->s26(x, z, &tmp, &ht_006374B0);
    if (ht_006374B0 == 0.0f)
    {
        *flag = 1;
        return;
    }

    {
        void* sp;
        head = (LNode__006374B0*)GetAlloc_006374B0(&sp)->Allocate(0xc);
    }
    head->next = head;
    head->prev = head;
    {
        List_006374B0 lst;
        lst.head = head;
        for (off = 0; off < 0x10; off += 4)
        {
            uint cx =*(int*)((char*)DAT_00aa8a8c_006374B0 + off) + x;
            uint cz = *(int*)((char*)DAT_00aa8a7c_006374B0 + off) + z;
            if (cx < w)
            {
                if (cz < h)
                {
                    uint key = (cz << 16) + cx;
                    if (Find(key) == End())
                    {
                        Occ_006374B0* oc = 0;
                        if (m48->s32(&oc, cx, cz, f364))
                        {
                            Q_006374B0* q = 0;
                            oc->QI(0xa821ef94, &q);
                            if (q->s9(f360))
                            {
                                *flag = 1;
                                if (q)
                                {
                                    ((Rc_006374B0*)q)->Release();
                                }
                                if (oc)
                                {
                                    oc->Release();
                                }
                                lst.FUN_00413fe0();
                                return;
                            }
                            if (q)
                            {
                                ((Rc_006374B0*)q)->Release();
                            }
                        }
                        if (oc)
                        {
                            oc->Release();
                        }
                    }
                }
            }
        }
        lst.FUN_00413e60();
    }
    {
        void* sp2;
        GetAlloc_006374B0(&sp2)->Free(head);
    }
    return;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
