#include <hash_map>
#include <vector>
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct I54 { virtual void a0(); I54() {} };
struct PR54 { PR54(); virtual void b0(); char pad[0x14]; };
#pragma pack(push, 1)
struct G8 { unsigned a, b; };
struct T54 { bool f; G8 g; };
#pragma pack(pop)
struct PI54 : I54, PR54 {
    std::hash_map<unsigned long, std::vector<int*> > m;
    T54 t;
    PI54();
    virtual void a0();
    virtual void b0();
};
#pragma code_seg(".text$005407D0")
PI54::PI54() { t.f = false; G8 z; memset(&z, 0, sizeof(z)); t.g = z; }
#pragma code_seg()
// submitted: noratheexplora
// improves: 005407D0
