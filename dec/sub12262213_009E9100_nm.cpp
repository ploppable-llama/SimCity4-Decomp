#include <windows.h>
#include <stddef.h>
bool IsDiskFile(intptr_t);
struct FileState {
    intptr_t handle;
    char pad_0x04[4];
    int mode;
    unsigned char open, owned, disk;
    bool Open(const char* path, int requestedMode, DWORD attributes);
};
typedef char CheckOpen[offsetof(FileState, open) == 12 ? 1 : -1];

#pragma code_seg(".text$009E9100")
bool FileState::Open(const char* path, int requestedMode, DWORD attributes)
{
    if (open)
        return false;

    HANDLE file;
    DWORD access, creation;
    bool truncate = false;
    switch (requestedMode & ~6) {
    case 16:
    case 48:
        access = GENERIC_WRITE;
        creation = OPEN_ALWAYS;
        truncate = true;
        break;
    case 17:
        access = GENERIC_WRITE;
        creation = OPEN_ALWAYS;
        break;
    case 8:
        access = GENERIC_READ;
        creation = OPEN_EXISTING;
        attributes = 0;
        break;
    case 24:
        access = GENERIC_READ | GENERIC_WRITE;
        creation = OPEN_EXISTING;
        break;
    case 56:
        access = GENERIC_READ | GENERIC_WRITE;
        creation = OPEN_ALWAYS;
        truncate = true;
        break;
    default:
        goto failed;
    }

    file = CreateFileA(path, access, FILE_SHARE_READ | FILE_SHARE_WRITE,
                              0, creation, attributes, 0);
    if (file == INVALID_HANDLE_VALUE)
        goto failed;
    if ((truncate && !SetEndOfFile(file)) ||
        ((requestedMode & 2) && SetFilePointer(file, 0, 0, FILE_END) == INVALID_SET_FILE_POINTER)) {
        CloseHandle(file);
failed:
        return false;
    }
    open = true;
    handle = reinterpret_cast<intptr_t>(file);
    owned = true;
    mode = requestedMode;
    disk = IsDiskFile(handle);
    return open != 0;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 009E9100
