//@@block 007CD540
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
struct Msg {
    V1 virtual void add(); virtual void rel(); V1 V1 virtual void type(uint);
    V4 V1 V1 virtual void d1(void *); V4 virtual void d2(void *);
    Msg *FUN_009134d6();
};
struct Disp { V1 V1 V1 virtual void send(Msg *); };
struct SvcPtr { Disp *p; void FUN_004495c0(); };
struct Svc { V4 V1 virtual void get(uint, uint, void *); };
struct Vw { void FUN_007f83f0(void *); };
Svc *__cdecl FUN_008793ec();
void *__cdecl FUN_009133da(uint);
extern Vw *DAT_00b43dd8;
struct Pr { int a, b; };
struct Cam {
    char a[0xc]; int m0c; char b[0x100 - 0x10]; Pr m100; Pr m108; Pr m110;
    void FUN_007cc000(int); void FUN_007cbe40(); void FUN_007cc290(); void FUN_007ccc60(); void FUN_007cd000();
    char F(int n);
};
#pragma code_seg(".text$007CD540")
char Cam::F(int n)
{
    if (n >= 0 && n <= 3 && n != m108.b)
    {
        m100 = m108;
        m108.b = n;
        m110 = m108;
        if (m0c)
        {
            FUN_007cc000(2);
            FUN_007cbe40();
            FUN_007cc290();
            if (DAT_00b43dd8)
            {
                DAT_00b43dd8->FUN_007f83f0(this);
                FUN_007ccc60();
            }
            SvcPtr s;
            s.p = 0;
            Svc *svc = FUN_008793ec();
            if (svc)
                svc->get(0x4fa845b, 0x652294c7, &s);
            void *mem = FUN_009133da(0x2c);
            Msg *msg = mem ? ((Msg *)mem)->FUN_009134d6() : 0;
            if (mem && msg)
                msg->add();
            msg->type(0x4a9f2ffe);
            msg->d1(this);
            s.p->send(msg);
            msg->type(0xa6b79601);
            msg->d1(&m100);
            msg->d2(&m110);
            s.p->send(msg);
            msg->type(0xa6b79602);
            s.p->send(msg);
            msg->rel();
            s.FUN_004495c0();
            FUN_007cd000();
            return 1;
        }
        return 0;
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
