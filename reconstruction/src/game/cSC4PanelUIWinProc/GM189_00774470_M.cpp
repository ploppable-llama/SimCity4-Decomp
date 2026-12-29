struct G189D_00774470 { virtual void p0()=0; virtual void p1()=0; virtual void p2()=0; virtual void p3()=0; virtual void p4()=0; virtual void p5()=0; virtual void p6()=0; virtual void p7()=0; virtual void p8()=0; virtual void p9()=0; virtual void p10()=0; virtual void p11()=0; virtual void p12()=0; virtual void p13()=0; virtual void p14()=0; virtual void p15()=0; virtual void p16()=0; virtual void p17()=0; virtual void p18()=0; virtual void p19()=0; virtual void Do(unsigned id,int a,int b)=0; };
extern int DAT_00b43dc4;
extern G189D_00774470 *DAT_00b43cb0;
#pragma code_seg(".text$00774470")
bool __stdcall DoWinProcMessage_00774470(int unused, unsigned *m)
{
    if (m[0] == 3 && m[1] == 0x287259f6 && DAT_00b43dc4 != 0) {
        switch (m[2]) {
        case 0x26c10a3d:
            DAT_00b43cb0->Do(0x6a935e36, 0, 0);
            return true;
        case 0x26c10a3e:
            DAT_00b43cb0->Do(0x6a935e3c, 0, 0);
            return true;
        case 0x8a1da655:
            DAT_00b43cb0->Do(0x6a935e4b, 0, 0);
            return true;
        case 0xc98f4f48:
            DAT_00b43cb0->Do(0x6a935e39, 0, 0);
            return true;
        case 0xca1da670:
            DAT_00b43cb0->Do(0x6a935e45, 0, 0);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
