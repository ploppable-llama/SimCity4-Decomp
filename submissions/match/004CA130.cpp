#include <string>
#include "cRZString.h"
struct sTextKey {
    int a, b, c;
    sTextKey() : a(0), b(0), c(0) {}
};
class cTextRef : public cRZString {
public:
    cTextRef(unsigned int group, unsigned int instance, bool flag); // 0x603580
    int keyA, keyB, keyC;
};
struct cIGZUnknown;
struct cISC4Thing {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual cIGZUnknown* GetProperties();
};
bool GetTextKey(cIGZUnknown* props, unsigned int id, sTextKey* key); // 0x5fd5b0
bool ShowText(int a, int b, cTextRef* text);                          // 0x4c3c00
// @place 004CA130 ?ShowThingText@@YA_NHH_NPAUcISC4Thing@@@Z
bool ShowThingText(int a, int b, bool enabled, cISC4Thing* thing)
{
    if (enabled) {
        sTextKey key;
        if (GetTextKey(thing->GetProperties(), 0xaa5c23fa, &key)) {
            cTextRef text(key.b, key.c, true);
            return ShowText(a, b, &text);
        }
        return false;
    }
    return true;
}
// submitted: noratheexplora
