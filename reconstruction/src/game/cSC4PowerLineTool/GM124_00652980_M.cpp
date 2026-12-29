#define D(n) virtual void v##n();
struct G124E48_00652980 { int a[12]; };
struct G124E8_00652980 { int a, b; };
struct G124Sub_00652980 { int a, b; void F650360(int a, int b); };
struct G124_00652980 {
 D(0)D(1)D(2)D(3)D(4)D(5)D(6)D(7)D(8)D(9)D(10)D(11)D(12)D(13)D(14)D(15)D(16)D(17)D(18)D(19)D(20)D(21)D(22)D(23)D(24)D(25)D(26)D(27)D(28)D(29)D(30)D(31)D(32)D(33)D(34)D(35)D(36)D(37)D(38)D(39)D(40)D(41)D(42)D(43)D(44)D(45)D(46)D(47)D(48)D(49)D(50)D(51)D(52)D(53)D(54)D(55)D(56)D(57)D(58)D(59)D(60)D(61)D(62)D(63)D(64)D(65)D(66)D(67)D(68)D(69)D(70)D(71)D(72)D(73)D(74)D(75)D(76)D(77)D(78)D(79)D(80)D(81)
    virtual void Vc(int x);
    char pad_0x4[0x50 - 4];
    char b50;
    char pad_0x51[0x70 - 0x51];
    int n70;
    char pad_0xad2[4];
    int n78;
    char pad_0x7c[0x118 - 0x7c];
    G124E8_00652980 *p118; G124E8_00652980 *p11c;
    char pad_0x120[0x20c - 0x120];
    int f20c;
    char pad_0x210[0x35c - 0x210];
    int f35c;
    char pad_0x360[0x36c - 0x360];
    G124E48_00652980 *v36c; G124E48_00652980 *v370;
    char pad_0x374[0x378 - 0x374];
    G124Sub_00652980 sub;
    char pad_0xad8[4];
    int f384, f388;
    void F6505D0();
    void F650840();
    void F651560(int a);
    bool F628BD0(int a, int b);
    void F624610();
    bool DoNetworkSpecificPlacement(int a, bool b);
};
#pragma code_seg(".text$00652980")
bool G124_00652980::DoNetworkSpecificPlacement(int a, bool b)
{
    f384 = 0;
    f388 = 0;
    F6505D0();
    sub.F650360(sub.a, sub.b);
    n78 = n70;
    if (n70 > 1) {
        F650840();
        F651560(1);
    }
    if (v370 - v36c == 0)
        n78 = 0;
    if (b && n78 >= n70 && (unsigned)(p11c - p118) >= 2 && f20c == 0 && F628BD0(a, f35c)) {
        if (b50) F624610();
    }
    if (!b50)
        Vc(0);
    F6505D0();
    return true;
}
#pragma code_seg()
