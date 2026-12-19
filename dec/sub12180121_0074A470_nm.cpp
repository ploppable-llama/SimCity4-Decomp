//@@block 0074A470
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Var { char d[0x14]; Var(float f); ~Var(); };
struct Val { V16 V4 V4 virtual int s24(); V4 V4 V1 V1 V1 virtual float s36(); };
struct Args { V1 V1 V1 virtual unsigned s3(); V1 virtual Val* s5(int); virtual int s6(int); };
struct Res { V4 V1 V1 V1 virtual void s7(int, const Var&); V1 V1 virtual void s10(int); };
struct Msg {
    V4 virtual unsigned s4(); V4
    virtual int s9(); virtual Args* s10(); V1 V1 V1
    virtual void* s14(); virtual void* s15();
};
struct App { V16 V16 V4 V4 V1 V1 virtual char s42(); };
App* __stdcall GetApp();
struct Brush {
    float a, b, c, d; int e; char f; char pad[3]; float g, h; int k; char pad2[0x10]; float m; char pad3[0x10];
    Brush();
};
struct FW { float v; };
struct Quad { int a, b, c, d; };
struct RectB { int v[4]; };
struct STEA {
    V4 V4 V1 V1 V1
    virtual char s11(float, float); V1
    virtual float s13(float, float); virtual float s14(int, int); V4 V4 V4 V1 V1
    virtual float s29(); V4 V4 V1 V1
    virtual void s40(); V4
    virtual char s45(float); V1 V1 V1
    virtual void s49(Quad*, float, int, int); V1
    virtual void s51(int, int, float); V4 V1
    virtual char s57(int, Brush*); V4 V4 V1 V1
    virtual void s68(int, int, RectB*, int); V16 V4
    virtual void s89(int, int, int);
};
struct STEB { virtual char DoMessage(Msg* m); };
void __cdecl PostToTarget(unsigned id, STEB* t);
extern float k_0625;
struct STE : STEA, STEB {
    char pad[0xb4];
    int stamp;
    virtual char DoMessage(Msg* m);
    void DoErosion(int a, int b);
    void GetRect(RectB* r);
    char InRange(int a, int b);
    void Assign(RectB* r);
    void Tick(void* p);
};
#pragma code_seg(".text$0074A470")
char STE::DoMessage(Msg* msg)
{
    Res *c_817;
    Res *res;
    {
        unsigned t = msg->s4();
        float x, z, p, q, r, s, v;
        int a, b, c, d, n, i;
        Args* args;
        switch (t)
        {
            RectB rb;
            case 0x470bd214:
            DoErosion(msg->s9(), 0);
            GetRect(&rb);
            s68(1, 1, &rb, 1);
            return 1;
            case 0x2a612643:
            {
                App* app = GetApp();
                if (!app)
                {
                    break;
                }
                if (app->s42())
                {
                    PostToTarget(0x2a612643, this);
                    return 1;
                }
                s89(0, 1, 1);
                return 1;
            }
            case 0x26d31ec1:
            s40();
            return 1;
            default:
            if (t >= 0xc4a6af0)
            {
                args = msg->s10();
                res = (Res*)msg->s15();
                switch (t - 0xc4a6af0)
                {
                    case 0:
                    x = args->s5(0)->s36();
                    z = args->s5(1)->s36();
                    if (!s11(x, z))
                    {
                        goto fail;
                    }
                    v = s13(x, z);
                    res->s7(0, Var(v));
                    return 1;
                    case 1:
                    x = args->s5(0)->s36();
                    z = args->s5(1)->s36();
                    if (s11(x, z))
                    {
                        v = args->s5(2)->s36();
                        i = (int)(x * 0.0625f);
                        s51(i, i, v);
                        return 1;
                    }
                    res->s10(2);
                    return 1;
                    case 2:
                    a = args->s5(0)->s24();
                    b = args->s5(1)->s24();
                    if (InRange(a, b))
                    {
                        v = s14(a, b);
                        res->s7(0, Var(v));
                        return 1;
                        case 3:
                        a = args->s5(0)->s24();
                        b = args->s5(1)->s24();
                        c = a;
                        d = b;
                        n = 2;
                        if (args->s3() >= 4)
                        {
                            c = args->s5(2)->s24();
                            d = args->s5(3)->s24();
                            n = 4;
                        }
                        if (InRange(a, b) && InRange(c, d))
                        {
                            Quad qd;
                            v = (*(Args* *)&args)->s5(n)->s36();
                            qd.a = a;
                            qd.b = b;
                            qd.c = c;
                            qd.d = d;
                            s49(&qd, v, 1, 2);
                            return 1;
                        }
                        res->s10(2);
                        return 1;
                        case 4:
                        v = s29();
                        res->s7(0, Var(v));
                        return 1;
                        case 5:
                        v = args->s5(0)->s36();
                        if (!s45(v))
                        {
                            res->s10(2);
                            return 1;
                        }
                        break;
                        case 6:
                        c_817 = *(Res* *)&res;
                        c_817->s10(2);
                        if (args->s3() >= 5)
                        {
                            FW p2, s2;
                            p = args->s5(2)->s36();
                            q = args->s5(1)->s36();
                            p2 = *(FW *)&p;
                            s = args->s5(4)->s36();
                            r = args->s5(3)->s36();
                            s2 = *(FW *)&s;
                            if (s11(q, p) && s11(r, s))
                            {
                                i = args->s5(0)->s24();
                                Brush br;
                                br.a = q;
                                br.b = p2.v;
                                br.c = r;
                                br.e = -1;
                                br.d = s2.v;
                                br.f = 1;
                                if (args->s6(5))
                                {
                                    br.g = args->s5(5)->s36();
                                }
                                else
                                {
                                    br.g = 1.0f;
                                }
                                if (args->s6(6))
                                {
                                    br.h = args->s5(6)->s36();
                                }
                                else
                                {
                                    br.h = 1.0f;
                                }
                                br.k = 2;
                                br.m = s13(r, s);
                                if (s57(i, &br))
                                {
                                    c_817->s10(0);
                                }
                            }
                        }
                        break;
                    }
                    else
                    {
                        fail:
                        res->s10(2);
                        return 1;
                    }
                }
                break;
                case 0xa6b79602:
                {
                    unsigned st = *(int*)msg->s15();
                    if (st != stamp)
                    {
                        RectB rc;
                        stamp = st;
                        GetRect(&rc);
                        Assign(&rc);
                        return 1;
                    }
                }
                break;
                case 0x86ad10ee:
                Tick(msg->s14());
                case 0x66956816:
                case 0x6716a4e6:
                break;
            }
            else
            {
                break;
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0074A470
