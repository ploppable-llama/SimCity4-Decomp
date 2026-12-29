//@@block 006B4DF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct GridB { V4 V1 V1 V1 virtual unsigned char get(int,int); };
struct GridF { V4 V1 V1 V1 virtual float get(int,int); };
struct GridW { V4 V1 V1 V1 virtual unsigned short get(int,int); };
struct Curve { float FUN_005f4250(float); };
struct G88 { V4 V1 V1 V1 virtual GridB* s7(); virtual GridB* s8(); virtual GridF* s9(); };
struct Gda4 { V4 V1 virtual GridB* s5(int); V16 V16 V1 virtual GridF* s39(); virtual GridF* s40(); };
struct Gd6c { V4 V1 virtual GridB* s5(int); };
struct Gd60 { V4 V4 V4 V1 virtual GridB* s13(); virtual GridB* s14(); virtual GridB* s15(); };
struct Gd9c { V4 V1 virtual GridW* s5(int); };
struct Gd70 { V4 V1 virtual GridB* s5(); };
struct Gda8 { V4 V4 V1 virtual GridB* s9(); };
extern G88* DAT_00b43d88;
extern Gda4* DAT_00b43da4;
extern Gd6c* DAT_00b43d6c;
extern Gd60* DAT_00b43d60;
extern Gd9c* DAT_00b43d9c;
extern Gd70* DAT_00b43d70;
extern Gda8* DAT_00b43da8;
struct Lock { V4 V4 V1 V1 V1 virtual void s11(); };
struct Dev {
    char pad_u1[0x47];
    char m47;
    Curve* m48;
    Curve* m4c;
    Curve** m50;
    char pad_0x54[8];
    Curve* m5c;
    Curve* m60;
    Curve* m64;
    Curve* m68;
    Curve* m6c;
    Curve* m70;
    Curve* m74;
    Curve* m78;
    Curve* m7c;
    char pad_0x80[4];
    Curve* m84;
    Curve* m88;
    Curve* m8c;
    int m90;
    char pad_0x94[0x114-0x94];
    Lock* m114;
    short EstimateDesirability(int x, int z);
};
#define BY(c,g) if (c) { unsigned char v = (g)->get(x, z); sum += (int)(c)->FUN_005f4250((float)v); }
#define FL(c,g) if (c) { float v = (g)->get(x, z); sum += (int)(c)->FUN_005f4250(v); }
#pragma code_seg(".text$006B4DF0")
short Dev::EstimateDesirability(int x, int z)
{
    m114->s11();
    int sum = m90;
    if (m48)
    {
        GridB* g;
        if (m47)
            g = DAT_00b43d88->s7();
        else
            g = DAT_00b43d88->s8();
        unsigned char v = g->get(x, z);
        sum += (int)m48->FUN_005f4250((float)v);
    }
    FL(m4c, DAT_00b43d88->s9())
    Gda4* g1 = DAT_00b43da4;
    BY(m60, g1->s5(1))
    BY(m64, g1->s5(2))
    BY(m68, g1->s5(3))
    Gd6c* g2 = DAT_00b43d6c;
    BY(m6c, g2->s5(0x3320))
    BY(m70, g2->s5(0x3330))
    BY(m5c, DAT_00b43d60->s14())
    Gd9c* g3 = DAT_00b43d9c;
    for (int i = 0; i < 4; i++)
    {
        if (m50[i])
        {
            unsigned short w = g3->s5(i)->get(x, z);
            Curve** c = m50;
            sum += (int)c[i]->FUN_005f4250((float)w);
        }
    }
    FL(m74, DAT_00b43da4->s39())
    FL(m78, DAT_00b43da4->s40())
    BY(m7c, DAT_00b43d70->s5())
    BY(m84, DAT_00b43da8->s9())
    BY(m88, DAT_00b43d60->s15())
    BY(m8c, DAT_00b43d60->s13())
    return (short)sum;
}
#pragma code_seg()







