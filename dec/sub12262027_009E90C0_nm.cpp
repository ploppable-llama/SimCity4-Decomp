// flags: eh
#include <windows.h>
struct FileHandle {
    HANDLE file;
    DWORD Size() const;
};
#pragma code_seg(".text$009E90C0")
DWORD FileHandle::Size() const
{
    LARGE_INTEGER size;
    size.LowPart = GetFileSize(file, reinterpret_cast<DWORD*>(&size.HighPart));
    if (size.LowPart == INVALID_FILE_SIZE && GetLastError())
        return 0;
    return size.LowPart;
}
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 009E90C0
