#include <string.h>
#pragma code_seg(".text$008688B0")
extern "C" void __cdecl FUN_008688b0(void* buffer, int bytes)
{
    unsigned char* dst = static_cast<unsigned char*>(buffer);
    if (bytes <= 0)
        return;
    if (reinterpret_cast<unsigned>(dst) & 7) {
        if (reinterpret_cast<unsigned>(dst) & 1) {
            *dst++ = 0;
            --bytes;
        }
        if ((reinterpret_cast<unsigned>(dst) & 2) && bytes >= 2) {
            memset(dst, 0, 2);
            dst += 2;
            bytes -= 2;
        }
        if ((reinterpret_cast<unsigned>(dst) & 4) && bytes >= 4) {
            memset(dst, 0, 4);
            dst += 4;
            bytes -= 4;
        }
    }
    while (bytes >= 32) {
        memset(dst, 0, 32);
        dst += 32;
        bytes -= 32;
    }
    while (bytes >= 8) {
        memset(dst, 0, 8);
        dst += 8;
        bytes -= 8;
    }
    if (bytes & 4) {
        memset(dst, 0, 4);
        dst += 4;
    }
    if (bytes & 2) {
        memset(dst, 0, 2);
        dst += 2;
    }
    if (bytes & 1)
        *dst = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// fixes-bug: The old fastcall draft pops stack arguments the caller cleans up and returns an uninitialized in_EAX. The original takes two stack arguments, restores registers and uses plain ret. Use a void cdecl zero-fill routine, as at 00864EB0.
// improves: 008688B0
