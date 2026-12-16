// flags: o1
extern "C" int __cdecl _printf(const char *fmt, ...);
class CMpegBase {
public:
    virtual ~CMpegBase();
    virtual void vfn_0x4();
    virtual int GetHeader();
    int Open(void *stream, int offset);
    void Close();
    void Init_00A667DA();
    void Setup_00A66A5F();
    void Setup_00A66B80();
    char pad_0x4[0x248c - 4];
    int frameSize;        // 0x248c
    char pad_0x2490[0x24a0 - 0x2490];
    int startFrame;       // 0x24a0
    void *stream;         // 0x24a4
    char pad_0x24a8[0x24b0 - 0x24a8];
    int startByte;        // 0x24b0
    char pad_0x24b4[0x4a20 - 0x24b4];
    int m_4a20, m_4a24, m_4a28, m_4a2c;
    char pad_0x4a30[8];
    bool open;            // 0x4a38
};
#pragma code_seg(".text$00A66BEF")
int CMpegBase::Open(void *src, int offset)
{
    if (open)
        Close();
    open = true;
    stream = src;
    if (src == 0) {
        _printf("CMpegBase::Open(%p, %d) : ERROR! invalid mpeg header\n", src, offset);
        return -1;
    }
    if (GetHeader()) {
        _printf("CMpegBase::Open GetHeader() failed");
        return -1;
    }
    Init_00A667DA();
    Setup_00A66A5F();
    Setup_00A66B80();
    startFrame = (int)((__int64)(m_4a20 + offset) * m_4a2c / ((m_4a24 * m_4a2c + m_4a28) * m_4a20));
    startByte = frameSize * startFrame;
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00A66BEF
