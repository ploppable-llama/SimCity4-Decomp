//@@block 005811F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" void* Alloc_90cf54_005811F0(unsigned);
extern int g_a80810_005811F0;
struct SS58_005811F0 { void* vt; char* b; char* e; char* c; int x;
    SS58_005811F0() { b = 0; e = 0; c = 0; b = (char*)Alloc_90cf54_005811F0(8); e = b; c = b + 8; *b = 0; vt = &g_a80810_005811F0; x = 0; }
    ~SS58_005811F0(); };
struct St58_005811F0 { V4 V4 V4 V1 V1 V1 virtual void Read(SS58_005811F0*); };
struct Str58_005811F0 { char* b; char* e; bool Assign(char*, char*, char*); };
#ifndef SC4_PLACEMENT_NEW
#define SC4_PLACEMENT_NEW
inline void *operator new(unsigned, void *p) { return p; }
#endif
// o is a function-local static in the original; its atexit destructor
// (0x00A7B690) is a separate function, so guard, object and destructor are named here.
extern SS58_005811F0 DAT_00b22bc4_005811F0_005811F0;
extern unsigned DAT_00b22bd8_005811F0_005811F0;
void __cdecl Dtor_00A7B690_005811F0_005811F0();
extern "C" int __cdecl atexit(void (__cdecl *)());
#pragma code_seg(".text$005811F0")
St58_005811F0* F5811F0_005811F0(St58_005811F0* s, Str58_005811F0* out)
{
    if (!(DAT_00b22bd8_005811F0_005811F0 & 1)) {
        DAT_00b22bd8_005811F0_005811F0 |= 1;
        new (&DAT_00b22bc4_005811F0_005811F0) SS58_005811F0;
        atexit(Dtor_00A7B690_005811F0_005811F0);
    }
    s->Read(&DAT_00b22bc4_005811F0_005811F0);
    if (out != (Str58_005811F0*)&DAT_00b22bc4_005811F0_005811F0.b)
    {
        char tag;
        out->Assign(DAT_00b22bc4_005811F0_005811F0.b, DAT_00b22bc4_005811F0_005811F0.e, &tag);
    }
    return s;
}
#pragma code_seg()






// submitted: ploppable-llama; model claude-opus-5-5
