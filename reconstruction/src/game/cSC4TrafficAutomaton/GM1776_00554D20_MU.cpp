//@@block 00554D20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Str55_00554D20 { V4 V1 virtual void ReadU8(void*); V1 virtual void ReadU16(short*); V1 virtual void ReadU32(void*); };
struct R55_00554D20 { V1 V1 virtual void Release(); };
struct E55_00554D20 { char a, b, c; };
struct Dq55_00554D20 { char pad_0xad[0x10]; E55_00554D20* cur; int pad14; E55_00554D20* last; void FUN_006db440(); void FUN_004335f0(E55_00554D20*); };
char FUN_005d9730_00554D20(Str55_00554D20*, unsigned, R55_00554D20**, int);
struct Self55_00554D20 {
  char pad_0xad[0xa8]; R55_00554D20* fa8; char pad_0xad2[0x130]; int f1dc; char f1e0; char pad_0xad3[3]; R55_00554D20* f1e4; int pad4; int f1ec; int pad5; int f1f4; char pad_0xad6[0x2c]; Dq55_00554D20 dq;
  char FUN_0050dfd0_00554D20(Str55_00554D20*);
  char Read(Str55_00554D20*);
};
#pragma code_seg(".text$00554D20")
char Self55_00554D20::Read(Str55_00554D20* s)
{
    short ver;
    s->ReadU16(&ver);
    if (ver != 2)
    {
        return 0;
    }
    char ok = FUN_0050dfd0_00554D20(s);
    if (ok)
    {
        if (fa8)
        {
            R55_00554D20* t = fa8;
            fa8 = 0;
            t->Release();
        }
        FUN_005d9730_00554D20(s, 0xa9b40f05, &fa8, 0);
        int v;
        s->ReadU32(&v);
        f1dc = v;
        s->ReadU8(&f1e0);
        if (f1e4)
        {
            R55_00554D20* t = f1e4;
            f1e4 = 0;
            t->Release();
        }
        FUN_005d9730_00554D20(s, 0xa821ef94, &f1e4, 0);
        s->ReadU32(&f1ec);
        s->ReadU32(&v);
        f1f4 = v;
        Dq55_00554D20 &q = dq;
        unsigned cnt = 0;
        q.FUN_006db440();
        s->ReadU32(&cnt);
        for (unsigned i = 0; i < cnt; i++)
        {
                E55_00554D20 e;
                s->ReadU8(&e.a);
                s->ReadU8(&e.b);
                s->ReadU8(&e.c);
                if (q.cur != q.last - 1)
                {
                    if (q.cur)
                    {
                        *q.cur = e;
                    }
                    q.cur++;
                }
                else
                {
                    q.FUN_004335f0(&e);
                }
        }
    }
    return ok;
}
#pragma code_seg()
