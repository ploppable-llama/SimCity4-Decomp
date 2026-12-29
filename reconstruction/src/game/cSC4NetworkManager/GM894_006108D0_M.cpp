//@@block 006108D0
struct cSC4NetToolC {
    cSC4NetToolC* FUN_0062c5f0(int);
    cSC4NetToolC* FUN_00648ec0();
    cSC4NetToolC* FUN_00653d60();
    cSC4NetToolC* FUN_006503c0();
};
cSC4NetToolC* FUN_005e55e0(unsigned);
struct cSC4NetMgrC {
    char pad_0xad[0x88]; cSC4NetToolC* tools[13];
    cSC4NetToolC* GetNetworkTool(unsigned idx, char create);
};
#pragma code_seg(".text$006108D0")
cSC4NetToolC* cSC4NetMgrC::GetNetworkTool(unsigned idx, char create)
{
    cSC4NetToolC* p;
    if (!(idx < 13))
    {
        return 0;
    }
    else
    {
        if (create)
        {
            switch (idx)
            {
                case 0:
                p = FUN_005e55e0(0x368);
                return p ? p->FUN_0062c5f0(0) : 0;
                case 3:
                p = FUN_005e55e0(0x368);
                return p ? p->FUN_0062c5f0(3) : 0;
                case 1:
                p = FUN_005e55e0(0x368);
                return p ? p->FUN_0062c5f0(1) : 0;
                case 2:
                p = FUN_005e55e0(0x368);
                return p ? p->FUN_0062c5f0(2) : 0;
                case 6:
                p = FUN_005e55e0(0x368);
                return p ? p->FUN_0062c5f0(6) : 0;
                case 4:
                p = FUN_005e55e0(0x398);
                return p ? p->FUN_00648ec0() : 0;
                case 7:
                p = FUN_005e55e0(0x398);
                return p ? p->FUN_00653d60() : 0;
                case 5:
                p = FUN_005e55e0(0x3b8);
                return p ? p->FUN_006503c0() : 0;
                case 8:
                p = FUN_005e55e0(0x368);
                return p ? p->FUN_0062c5f0(8) : 0;
                case 9:
                p = FUN_005e55e0(0x368);
                return p ? p->FUN_0062c5f0(9) : 0;
                case 10:
                p = FUN_005e55e0(0x368);
                return p ? p->FUN_0062c5f0(10) : 0;
                case 11:
                p = FUN_005e55e0(0x368);
                return p ? p->FUN_0062c5f0(11) : 0;
                case 12:
                p = FUN_005e55e0(0x368);
                return p ? p->FUN_0062c5f0(12) : 0;
            }
            return 0;
        }
        return tools[idx];
    }
}
#pragma code_seg()




