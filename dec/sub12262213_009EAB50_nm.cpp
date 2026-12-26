#include <windows.h>
#include <stddef.h>

struct InputFile {
    HANDLE handle, mapping;
    int mode;
    bool open, owned, disk;
    int Read(char* dest, int length);
};
struct Decoder {
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual int Convert(int& state, const char* first, const char* last,
                        const char*& next, wchar_t* out, wchar_t* limit, wchar_t*& written);
};
struct WideInput {
    void* table;
    wchar_t *begin, *current, *end;
    char pad_0x10[20];
    InputFile file;
    bool fixedWidth;
    char pad_0x35[2];
    bool reading, writing, failed;
    wchar_t *buffer, *limit;
    char *bytes, *capacity;
    const char* next;
    char* available;
    int savedState, state;
    void* view;
    char pad_0x60[16];
    Decoder* decoder;
    int width, maxLength;

    unsigned short Refill();
};
typedef char CheckDecoder[offsetof(WideInput, decoder) == 0x70 ? 1 : -1];

#pragma code_seg(".text$009EAB50")
unsigned short WideInput::Refill()
{
    savedState = state;
    if (available > next) {
        char* dest = bytes;
        const char* src = next;
        for (int n = available - src; n > 0; --n)
            *dest++ = *src++;
        available = dest;
    } else {
        available = bytes;
    }

    for (;;) {
        int count = file.Read(available, capacity - available);
        if (count <= 0)
            return 0xffff;
        available += count;
        int trial = state;
        const char* consumed;
        wchar_t* written;
        int status = decoder->Convert(trial, bytes, available, consumed, buffer, limit, written);
        if (status == 3)
            return 0;
        if (status == 2 || (written != buffer && consumed == bytes))
            break;
        if (fixedWidth && (written - buffer) * width != consumed - bytes)
            break;
        if (written == buffer && consumed - bytes >= maxLength)
            break;
        if (written != buffer) {
            next = consumed;
            begin = buffer;
            current = buffer;
            end = written;
            return *buffer;
        }
    }
    if (view) {
        UnmapViewOfFile(view);
        if (file.mapping)
            CloseHandle(file.mapping);
        file.mapping = 0;
    }
    reading = false;
    view = 0;
    writing = false;
    failed = true;
    begin = 0;
    current = 0;
    end = 0;
    return 0xffff;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 009EAB50
