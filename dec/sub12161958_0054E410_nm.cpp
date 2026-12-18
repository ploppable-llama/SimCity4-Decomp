//@@block 0054E410
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct T7 { V4 V1 V1 V1 virtual unsigned GetType(); };
struct Y;
struct Net {
    V16 V16 V4 V4 V1 V1 virtual float F42(int);
    V16 V4 V4 V4 V1 virtual void F72(Y*, int, int, float, float*);
    V1 V1 virtual double F75(int);
};
struct Z { V16 virtual int F16(Y*); };
struct G { V16 V16 V4 V4 virtual Z* F40(); };
extern G* g_b43cec;
extern const float DAT_00a84d2c; extern const float DAT_00a9bcf8; extern float DAT_00a94d50;
__forceinline int FloorF(double x)
{
    float t = (float)(x - DAT_00a84d2c + DAT_00a9bcf8);
    int r = *(int*)&t - 0x4b400000;
    int r1 = r + 1;
    if (x == (double)r1) r = r1;
    return r;
}
struct Occ {
    V4 V1 virtual T7* GetT();
    V16 V4 V4 V1 virtual bool HasFlag(int);
    V16 virtual Occ* Next();
    V64 V16 V4 V1 V1 V1 virtual unsigned F136(); virtual Y* F137();
    V16 V16 V4 virtual Net* GetNet();
    char pad[0x1e0]; int m1e4;
    int GetId() { return m1e4; }
    bool Check();
};
#pragma code_seg(".text$0054E410")
bool Occ::Check()
{
    unsigned count = 0;
    Occ *found = 0;
    Occ *o = this;
    Net *net = GetNet();
    if (!net)
        return true;
    do
    {
        if (count >= 50 || !o->HasFlag(0x10) || !o->HasFlag(0x20))
            break;
        if (!o->HasFlag(1))
            ++count;
        if (o->GetT()->GetType() == 0xc7cc75f1 || o->GetT()->GetType() == 0x496e5783)
            found = o;
        o = o->Next();
    }
    while (o);
    if (found && count > 2)
    {
        double d = net->F75(GetId());
        Y *y = found->F137();
        if (y)
        {
            float arr[4][4];
            int t = g_b43cec->F40()->F16(y);
            float f = net->F42(GetId());
            net->F72(y, t, GetId(), f, &arr[0][0]);
            unsigned a = found->F136();
            unsigned b = found->F136();
            double v = (arr[(unsigned char)(a >> 8)][(unsigned char)b] * d) * DAT_00a94d50;
            if ((unsigned)FloorF(v) < count)
                return false;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0054E410
