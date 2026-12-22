void __cdecl RZMemSet(void *dst, unsigned char value, unsigned int size);   // 0090FFB1
struct SC4AudioPreferences {
    bool enabled;               // +0x00
    int bufferSize;             // +0x04
    int field_0x08;
    int field_0x0c;
    int field_0x10;
    int field_0x14;
    int field_0x18;
    int field_0x1c;
    int field_0x20;
    int field_0x24;
    unsigned char flags_0x28[30];
    unsigned char flags_0x46[30];
    bool flag_0x64;
    bool flag_0x65;
    bool flag_0x66;
    SC4AudioPreferences();
};
#pragma code_seg(".text$00449010")
SC4AudioPreferences::SC4AudioPreferences()
    : enabled(true), bufferSize(1024), field_0x08(800), field_0x0c(1), field_0x14(1), field_0x18(1), field_0x1c(1), field_0x20(1), flag_0x64(false), flag_0x65(true), flag_0x66(true)
{
    field_0x10 = field_0x24 = 0;
    RZMemSet(flags_0x28, true, sizeof(flags_0x28));
    RZMemSet(flags_0x46, true, sizeof(flags_0x46));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft returns before it sets +0x00, +0x04 and +0x64, so three fields stay uninitialised; rewritten as the real SC4AudioPreferences constructor that sets every field
// improves: 00449010
