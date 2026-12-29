//@@block 0055B480
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vals_0055B480 { V4 virtual unsigned s4(); V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual void vpadn1_0_0055B480(); virtual void vpadn1_1_0055B480(); virtual void vpadn1_2_0055B480(); virtual void vpadn1_3_0055B480(); virtual void vpadn1_4_0055B480(); virtual void vpadn1_5_0055B480(); virtual void vpadn1_6_0055B480(); virtual void vpadn1_7_0055B480(); virtual void vpadn1_8_0055B480(); virtual void vpadn1_9_0055B480(); virtual void vpadn1_10_0055B480(); virtual void vpadn1_11_0055B480(); virtual void vpadn1_12_0055B480(); virtual void vpadn1_13_0055B480(); virtual void vpadn1_14_0055B480(); virtual void vpadn1_15_0055B480(); virtual void vpadn1_16_0055B480(); virtual void vpadn1_17_0055B480(); virtual void vpadn1_18_0055B480(); virtual void vpadn1_19_0055B480(); virtual void vpadn1_20_0055B480(); virtual void vpadn1_21_0055B480(); virtual void vpadn1_22_0055B480(); virtual void vpadn1_23_0055B480(); virtual void vpadn1_24_0055B480(); virtual void vpadn1_25_0055B480(); virtual void vpadn1_26_0055B480(); virtual unsigned char *s95(); V4                            virtual void vpadn0_24_0055B480(); virtual void vpadn0_25_0055B480(); virtual void vpadn0_26_0055B480(); virtual int *s103(); };
struct Prop_0055B480 { V4 V1 virtual Vals_0055B480 *s5(); };
struct Props_0055B480 { V4 V4 V1 virtual Prop_0055B480 *s9(unsigned); };
struct B3_0055B480 { V4 V1 V1 virtual Props_0055B480 *s6(); };
struct Occ_0055B480 { V1 V1 V1 virtual B3_0055B480 *s3(); V1 V1 V1 V4 virtual int *s11(); };
struct Rng_0055B480 { double FUN_00913a29(); };
extern float DAT_00b21cc4_0055B480;
struct cSC4VehicleManager {
    V64 V4 V1 V1 virtual void s70_0055B480(int, B3_0055B480 *, int, int, int, int);
    char pad_u1[0x38]; unsigned m3c; char pad_u2[8]; unsigned m48; char pad_u3[4]; Rng_0055B480 rng;
    char FUN_0054d250_0055B480(Occ_0055B480 *);
    void HandleNewBuilding(Occ_0055B480 *occ);
};
#pragma code_seg(".text$0055B480")
void cSC4VehicleManager::HandleNewBuilding(Occ_0055B480 *occ)
{
    char done = 0;
    B3_0055B480 *b3 = occ->s3();
    Props_0055B480 *props = b3->s6();
    Prop_0055B480 *a = props->s9(0xe9aee3da);
    Prop_0055B480 *c = props->s9(0xe9aee3db);
    if (a)
    {
        Vals_0055B480 *av = a->s5();
        int *types = av->s103();
        unsigned char *ages = 0;
        unsigned n = 0;
        if (c)
        {
            Vals_0055B480 *cv = c->s5();
            ages = cv->s95();
            Vals_0055B480 * c_14 = cv;
            Vals_0055B480 * c_3 = c_14;
            n = c_3->s4();
        }
        unsigned i = 0;
        if (av->s4() > 0)
        {
            do
            {
                if (m48 < m3c)
                {
                    int v;
                    if (ages && i < n)
                    {
                        v = ages[i];
                    }
                    else
                    {
                        v = 1;
                    }
                    done = 1;
                    int * c_86 = types;
                    s70_0055B480(c_86[i], occ->s3(), v, 1, 5, 2);
                    i++;
                }
                else
                {
                    goto L;
                }
            }
            while (i < av->s4());
            L:
            if (done)
            {
                goto E;
            }
        }
    }
    if (*occ->s11() == 1 && m48 < m3c && rng.FUN_00913a29() <= DAT_00b21cc4_0055B480)
    {
        s70_0055B480(0x4206, b3, 1, 0, 8, 2);
    }
    E:
    FUN_0054d250_0055B480(occ);
}
#pragma code_seg()



