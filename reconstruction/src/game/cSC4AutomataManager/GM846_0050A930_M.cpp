//@@block 0050A930
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Base { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct Tgt { V4 V4 virtual void Get8(int*); };
struct Follow : Base { V1 V1 virtual Tgt* Get5(); };
struct Cam { char pad_u1[0x108]; int m108; bool SetZoom(float); bool SetTarget(int*); };
struct View { V16 virtual Cam* GetCam(); };
struct Opt { char pad_u2[0x4bc]; char m4bc; };
struct App { char pad_u3[0xc]; Opt* mC; };
extern Follow* DAT_00b21b8c;
extern View* DAT_00b43dd0;
extern App* DAT_00b43cc4;
extern char DAT_00b21b94;
extern float DAT_00b21ba4, DAT_00b21ba8, DAT_00b21bac, DAT_00b21bb0, DAT_00b21b90;
struct V3 { float x, y, z; };
extern V3 DAT_00b21bb4;
struct AM { V64 virtual void Set64(float); void SetCameraFollow(Follow* n); };
#pragma code_seg(".text$0050A930")
void AM::SetCameraFollow(Follow* n)
{
    Follow* old = DAT_00b21b8c;
    if (n == old)
        return;
    if (old) old->Release();
    DAT_00b21b8c = n;
    if (!n)
        return;
    n->AddRef();
    if (!DAT_00b43dd0)
        return;
    Cam* c = DAT_00b43dd0->GetCam();
    DAT_00b21b94 = 1;
    if (DAT_00b43cc4 && DAT_00b43cc4->mC->m4bc && (float)c->m108 < 3.0f)
        c->SetZoom(4.0f);
    V3 v;
    v.x = DAT_00b21ba4;
    v.y = DAT_00b21ba4;
    v.z = DAT_00b21ba4;
    DAT_00b21b8c->Get5()->Get8((int*)&v);
    c->SetTarget((int*)&v);
    DAT_00b21ba8 = 0.0f;
    DAT_00b21bac = 0.0f;
    DAT_00b21bb0 = 0.0f;
    DAT_00b21bb4 = v;
    DAT_00b21b90 = 0.0f;
    Set64(100.0f);
    DAT_00b21b94 = 0;
}
#pragma code_seg()



