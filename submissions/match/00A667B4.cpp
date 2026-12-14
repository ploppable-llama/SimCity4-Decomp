// flags: o1
struct Trio_00A667B4 { int a, b, c; Trio_00A667B4(); };
class cMpegX_00A667B4 {
public:
    virtual ~cMpegX_00A667B4();
    virtual void v1();
    virtual void v2();
    cMpegX_00A667B4();
    char pad4[0x24bc - 4];
    Trio_00A667B4 tr;
    char pad[0x4a38 - 0x24c8];
    bool open;
    int cnt;
};
#pragma code_seg(".text$00A667B4")
cMpegX_00A667B4::cMpegX_00A667B4()
{
    cnt = 0;
    open = false;
}
#pragma code_seg()
// submitted: noratheexplora
