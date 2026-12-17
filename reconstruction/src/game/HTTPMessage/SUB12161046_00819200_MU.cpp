//@@block 00819200
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
struct cRZFile_819_00819200 { static bool Remove(const cIGZString &name); };
struct RZS_819_00819200 : std::string {
    virtual ~RZS_819_00819200() {}
    unsigned refCount;
    RZS_819_00819200(char *f, char *l) : std::string(f, l), refCount(0) {}
};
#pragma code_seg(".text$00818E60")
static __declspec(noinline) void HTTP_CharStringToRZString_00819200(std::vector<char> &src, cRZString &dst)
{
    dst.std::string::operator=(RZS_819_00819200(src.begin(), src.end()));
}
#pragma code_seg()
struct HTTPMessage_819_00819200 {
    char pad[0x64];
    bool mbDelete;
    std::vector<char> mFileName;
    bool DeleteMessageFile();
};
#pragma code_seg(".text$00819200")
bool HTTPMessage_819_00819200::DeleteMessageFile()
{
    if (mbDelete && mFileName.size() != 0) {
        cRZString s;
        HTTP_CharStringToRZString_00819200(mFileName, s);
        return cRZFile_819_00819200::Remove(s);
    }
    return false;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
