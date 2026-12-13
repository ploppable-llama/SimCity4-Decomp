#include <string>
void __cdecl RZSTLFree(void *);
struct __declspec(novtable) IStr_5FAEF0 { virtual void f0() = 0; };
struct cRZString_5FAEF0 {
    void *vp; char *b; char *e; char *c; long z;
    cRZString_5FAEF0(const char *s);   // 0x00408480
};
struct RegKey_5FAEF0 : public IStr_5FAEF0, public std::string {
    long z;
    __forceinline RegKey_5FAEF0(const char *s) : std::string(s) { z = 0; }
    virtual void f0();
};
bool __cdecl ReadKey_5FAE50(RegKey_5FAEF0 *key, long *out);
long __cdecl MapLang_5F8BD0(long v);
#pragma code_seg(".text$005FAEF0")
bool __cdecl GetLanguage_5FAEF0(long *lang, long *other)
{
    bool r = false;
    *lang = 0;
    *other = 0;
    RegKey_5FAEF0 key("HKEY_LOCAL_MACHINE\\Software\\Maxis\\SimCity 4 Deluxe\\1.0\\Language");
    if (ReadKey_5FAE50(&key, lang))
    {
        *lang = MapLang_5F8BD0(*lang);
        r = true;
    }
    else
    {
        {
            cRZString_5FAEF0 t("HKEY_LOCAL_MACHINE\\Software\\Maxis\\SimCity 4\\1.0\\Language");
            char *p = t.b;
            key.assign(p, t.e);
            if (p)
                RZSTLFree(p);
        }
        if (ReadKey_5FAE50(&key, lang))
        {
            *lang = MapLang_5F8BD0(*lang);
            r = true;
        }
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
