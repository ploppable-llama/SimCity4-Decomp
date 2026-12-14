//@@block 00544950
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Ent {
    V4 V1 V1 virtual Ent* s6(); V4 virtual void s11(void*); V1 V1 virtual void s14(void*);
};
struct Hold { int p0; int p4; Ent* p8; };
struct O2 { V4 V4 virtual void s8(void*); };
struct Occ { V16 V16 V16 virtual O2* s48(); };
struct E3 { V4 V4 V4 V1 V1 V1 virtual Occ** s15(int,unsigned char,int,int); virtual int s16(int); };
struct Grid { V16 V16 V4 V4 virtual E3* s40(); V16 V16 V16 V4 V1 V1 virtual void s95(int,int,int*,int*); };
struct G2 { V4 V1 V1 virtual Ent* s6(int,int,int); };
extern Grid* DAT_00b43cec;
extern G2* DAT_00b43d08;
void __cdecl FUN_0053d100(int, int*, unsigned char*, unsigned char*, unsigned char*);
int __cdecl FUN_004ade80(int, unsigned char, unsigned char, unsigned char);
struct Box4 { int a; int b; int c; int d; char Contains(int,int); };
struct Ped {
    V16 V16 V16 V4 V4 virtual Hold* GetHold();
    V16 V4 V4 V4 V1 V1 virtual char s87();
    V16 V1 virtual void s105();
    V16 V4 V1 V1 V1 virtual void s129(int);
    V1 virtual char s131(int,int,int);
    V1 V1 virtual char s134();
    V1 virtual int s136();
    V16 V4 V1 virtual void s158();
    V4 V4 V4 V1 V1 V1 virtual int s174();
    char DoStrikeTick(int);
    char pad[0x1e8]; int f1ec; int p1f0; int p1f4; int f1f8;
};
#pragma code_seg(".text$00544950")
char Ped::DoStrikeTick(int arg)
{
    if (f1f8 == 0 && !s134())
        return 0;
    s129(arg);
    if (s87())
    {
        if (GetHold()->p8 == 0 || GetHold()->p8->s6() == 0)
            return 0;
        int bx1[3];
        GetHold()->p8->s11(bx1);
        int cx, cz;
        DAT_00b43cec->s95(bx1[0], bx1[2], &cx, &cz);
        Box4 box;
        Ent* r = DAT_00b43d08->s6(cx, cz, 0);
        if (r)
            r->s14(&box);
        else
            GetHold()->p8->s6()->s11(&box);
        box.a--; box.b--; box.c++; box.d++;

        E3* g = DAT_00b43cec->s40();
        if (!s174() || !f1ec || !g->s16(f1ec))
            return 0;
        char flag = 0;
        int e = s136();

        int x; unsigned char a, b, c;
        FUN_0053d100(e, &x, &a, &b, &c);
        unsigned char dir = b;
        Occ** pp = g->s15(f1ec, b, 0, 0);
        if (!pp)
            return 0;
        Occ* occ = *pp;
        if (!occ)
            return 0;
        int pos[3];
        occ->s48()->s8(pos);
        int px, pz;
        DAT_00b43cec->s95(pos[0], pos[2], &px, &pz);
        if (box.Contains(px, pz))
        {
            a = (dir + 2) % 4;
            do
            {
                if (dir != a)
                    flag = s131((int)occ, e, 1);
                dir = (dir + 1) % 4;
                e = FUN_004ade80(x, a, dir, c);
                if (flag)
                    goto done;
            } while (dir != b);
            return 0;
        }
        s131(f1ec, FUN_004ade80(x, b, a, c), 1);
        s158();
    }
done:
    s105();
    return 1;
}
// submitted: wave23-b; model claude-opus-5-5
// improves: 00544950
#pragma code_seg()
// submitted: noratheexplora
// improves: 00544950
