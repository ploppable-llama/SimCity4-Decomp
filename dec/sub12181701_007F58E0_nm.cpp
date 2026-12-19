#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
char FUN_0043f530(int*);
char FUN_009afe69(void*, int, int);
struct Win { V64 V1 V1 V1 virtual char f67(int); };
struct Btn { V1 V1 virtual void Release(); V1 virtual char f4(int); virtual void f5(int, int); };
struct BtnRef {
    Btn* p;
    BtnRef() : p(0) {}
    ~BtnRef() { if (p) p->Release(); }
    void** AsPPVoid();
    BtnRef &operator=(Btn *q) { if (p) p->Release(); p = q; return *this; }
    Btn* operator->() const { return p; }
};
struct Holder { V16 V16 V4 V1 virtual char f37(unsigned, unsigned, void**); };
struct Game { V16 V4 V1 V1 virtual char f22(); };
extern Game* DAT_00b43cec;
struct Tip { V4 V1 virtual void f5(); };
struct View {
    V16 V16 V16 V4 V4 V1 V1 V1 virtual void f59();
    char p4[0x184 - 4]; char p184[8]; Holder* m18c; char p190[0x1f4 - 0x190]; int m1f4; char p1f8[0x2d4 - 0x1f8]; char m2d4; char m2d5; char m2d6; char p2d7[5]; Tip* m2dc;
    void FUN_007f4690(Win*, int*);
    void FUN_007e8ca0(int);
    void FUN_007e8b90(int);
    void FUN_007ec2d0(unsigned);
    char FUN_007eb320();
    __forceinline void SetPanel(char ok, int n)
    {
        if (ok) {
            if (m1f4 != -1) {
                int bid = -1;
                FUN_007e8ca0(m1f4);
                switch (m1f4) {
                case 0: case 4: bid = 0x2988bc85; break;
                case 1: bid = 0xc988bc79; break;
                case 2: bid = 0x4988bc6a; break;
                case 3: bid = 0x8988bc94; break;
                }
                FUN_009afe69(m18c, bid, 0);
            }
            m1f4 = n;
            FUN_007e8b90(n);
        } else if (m1f4 == n) {
            m1f4 = -1;
            FUN_007e8ca0(n);
        }
    }
};
struct View2 { char p[8]; char FUN_007f58e0(Win*, int*); View* V() { return (View*)((char*)this - 8); } };
#pragma code_seg(".text$007F58E0")
char View2::FUN_007f58e0(Win* win, int* msg)
{
    if (!FUN_0043f530(msg)) return 1;
    if (!win->f67(0x1000)) {
    if (msg[0] == 0x12) return 1;
    if (msg[0] == 3) {
    if (msg[1] == 0x287259f6) {
        V()->FUN_007f4690(win, msg);
        return 1;
    }
    if (msg[1] == 0x287259f7) {
    switch ((unsigned)msg[2]) {
    case 0x4988bc6a: {
        View* b = V();
        char ok = 0;
        {
            BtnRef ref;
            if (b->m18c->f37(0x4988bc6a, 0x8810, (void**)&ref.p)) ok = ref->f4(1);
        }
        b->f59();
        b->SetPanel(ok, 2);
        break;
    }
    case 0x2988bc85:
        V()->FUN_007ec2d0(0x6a935c34);
        return 1;
    case 0x8988bc94: {
        View* b = V();
        BtnRef ref;
        char ok = 0;
        if (b->m18c->f37(0x8988bc94, 0x8810, ref.AsPPVoid())) ok = ref->f4(1);
        ref = 0;
        b->f59();
        b->SetPanel(ok, 3);
        break;
    }
    case 0xc988bc79: {
        View* b = V();
        char ok = 0;
        {
            BtnRef ref;
            if (b->m18c->f37(0xc988bc79, 0x8810, (void**)&ref.p)) {
                ok = ref->f4(1);
                if (ok && !DAT_00b43cec->f22() && !b->FUN_007eb320()) {
                    ref->f5(1, 0);
                    return 1;
                }
            }
        }
        b->f59();
        b->SetPanel(ok, 1);
        break;
    }
    default:
        return 1;
    }
    View* b = V();
    if (b->m2d5 || b->m2d4 || b->m2d6) b->m2dc->f5();
    return 1;
    }
    }
    }
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007F58E0
