#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExA(void *key, const char *subKey, unsigned long options, unsigned long access, void **result);
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExA(void *key, const char *name, unsigned long *reserved, unsigned long *type, unsigned char *data, unsigned long *size);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(void *key);
#pragma code_seg(".text$005C2D10")
cRZString __stdcall ReadRegistryString(void *root, cIGZString *path)
{
    cRZString result = "";
    void *key = 0;
    unsigned char *buf = 0;
    try {
        long status = RegOpenKeyExA(root, path->ToChar(), 0, 0x20019, &key);
        if (status == 0) {
            unsigned long size;
            status = RegQueryValueExA(key, 0, 0, 0, 0, &size);
            if (status == 0) {
                buf = new unsigned char[size];
                if (!buf)
                    return result;
                unsigned long type;
                status = RegQueryValueExA(key, 0, 0, &type, buf, &size);
                if (status == 0) {
                    cRZString value((const char *)buf);
                    result.Assign(value);
                }
                delete[] buf;
                buf = 0;
            }
            RegCloseKey(key);
            key = 0;
        }
    } catch (...) {
        if (buf)
            delete[] buf;
        if (key) {
            RegCloseKey(key);
            key = 0;
        }
        throw;
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005C2D10
