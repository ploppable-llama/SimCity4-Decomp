#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct A1_V3 { float x, y, z; };
struct A1_Util { void Project(A1_V3*); };
struct A1_Obj { V4 V4 V1 V1 virtual void GetBounds(A1_V3*, A1_V3*); };
struct A1_Sim { V1 V1 V1 virtual A1_Obj* GetObj(); };
extern A1_Util* DAT_00b43dd8;
#pragma code_seg(".text$00425030")
static void UpdateResidence(A1_Sim* sim, int* x, int* y)
{
    A1_Util* u = DAT_00b43dd8;
    A1_V3 a, b;
    sim->GetObj()->GetBounds(&a, &b);
    u->Project(&a);
    u->Project(&b);
    *x = (int)((a.x + b.x) * 0.5f);
    if (a.y < b.y)
        *y = (int)(a.y - 5.0f);
    else
        *y = (int)(b.y - 5.0f);
}
#pragma code_seg()
struct A1_Pt { int x, y; A1_Pt() {} A1_Pt(int a, int b) : x(a), y(b) {} A1_Pt(int b, int a, int) { y = b; x = a; } };
struct A1_Pt2 { int x, y; };
struct A1_Pt3 { int x, y, z; };
struct A1_Disp { V4 V4 V4 V1 V1 V1 virtual void SetPos(void*); };
struct A1_Ctl {
    void* vt;
    int m4;
    void* m8;
    A1_Sim* mC;
    char p10[0x7c];
    A1_Disp* m8C;
    void Update();
};
#pragma code_seg(".text$00425EA0")
void A1_Ctl::Update()
{
    if (m8 && mC && m8C) {
        int v[3];
        UpdateResidence(mC, &v[0], &v[2]);
        A1_Disp* d = m8C;
        A1_Pt t;
        t.y = v[2];
        t.x = v[0];
        A1_Pt& p = *(A1_Pt*)v;
        p = t;
        d->SetPos(&p);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude
