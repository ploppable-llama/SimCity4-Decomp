// NM 00466730: 18->16; V3f_00466730(g,g,g) ctor form for position init; left: default-case return 0 tail merged with QI-case return
//@@block 00466730
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3f_00466730 { float x, y, z; V3f_00466730() {} V3f_00466730(const float &a, const float &b, const float &c) : x(a), y(b), z(c) {} };
extern float DAT_00b215e8_00466730;
struct Occ_00466730 {
    virtual char QI(unsigned, void*);
    V4 V1 V1 virtual unsigned Id();
    virtual void Pos(V3f_00466730*);
    V4 V1 virtual char Has(int);
};
struct Filt_00466730 { V1 V1 V1 virtual char Ok(Occ_00466730*); };
struct Q1_00466730 { V1 V1 virtual void Release(); V4 V1 V1 virtual int Get(); };
struct Q2_00466730 { V1 V1 virtual void Release(); V4 V1 V1 virtual char Has(int); };
struct AR_00466730 { Q2_00466730* p; void* FUN_004f20a0(); };
struct G22_00466730 { V16 V4 V1 V1 virtual int Mode(); };
extern G22_00466730* DAT_00b43dc4_00466730;
struct OF {
    char p0[0x10];
    char m10; char p1[3];
    float m14, m18, m1c, m20;
    char m24; char p2[3];
    int m28;
    Filt_00466730* m2c;
    Filt_00466730* m30;
    unsigned char FUN_005e9990_00466730(Occ_00466730*);
    char FUN_005e9630_00466730(Occ_00466730*);
    char IsOccupantIncluded(Occ_00466730*);
};
#pragma code_seg(".text$00466730")
char OF::IsOccupantIncluded(Occ_00466730* o)
{
    if (!FUN_005e9990_00466730(o) && FUN_005e9630_00466730(o))
    {
        goto fail;
    }
    Filt_00466730* f = m2c;
    if (f && !f->Ok(o))
    {
        goto fail;
    }
    if (m10 != 0)
    {
        V3f_00466730 pos(DAT_00b215e8_00466730, DAT_00b215e8_00466730, DAT_00b215e8_00466730);
        o->Pos(&pos);
        if (!(pos.x >= m14 && pos.z >= m18 && pos.x <= m1c && pos.z <= m20))
        {
            goto fail;
        }
    }
    if (m24 && !o->Has(m28))
    {
        fail:
        return 0;
    }
    {
        unsigned id = o->Id();
        switch (id)
        {
            case 0x68fd0c69:
            {
                Q1_00466730* q = 0;
                o->QI(0xc8fce101, &q);
                if (q->Get() == 1)
                {
                    if (q)
                    {
                        q->Release();
                    }
                    return 1;
                }
                if (q)
                {
                    q->Release();
                }
                break;
            }
            case 0x096e763c:
            case 0x278128a0:
            case 0x2890d4de:
            case 0x74758926:
            case 0xa823821e:
            case 0xc772bf98:
            goto rest;
        }
        return 0;
        rest:;
        char r = 1;
        Filt_00466730* f2 = m30;
        if (f2 && !f2->Ok(o))
        {
            r = 0;
        }
        else
        {
            if (id == 0xc772bf98 && DAT_00b43dc4_00466730->Mode() != 1)
            {
                AR_00466730 q;
                q.p = 0;
                if (o->QI(0xa821ef94, q.FUN_004f20a0()) && q.p->Has(0x1f4f))
                {
                    r = 0;
                }
                if (q.p)
                {
                    q.p->Release();
                }
            }
        }
        return r;
    }
}
#pragma code_seg()
// submitted: noratheexplora
