// 006CAFC0 TS::TestTravel_006CAFC0: bool s28/s29 returns, return n <= 2, s73 value kept in a local and passed on to FUN_006c9780_006CAFC0
//@@block 006CAFC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct O {
    V1 V1 V1 virtual O* s3();
    V1 virtual O* s5();
    V1 V1 V1 virtual O* s9(unsigned id);
    V1 V1 V1 virtual void s13(unsigned id, unsigned char a, int b);
    V4 V4 V4 virtual void s26(unsigned v);
    virtual char s27();
    virtual bool s28();
    virtual bool s29(int m);
    V1 V1 V1 virtual int s33();
    V16 V4 V4 V4 V1 virtual float s63(int i);
    virtual void s64(void* buf);
    V4 V4 virtual unsigned* s73();
};
struct Q_006CAFC0 { V4 V1 V1 V1 virtual char s7(int a, unsigned char b); };
struct P { V4 V4 V4 V1 virtual Q_006CAFC0* s13(); };
struct cSC4LotDeveloper_006CAFC0 {
    char pad[0x54];
    P* f54;
    bool TestTravel(O* lot, int* mode, int a3, int a4);
    void FUN_006c9a40_006CAFC0(O* lot, int id);
    void FUN_006c98c0_006CAFC0(O* lot, unsigned res, int id);
    char FUN_006c9780_006CAFC0(O* lot, int id);
};
#pragma code_seg(".text$006CAFC0")
bool cSC4LotDeveloper_006CAFC0::TestTravel(O* lot, int* mode, int a3, int a4)
{
    int type = lot->s33();
    bool c1;
    char c2;
    O* q;
    O* e;
    if (type != 3 && type != 4 && type != 1)
    {
        goto pass;
    }
    {
        int m = *mode;
        c2 = -1;
        if (m != 1)
        {
            if (m > 4 && m <= 8)
            {
                c1 = lot->s29(m);
            }
            else
            {
                char buf[16];
                lot->s64(buf);
                if (lot->s63(1) > 0.0f || lot->s63(2) > 0.0f || lot->s63(3) > 0.0f)
                {
                    c1 = lot->s28();
                }
                else
                {
                    goto pass;
                }
            }
        }
        else
        {
            c1 = lot->s28() && lot->s27();
            c2 = f54->s13()->s7(a3, a4);
        }
    }
    if (c1 && c2)
    {
        pass:
        q = lot->s3()->s9(0x8999b10b);
        if (q)
        {
            q->s5()->s26(0);
        }
        FUN_006c9a40_006CAFC0(lot, 6);
        q = lot->s3()->s9(0xc999c45e);
        if (q)
        {
            e = q->s5();
            unsigned t = *e->s73();
            if (t == 7)
            {
                FUN_006c9780_006CAFC0(lot, t);
                e->s26(0);
            }
        }
        return true;
    }
    else
    {
        O* obj = lot->s3();
        q = obj->s9(0x8999b10b);
        if (!q)
        {
            obj->s13(0x8999b10b, 0, 0);
            q = obj->s9(0x8999b10b);
        }
        O* r = q->s5();
        unsigned n = *r->s73() + 1;
        r->s26(n);
        if (!c1)
        {
            FUN_006c98c0_006CAFC0(lot, 0x107a0000, 6);
            return n <= 2;
        }
        if (type == 3)
        {
            if (n > 6)
            {
                FUN_006c98c0_006CAFC0(lot, 0x1c440000, 7);
                return false;
            }
            if (n > 2)
            {
                FUN_006c98c0_006CAFC0(lot, 0x1c440000, 7);
                return true;
            }
        }
        FUN_006c9a40_006CAFC0(lot, 6);
        q = lot->s3()->s9(0xc999c45e);
        if (q)
        {
            e = q->s5();
            unsigned t = *e->s73();
            if (t == 7)
            {
                FUN_006c9780_006CAFC0(lot, t);
                e->s26(0);
            }
        }
        return true;
    }
}
#pragma code_seg()
// submitted: noratheexplora
