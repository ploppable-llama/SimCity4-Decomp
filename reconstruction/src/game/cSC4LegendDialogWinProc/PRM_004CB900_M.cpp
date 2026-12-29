struct Sv_004CB900{
virtual void d0(){}
virtual void d1(){}
virtual void d2(){}
virtual void d3(){}
virtual void d4(){}
virtual void d5(){}
virtual void d6(){}
virtual void d7(){}
virtual void d8(){}
virtual void d9(){}
virtual void d10(){}
virtual void d11(){}
virtual void d12(){}
virtual void d13(){}
virtual void d14(){}
virtual void d15(){}
virtual void d16(){}
virtual void d17(){}
virtual void d18(){}
virtual void d19(){}
virtual void d20(){}
virtual void d21(){}
virtual void d22(){}
virtual void d23(){}
virtual void d24(){}
virtual void d25(){}
virtual void d26(){}
virtual void d27(){}
virtual void d28(){}
virtual void d29(){}
virtual void d30(){}
virtual void d31(){}
virtual void d32(){}
virtual void d33(){}
virtual void d34(){}
virtual void d35(){}
virtual void d36(){}
virtual void d37(){}
virtual void d38(){}
virtual void d39(){}
virtual void d40(){}
virtual void d41(){}
virtual void d42(){}
virtual void d43(){}
virtual void d44(){}
virtual void d45(){}
virtual void d46(){}
virtual void d47(){}
virtual void d48(){}
virtual void d49(){}
virtual void d50(){}
virtual void d51(){}
virtual void d52(){}
virtual void d53(){}
virtual void d54(){}
virtual void d55(){}
virtual void d56(){}
virtual void d57(){}
virtual void d58(){}
virtual void d59(){}
virtual void d60(){}
virtual void d61(){}
virtual void d62(){}
virtual unsigned s63();
};
struct Q1_004CB900{
virtual void d0(){}
virtual void d1(){}
virtual void d2(){}
virtual void d3(){}
virtual void d4(){}
virtual void d5(){}
virtual void d6(){}
virtual void d7(){}
virtual void d8(){}
virtual void d9(){}
virtual void d10(){}
virtual void d11(){}
virtual void d12(){}
virtual void d13(){}
virtual void d14(){}
virtual void d15(){}
virtual void d16(){}
virtual void d17(){}
virtual void d18(){}
virtual void d19(){}
virtual void d20(){}
virtual void d21(){}
virtual void d22(){}
virtual void d23(){}
virtual void d24(){}
virtual void d25(){}
virtual void d26(){}
virtual void d27(){}
virtual void d28(){}
virtual void d29(){}
virtual void d30(){}
virtual void d31(){}
virtual void d32(){}
virtual void d33(){}
virtual void d34(){}
virtual void d35(){}
virtual void d36(){}
virtual void d37(){}
virtual void d38(){}
virtual void d39(){}
virtual void d40(){}
virtual void d41(){}
virtual void d42(){}
virtual void d43(){}
virtual void d44(){}
virtual void d45(){}
virtual void d46(){}
virtual void d47(){}
virtual void d48(){}
virtual void d49(){}
virtual void d50(){}
virtual void d51(){}
virtual void d52(){}
virtual void d53(){}
virtual void d54(){}
virtual void d55(){}
virtual void d56(){}
virtual void d57(){}
virtual void d58(){}
virtual void d59(){}
virtual void d60(){}
virtual void d61(){}
virtual void d62(){}
virtual void d63(){}
virtual void d64(){}
virtual void d65(){}
virtual void d66(){}
virtual void d67(){}
virtual void d68(){}
virtual void s69();
virtual void s70();
};
struct X_004CB900 { void F7ddc30(); };
struct Inner_004CB900 { char pad_u1[0x30]; char f30[4]; char q[0x14]; Q1_004CB900 *a48; Q1_004CB900 *a4c; char r[0x4c]; X_004CB900 *a9c; void F4ca460(void *); void F4cac30(); void F4c4630(int); };
void FUN_009afe69(Sv_004CB900 *, unsigned, int);
struct M_004CB900 { int pad[2]; Inner_004CB900 *in; long H(Sv_004CB900 *, int *); };
#pragma code_seg(".text$004CB900")
unsigned char __fastcall DoWinProcMessage_004CB900(M_004CB900 *self, int _edx, Sv_004CB900 *st, int *m)
{
    if (m[0] == (int)0xa2bf8ad5)
    {
        if (st->s63() == 0xbb0f5e7)
        {
            FUN_009afe69(st, 0xabb0f65f, 1);
            FUN_009afe69(st, 0xebb0f666, 0);
            return 0;
        }
    }
    if (m[0] != 3 || m[1] != 0x287259f6)
    {
        return 0;
    }
    switch ((unsigned)m[2])
    {
        case 0x4c081783:
        case 0x4bb0f628:
        case 1:
        case 0x2bb0f616:
        case 0x2bb9131f:
        case 0x4bb91326:
        case 0xebb0f630:
        case 0x6bb91318:
        case 0xabb0f639:
        {
            Inner_004CB900 *in = self->in;
            if (in->a9c)
            {
                in->a9c->F7ddc30();
                in->F4ca460(in->f30);
            }
            return 0;
        }
        case 0x4bb92c1f:
        {
            Inner_004CB900 *in = self->in;
            if (in->a48 && in->a4c)
            {
                Q1_004CB900 * c_95 = in->a48;
                c_95->s69();
                in->a4c->s70();
            }
            return 0;
        }
        case 0xabb0f65f:
        FUN_009afe69(st, 0xabb0f65f, 1);
        FUN_009afe69(st, 0xebb0f666, 0);
        self->in->F4cac30();
        return 0;
        case 0xebb0f666:
        FUN_009afe69(st, 0xabb0f65f, 0);
        FUN_009afe69(st, 0xebb0f666, 1);
        self->in->F4cac30();
        return 0;
        case 0xebb91356:
        self->in->F4c4630(1);
        return 0;
    }
    return 0;
}
#pragma code_seg()
