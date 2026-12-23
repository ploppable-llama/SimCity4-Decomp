#include <io.h>
#include <stddef.h>
int QueryOpenMode(intptr_t, intptr_t);
bool IsDiskFile(intptr_t);
struct FileState {
    intptr_t handle;
    char pad_0x04[4];
    int mode;
    bool open, owned, disk;
    bool Attach(int descriptor, int requestedMode);
};
typedef char CheckOpen[offsetof(FileState, open) == 12 ? 1 : -1];
#pragma code_seg(".text$009E9260")
bool FileState::Attach(int descriptor, int requestedMode)
{
    intptr_t native;
    if (open || descriptor < 0 || descriptor == -1 ||
        (native = _get_osfhandle(descriptor)) == -1)
        return false;
    // The original passes the converted handle in both positions.
    mode = requestedMode ? requestedMode : QueryOpenMode(native, native);
    open = true;
    handle = native;
    owned = false;
    disk = IsDiskFile(native);
    return true;
}
// submitted: noratheexplora; model GPT-6.3 Astra
