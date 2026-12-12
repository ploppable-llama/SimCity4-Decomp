#include <hash_map>
void __cdecl RZSTLFree(void*);
struct cAlloc { cAlloc() {} };
struct cStr {
    char* b; char* e; char* c;
    void assign(const char* f, const char* l, const cAlloc& a);
    bool IsNot(const cStr* o) const { return o != this; }
    cStr& operator=(const cStr& o) { if (&o != this) assign(o.b, o.e, cAlloc()); return *this; }
};
struct __declspec(novtable) cIGZString { virtual void q(); };
struct cRZString : cIGZString, cStr {
    int rc;
    cRZString(const char* s); // 0x00408480
    cRZString& operator=(const cRZString& o) { cStr::operator=(o); return *this; }
};
typedef std::hash_map<unsigned, cRZString> StringMap;
extern StringMap g_stringMap; // 0x00B216A4
extern char g_defaultText[];
#pragma code_seg(".text$0047F950")
void __stdcall GetMappedString(unsigned key, cRZString* out)
{
    StringMap::iterator it = g_stringMap.find(key);
    if (it != g_stringMap.end()) {
        *out = (*it).second;
        return;
    }
    cRZString t(g_defaultText);
    char* p;
    if (out->IsNot(&t)) {
        p = t.b;
        out->assign(p, t.e, cAlloc());
    } else
        p = t.b;
    if (p)
        RZSTLFree(p);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
