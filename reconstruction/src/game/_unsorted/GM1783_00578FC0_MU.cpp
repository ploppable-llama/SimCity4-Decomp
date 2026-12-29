#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G5C_00578FC0 { V4 V4 V1 V1 V1 virtual void f2c(); };
struct GCEC_00578FC0 { V16 V16 V16 V16 V16 V16 V4 V4 virtual void f1a0(); };
struct Prm_00578FC0 { V4 V1 virtual int f14(); };
struct Msg_00578FC0 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1
    virtual void f14(unsigned);
    V4 V1 virtual void f2c(int);
    V4 virtual void f40(int);
    V4 virtual void f54(int);
    V4 virtual void f68(int);
    V4 V1 V1 virtual void f84(Prm_00578FC0 *);
};
struct MsgMem_00578FC0 { Msg_00578FC0 *Ctor_009134d6(); };
void *FUN_009133da_00578FC0(int);
struct Mgr_00578FC0 { V4 virtual void f10(Msg_00578FC0 *, int); };
extern G5C_00578FC0 *DAT_00b43d5c_00578FC0;
extern GCEC_00578FC0 *DAT_00b43cec_00578FC0;
extern Mgr_00578FC0 *DAT_00b43ccc_00578FC0;
struct Outer578_00578FC0 { void FUN_00578f10(); };
struct S578_00578FC0 {
    V4 V4 V4 virtual void f30(Prm_00578FC0 *, int *, int *);
    char pad_0xad[0x3c];
    int cnt;
    void DisasterHasBegun(Prm_00578FC0 *p);
};
#pragma code_seg(".text$00578FC0")
void S578_00578FC0::DisasterHasBegun(Prm_00578FC0 *p)
{
    if (++cnt == 1)
    {
        if (DAT_00b43d5c_00578FC0)
            DAT_00b43d5c_00578FC0->f2c();
        ((Outer578_00578FC0 *)((char *)this - 8))->FUN_00578f10();
        if (DAT_00b43cec_00578FC0)
            DAT_00b43cec_00578FC0->f1a0();
    }
    int a = 0;
    int b = 0;
    f30(p, &a, &b);
    Mgr_00578FC0 *m = DAT_00b43ccc_00578FC0;
    if (m)
    {
        void *mem = FUN_009133da_00578FC0(0x2c);
        Msg_00578FC0 *msg = mem ? ((MsgMem_00578FC0 *)mem)->Ctor_009134d6() : 0;
        msg->AddRef();
        msg->f14(0xca1b1e64);
        msg->f2c(cnt);
        msg->f40(a);
        msg->f54(b);
        msg->f68(p->f14());
        msg->f84(p);
        m->f10(msg, 0);
        msg->Release();
    }
}
#pragma code_seg()
