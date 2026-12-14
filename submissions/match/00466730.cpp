// NM 00466730: 18->16; V3f(g,g,g) ctor form for position init; left: default-case return 0 tail merged with QI-case return
//@@block 00466730
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3f { float x, y, z; V3f() {} V3f(const float &a, const float &b, const float &c) : x(a), y(b), z(c) {} };
extern float DAT_00b215e8;
struct Occ {
    virtual char QI(unsigned, void*);
    V4 V1 V1 virtual unsigned Id();
    virtual void Pos(V3f*);
    V4 V1 virtual char Has(int);
};
struct Filt { V1 V1 V1 virtual char Ok(Occ*); };
struct Q1 { V1 V1 virtual void Release(); V4 V1 V1 virtual int Get(); };
struct Q2 { V1 V1 virtual void Release(); V4 V1 V1 virtual char Has(int); };
struct AR { Q2* p; void* FUN_004f20a0(); };
struct G22 { V16 V4 V1 V1 virtual int Mode(); };
extern G22* DAT_00b43dc4;
struct OF {
    char p0[0x10];
    char m10; char p1[3];
    float m14, m18, m1c, m20;
    char m24; char p2[3];
    int m28;
    Filt* m2c;
    Filt* m30;
    unsigned char FUN_005e9990(Occ*);
    char FUN_005e9630(Occ*);
    char F(Occ*);
};
#pragma code_seg(".text$00466730")
char OF::F(Occ* o)
{
    if (!FUN_005e9990(o) && FUN_005e9630(o))
    {
        goto fail;
    }
    Filt* f = m2c;
    if (f && !f->Ok(o))
    {
        goto fail;
    }
    if (m10 != 0)
    {
        V3f pos(DAT_00b215e8, DAT_00b215e8, DAT_00b215e8);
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
                Q1* q = 0;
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
        Filt* f2 = m30;
        if (f2 && !f2->Ok(o))
        {
            r = 0;
        }
        else
        {
            if (id == 0xc772bf98 && DAT_00b43dc4->Mode() != 1)
            {
                AR q;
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
