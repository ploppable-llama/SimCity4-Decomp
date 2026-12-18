#define SC4_MODEL_RZSTRING_NV
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
class cRZURL {
public:
    char pad_0x0[0x6c];
    cRZString mUser;       // +0x6c
    cRZString mPassword;   // +0x80
    cRZString mHost;       // +0x94
    cRZString mPort;       // +0xa8
    bool ParseURLFTP(cRZString *path);
};
#pragma code_seg(".text$00822DF0")
bool cRZURL::ParseURLFTP(cRZString *path)
{
    mUser.erase();
    mPassword.erase();
    mHost.erase();
    mPort.erase();
    if (path->size() == 0) {
        *path = "/";
    } else {
        uint32_t pos = path->find(';');
        if (pos < path->size()) {
            mUser.assign(path->c_str(), pos);
            mPassword.assign(path->c_str() + pos, path->size() - pos);
        } else {
            mUser = *path;
        }
    }
    path->erase();
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00822DF0
