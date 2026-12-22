#include <new>
struct RangeTag {};
void __cdecl FUN_0090cf63(void *);
struct Text {
    char *first, *last, *limit;
    void FUN_00407fa0(const char*, const char*, const RangeTag&);
    void FUN_00408420(char*, char*, const RangeTag&);
    __forceinline Text() {} // Output storage only. FUN_0044d440 initializes all three pointers.
    __forceinline Text(const RangeTag&) : first(0), last(0), limit(0) {}
    __forceinline ~Text() { if (first) FUN_0090cf63(first); }
};
extern void *vt_cRZString[];
struct RZString {
    void *vt;
    Text str;
    unsigned refs;
    __forceinline RZString(const char (&name)[6], const RangeTag& tag) : str(tag) {
        str.FUN_00407fa0(name, name + sizeof(name) - 1, tag);
        vt = vt_cRZString;
        refs = 0;
    }
    __forceinline RZString(const Text& src, const RangeTag& tag) : str(tag) {
        str.FUN_00408420(src.first, src.last, tag);
        vt = vt_cRZString;
        refs = 0;
    }
};
Text* __cdecl FUN_0044d440(Text*, const Text*, char);
extern RZString g_radioFolder;             // 0x00B21A08
void __cdecl DestroyRadioFolder();         // 0x00A7B1E0
extern "C" int __cdecl atexit(void (__cdecl *)());

#pragma code_seg(".text$00A720A0")
void __cdecl InitRadioFolder()
{
    {
        RangeTag tag;
        RZString name("Radio", tag);
        Text path;
        new (&g_radioFolder) RZString(*FUN_0044d440(&path, &name.str, '\\'), tag);
    }
    atexit(DestroyRadioFolder);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
