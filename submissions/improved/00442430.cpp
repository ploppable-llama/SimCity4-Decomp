#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned long uint;
struct IPar { V16 V16 V16 V1 virtual void s49(int*); };
struct IW6 { V1 V1 V1 virtual IPar* s3(); };
struct IWx { V1 V1 virtual void Release(); V16 V16 V4 V4 V1 virtual void s44(int, int); };
struct IW {
    V1 V1 virtual void Release(); V1 V1 V1 virtual IW6* s6(); V16 virtual void s23(); V4 V4 V4 V1 virtual void s37(uint, int, IWx**); V1 V1 V1 virtual int s41(); virtual int s42(); V4 V4 V4 V1 virtual void s56(int, int);
    V4 V4 V4 virtual void s69(); virtual void s70();
};
struct IDlg { V1 virtual void AddRef(); virtual void Release(); V4 V4 V4 V1 V1 V1 virtual int s18(); V1 virtual int s20(); };
struct ARef { IW* p; ARef& operator=(const ARef&); };
struct cHost {
    V4 V4 V1 virtual IDlg* s9();
    char p04[0x14];
    ARef m18;
    ARef m1c;
    ARef m20;
    void F(int a, int b, int c, int d);
};
#pragma code_seg(".text$00442430")
void cHost::F(int a, int b, int c, int d)
{
    ARef& cur = m18;
    if (cur.p)
        cur.p->s70();
    if (cur.p) {
        IW* q = cur.p;
        cur.p = 0;
        q->Release();
    }
    ARef& r1 = m1c;
    if (!r1.p)
        return;
    ARef& r2 = m20;
    if (!r2.p)
        return;
    IDlg* dlg = s9();
    if (dlg)
        dlg->AddRef();
    int k = dlg->s20();
    if (k == 4) {
        if (!dlg->s18()) {
            dlg->Release();
            return;
        }
    } else if (k != 0x10)
        goto done;
    {
        int rc[4];
        r1.p->s6()->s3()->s49(rc);
        int x;
        if (a + c < rc[0] + rc[2]) {
            x = c;
            cur = r1;
        } else {
            cur = r2;
            x = a - cur.p->s41();
        }
        int y = b - cur.p->s42();
        IWx* w = 0;
        cur.p->s37(0xea496354 + (cur.p != r1.p), 0x8810, &w);
        if (w) {
            w->s44(0x7fffffff, 200);
            cur.p->s56(x, y);
        }
        if (cur.p) {
            cur.p->s23();
            cur.p->s69();
        }
        if (w)
            w->Release();
    }
done:
    dlg->Release();
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00442430
// cleaner: clean rewrite without volatile casts and generator junk (real vtable slots, ARef assign, shared done: release)
