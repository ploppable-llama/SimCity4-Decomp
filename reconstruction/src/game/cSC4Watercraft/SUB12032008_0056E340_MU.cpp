//@@block 0056E340
#define PV_0056E340(n) virtual void pv##n();
struct Msg56_0056E340 {
    void* vtbl;
    int type;
    char pad_0x8[0x30 - 8];
    int m30;
    float m34;
    char pad_0x38[0x144 - 0x38];
    int m144;
    char pad_0x148[0x178 - 0x148];
    int m178;
    char pad_0x17c[0x1ac - 0x17c];
    float m1AC;
    char pad_0x1b0[0x234 - 0x1b0];
    int m234;
};
struct Scale56_0056E340 { char pad_u1[8]; float value; };
struct Info56_0056E340 { Scale56_0056E340* GetScale(); };
struct Info56_0056E340;
struct Base56_0056E340 {
    PV_0056E340(0) PV_0056E340(1) PV_0056E340(2) PV_0056E340(3) PV_0056E340(4) PV_0056E340(5) PV_0056E340(6) PV_0056E340(7) PV_0056E340(8) PV_0056E340(9) PV_0056E340(10) PV_0056E340(11) PV_0056E340(12)
    virtual void Show(bool);
    PV_0056E340(14) PV_0056E340(15) PV_0056E340(16) PV_0056E340(17) PV_0056E340(18) PV_0056E340(19) PV_0056E340(20) PV_0056E340(21) PV_0056E340(22) PV_0056E340(23) PV_0056E340(24) PV_0056E340(25)
    PV_0056E340(26) PV_0056E340(27) PV_0056E340(28) PV_0056E340(29)
    virtual void SetFlag(unsigned long, bool);
    PV_0056E340(31) PV_0056E340(32) PV_0056E340(33) PV_0056E340(34) PV_0056E340(35) PV_0056E340(36) PV_0056E340(37) PV_0056E340(38) PV_0056E340(39) PV_0056E340(40) PV_0056E340(41) PV_0056E340(42)
    PV_0056E340(43) PV_0056E340(44) PV_0056E340(45) PV_0056E340(46) PV_0056E340(47) PV_0056E340(48) PV_0056E340(49) PV_0056E340(50) PV_0056E340(51) PV_0056E340(52) PV_0056E340(53) PV_0056E340(54)
    PV_0056E340(55) PV_0056E340(56) PV_0056E340(57) PV_0056E340(58) PV_0056E340(59) PV_0056E340(60) PV_0056E340(61) PV_0056E340(62) PV_0056E340(63) PV_0056E340(64) PV_0056E340(65) PV_0056E340(66)
    virtual Info56_0056E340* GetInfo_0056E340();
    PV_0056E340(68) PV_0056E340(69) PV_0056E340(70) PV_0056E340(71) PV_0056E340(72) PV_0056E340(73) PV_0056E340(74) PV_0056E340(75) PV_0056E340(76)
    virtual void Enable(int);
    PV_0056E340(78) PV_0056E340(79) PV_0056E340(80) PV_0056E340(81) PV_0056E340(82) PV_0056E340(83) PV_0056E340(84) PV_0056E340(85) PV_0056E340(86) PV_0056E340(87) PV_0056E340(88) PV_0056E340(89)
    PV_0056E340(90) PV_0056E340(91) PV_0056E340(92) PV_0056E340(93) PV_0056E340(94) PV_0056E340(95) PV_0056E340(96) PV_0056E340(97) PV_0056E340(98) PV_0056E340(99) PV_0056E340(100) PV_0056E340(101)
    virtual void SetMode_0056E340(int, int);
    bool HandleEnterState(Msg56_0056E340* msg);
};
struct Ctl56_0056E340 : Base56_0056E340 {
    char pad_0x4[0x288 - 4];
    bool m288;
    bool m289;
    char pad_0x28a[0x2b0 - 0x28a];
    bool m2B0;
    char pad_0x2b1[0x2c0 - 0x2b1];
    int m2C0;
    char pad_0x2c4[0x2cb - 0x2c4];
    bool m2CB;
    char pad_0x2cc[0x2dc - 0x2cc];
    int m2DC;
    int m2E0;
    char pad_0x2e4[0x394 - 0x2e4];
    int m394;
    void UpdateLayout_0056E340();
    void UpdateState_0056E340();
    bool HandleEnterState(Msg56_0056E340* msg);
};
#pragma code_seg(".text$0056E340")
bool Ctl56_0056E340::HandleEnterState(Msg56_0056E340* msg)
{
    bool result = Base56_0056E340::HandleEnterState(msg);
    if (msg)
    {
        switch (msg->type)
        {
        case 0x10:
        {
            Enable(0);
            msg->m30 = 0;
            msg->m234 = m394;
            Info56_0056E340* info = GetInfo_0056E340();
            if (info)
            {
                Scale56_0056E340* scale = info->GetScale();
                if (scale)
                    msg->m34 = scale->value;
                else
                    msg->m34 = 1.0f;
            }
            msg->m144 = 0xf;
            msg->m178 = 0;
            msg->m1AC = 2000.0f;
            UpdateLayout_0056E340();
            UpdateState_0056E340();
            break;
        }
        case 0x46:
        case 0x47:
            SetFlag(0x10000000, true);
            SetFlag(0x8000000, true);
            SetMode_0056E340(0xb, 0);
            m2C0 = 0;
            UpdateLayout_0056E340();
            UpdateState_0056E340();
            break;
        case 0x48:
            SetFlag(0x10000000, true);
            SetFlag(0x8000000, true);
            Show(true);
            UpdateLayout_0056E340();
            UpdateState_0056E340();
            break;
        case 0x49:
            SetFlag(0x10000000, true);
            SetFlag(0x8000000, true);
            Show(false);
            UpdateLayout_0056E340();
            UpdateState_0056E340();
            break;
        case 0x4a:
            SetFlag(0x10000000, true);
            m288 = true;
            m2B0 = true;
            UpdateLayout_0056E340();
            break;
        case 0x4b:
            SetFlag(0x10000000, true);
            m289 = true;
            m2DC = 0;
            m2E0 = 0;
            UpdateLayout_0056E340();
            break;
        case 0x4c:
            m2DC = 0;
            m2E0 = 0;
            UpdateLayout_0056E340();
            UpdateState_0056E340();
            break;
        case 0x4d:
            m2CB = true;
            SetFlag(0x10000000, true);
            UpdateState_0056E340();
            break;
        }
    }
    return result;
}
#pragma code_seg()
// submitted: wave20-a; model claude-opus-5-5
