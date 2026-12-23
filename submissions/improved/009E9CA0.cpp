#include <stddef.h>
struct OutputFile {
    char data[16];
    bool Write(const char*, int);
};
struct ConversionState { unsigned char data[28]; };
struct Codecvt {
    enum Result { ok, partial, error, noconv };
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual Result Unshift(ConversionState&, char*, char*, char*&) const;
};
struct FileBuffer {
    char pad_0x00[0x24];
    OutputFile file;
    bool alwaysNoConv;
    char pad_0x35[3];
    bool writing;
    char pad_0x39[11];
    char *first, *limit;
    char pad_0x4c[8];
    ConversionState state;
    Codecvt* codec;
    bool FinishOutput();
};
typedef char CheckCodec[offsetof(FileBuffer, codec) == 0x70 ? 1 : -1];
#pragma code_seg(".text$009E9CA0")
bool FileBuffer::FinishOutput()
{
    if (writing && !alwaysNoConv) {
        Codecvt::Result result;
        do {
            char* next = first;
            result = codec->Unshift(state, first, limit, next);
            if (result == Codecvt::noconv || (next == first && result == Codecvt::ok))
                return true;
            if (result == Codecvt::error || !file.Write(first, next - first))
                return false;
        } while (result == Codecvt::partial);
    }
    return true;
}
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 009E9CA0
