//@@block 005655D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct X {
    V1 V1
    virtual void Release();
    V1 V1
    virtual X* F5();
    V1 V1
    virtual void F8(int* p);
    V4 V4 V4 V1
    virtual char F22(int v);
    V4 V4
    virtual char F31(int v);
    virtual char F32();
    V4 V4 V1
    virtual char F42(X* o);
    V4 V1
    virtual X* F48();
    virtual X* F49();
    V4 V4 V1
    virtual void F59(int* a, int* b);
    virtual void F60(int a, int b);
};
struct Y { V4 V1 virtual void F5(int v); };
struct Snd {
    char FUN_004f7d20(int a, int b);
    unsigned char FUN_004f7d90(int a, int b, int c, int d);
};
struct St { char pad[0x24]; int a; int b; };
Snd* FUN_004bb9e0();
int FUN_004f7bb0();
Y* FUN_00602640();
extern long DAT_00b229ac;
extern X* DAT_00b43cec;
struct Drv {
    char pad[0x2f];
    X* m30;
    char pad2[0x9c - 0x34];
    St* m9c;
    char pad3[0xac - 0xa0];
    X* mac;
    char FUN_005630c0(int x, int y, X** out);
    char FUN_00562ed0();
    char FUN_00563140(int x, int y, X** out);
    void FUN_00565160(X* o, int v);
    char FUN_005655d0(int x, int y, int z);
};
#pragma code_seg(".text$005655D0")
char Drv::FUN_005655d0(int x, int y, int z)
{
    X *o;
    X* occ;
    X* au;
    int *c_176;
    int oy, ox;
    au = 0;
    occ = 0;
    if (FUN_005630c0(x, y, &occ))
    {
        o = occ;
        if (mac->F42(o))
        {
            Snd* s = FUN_004bb9e0();
            if (s)
            {
                int id = FUN_004f7bb0();
                int p[3];
                s->FUN_004f7d20(0x8be8d9ac, id);
                p[1] = DAT_00b229ac;
                p[0] = DAT_00b229ac;
                p[2] = DAT_00b229ac;
                o->F48()->F8(p);
                c_176 = p;
                int a_177 = c_176[0];
                s->FUN_004f7d90(id, a_177, c_176[1], c_176[2]);
            }
            o->Release();
            o->F59(&ox, &oy);
            {
                St* st = m9c;
                if (ox == st->a && oy == st->b)
                {
                    goto done;
                }
                st->a = ox;
                st->b = oy;
            }
            return 1;
        }
        o->Release();
    }
    X* c_13 = m30;
    if (m30 && !m30->F31(0x8000000) && !m30->F31(1))
    {
        if (!(DAT_00b43cec->F49()->F32()))
        {
            m30 = m30;
            if (!m30->F5()->F22(0x4006))
            {
                goto done;
            }
            if (!FUN_00562ed0())
            {
                goto done;
            }
            c_13->F60(7, 1);
            FUN_00602640()->F5(4);
            return 1;
        }
        else
        {
            goto done;
        }
    }
    if (!c_13)
    {
        if (FUN_00563140(x, y, &au))
        {
            X* a = au;
            FUN_00565160(a, 1);
            a->Release();
        }
    }
    done:
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: St fields are at 0x24/0x28 (draft 0x28/0x2c) and p[2] was stored after the call that reads it (uninitialised read)
// improves: 005655D0
