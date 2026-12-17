// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$00867800")
#include <string.h>

struct ModuleBank {
    int pad_0x00;
    unsigned int size;
    int pad_0x08[5];
    unsigned int sample_offset;
    unsigned int header_tail;
    unsigned int extra_offset;
    unsigned int sample_bytes;
    int pad_0x2c;
    int *handles;
};

typedef ModuleBank *(__cdecl *BankRealloc)(ModuleBank *bank, unsigned int new_size, unsigned int old_size);

extern char DAT_00b50a78;
extern ModuleBank **DAT_00b508a4;
int __cdecl FUN_0086b340(int *handle, void *data);
int __cdecl FUN_0086b2a0(int handle);
int __cdecl FUN_0086b240(void *dst, int handle);
void __cdecl FUN_00864f60(ModuleBank *bank, int a, int b);

int __cdecl FUN_00867800(ModuleBank *bank, int a, int b, BankRealloc realloc_fn)
{
    int handle1 = -1;
    int handle2 = -1;
    int result1 = 0;
    int result2 = 0;
    unsigned int size;
    unsigned int header;
    unsigned int new_size;
    ModuleBank *moved;
    int slot;

    if (!DAT_00b50a78)
        return -10;
    size = bank->size;
    header = size - bank->sample_bytes - bank->header_tail;
    for (slot = 0; slot < 16; slot++) {
        if (DAT_00b508a4[slot] == 0)
            break;
    }
    if (bank->sample_offset > 0) {
        result1 = FUN_0086b340(&handle1, (char *)bank + bank->sample_offset);
        if (result1 < 0)
            return result1;
    }
    if (bank->extra_offset > 0) {
        result2 = FUN_0086b340(&handle2, (char *)bank + bank->extra_offset);
        if (result2 < 0)
            return result2;
    }
    new_size = size;
    if (result1 == 0 || result2 == 0) {
        if (result1 == 7)
            new_size = FUN_0086b2a0(handle1) + header;
        else if (result2 == 7)
            new_size = FUN_0086b2a0(handle2) + header;
    }
    moved = realloc_fn(bank, new_size, size);
    if (moved != bank) {
        memcpy(moved, bank, header);
        bank = moved;
        if (bank->sample_offset > 0)
            FUN_0086b240((char *)bank + header, handle1);
        if (bank->extra_offset > 0 && result2 >= 0)
            FUN_0086b240((char *)bank + header + FUN_0086b2a0(handle2), handle2);
    }
    FUN_00864f60(bank, a, b);
    bank->handles[0] = handle1;
    bank->handles[1] = handle2;
    DAT_00b508a4[slot] = bank;
    return slot;
}

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00867800
