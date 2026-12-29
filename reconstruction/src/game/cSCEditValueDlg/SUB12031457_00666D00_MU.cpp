//@@block 00666D00
typedef unsigned int uint; typedef unsigned short ushort;
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern char PTR_FUN_00a80810_00666D00;
void* __cdecl ABI_005e55e0_00666D00(int);
void* __cdecl FUN_0090cf54_00666D00(int);
void __cdecl FUN_0090cf63_00666D00(void*);
char __cdecl ABI_00672d60_00666D00(int, int, int, int);
char __cdecl FUN_0066e470_00666D00(int);
void __cdecl FUN_0066e430_00666D00(int, int);
void __cdecl FUN_0066e9f0_00666D00(void*, int, int, int, void*);
void __cdecl FUN_0066ddb0_00666D00(void*, void*, int, int);

struct Variant_00666D00 {
    void* vp; void* data; int pad8; short padc; ushort type; uint count;
    void FUN_009166d4_00666D00();
    void FUN_00915eb5_00666D00();
    void FUN_00914ee4(void*, int);
    void FUN_00914f45(void*, int);
    void FUN_009150f8(void*, int);
    void FUN_00914fa6(void*, int);
    void FUN_00915159(void*, int);
    void FUN_00915014(void*, int);
    void FUN_009151c7(void*, int);
    void FUN_009152ab(void*, int);
    void FUN_00916649_00666D00(void*);
    __forceinline Variant_00666D00() { FUN_009166d4_00666D00(); }
    __forceinline ~Variant_00666D00() { FUN_00915eb5_00666D00(); }
};

struct Str_00666D00 {
    void* vp; char* b; char* e; char* c; int f;
    void FUN_00408480_00666D00(const char*);
    __forceinline Str_00666D00(const char* s) { FUN_00408480_00666D00(s); }
    __forceinline Str_00666D00() {
        b = 0; e = 0; c = 0;
        char* p = (char*)FUN_0090cf54_00666D00(8);
        c = p + 8; b = p; e = p; *p = 0;
        vp = &PTR_FUN_00a80810_00666D00; f = 0;
    }
    __forceinline ~Str_00666D00() { vp = &PTR_FUN_00a80810_00666D00; if (b) FUN_0090cf63_00666D00(b); }
};

struct Win;
struct IParent_00666D00 { V4 V4 V1 virtual char Notify(int, void*, int); };
struct IEdit_00666D00 { V1 V1 virtual void Release(); virtual Win* GetWin(); V1 virtual void* Value(); V1 virtual void GetValue(Variant_00666D00*); };
struct ILabel_00666D00 { V1 V1 virtual void Release(); virtual Win* GetWin(); V1 V1 V1 virtual void Style_00666D00(int, int); };

struct Win {
    V4 V1 V1
    virtual IParent_00666D00* Parent_00666D00();
    V4 V1 V1 V1
    virtual void AddChild(Win*);
    virtual void RemoveChild(Win*);
    V16 V4 V4 V1
    virtual int Width();
    virtual int Height();
    virtual int X();
    virtual int Y();
    virtual int CX();
    virtual int CY();
    V4 V4
    virtual void SetArea(int, int, int, int);
    virtual void SetPos(int, int);
    V4 V4 V1 V1 V1
    virtual void SetFlag(int, int);
    V16 V16 V4 V1 V1 V1
    virtual int GetFont(int, int, int);
};

struct TS_00666D00_00666D00 : Win {
    char pad_0x4[0xd8 - 4];
    IEdit_00666D00* prop;
    IEdit_00666D00* editor;
    char doButtonPress(uint id);
    char FUN_00667320_00666D00();
    char FUN_0099bc31_00666D00();
    char FUN_0099c2c3_00666D00();
};

#define DUP_BYTE_00666D00(ref) { \
    n = c + 1; \
    p = (char*)ABI_005e55e0_00666D00(n); \
    memcpy(p, a.data, c); \
    p[c] = 0; \
    b.ref(p, n); \
    break; }
#define DUP_WORD_00666D00(ref) { \
    n = c * 2; \
    p = (char*)ABI_005e55e0_00666D00(n + 2); \
    memcpy(p, a.data, n); \
    ((short*)p)[c] = 0; \
    b.ref(p, c + 1); \
    break; }
#define DUP_LONG_00666D00(ref) { \
    n = c * 4; \
    p = (char*)ABI_005e55e0_00666D00(n + 4); \
    memcpy(p, a.data, n); \
    ((int*)p)[c] = 0; \
    b.ref(p, c + 1); \
    break; }

#pragma code_seg(".text$00666D00")
char TS_00666D00_00666D00::doButtonPress(uint id)
{
    switch (id) {
    case 0x26c10a3c:
        return Parent_00666D00()->Notify(0xf, this, 0);
    case 0x26c10a3b: {
        Variant_00666D00 b;
        if (editor) {
            editor->GetValue(&b);
            prop->GetValue(&b);
            char r = Parent_00666D00()->Notify(0xf, this, 1);
            return r;
        }
        char r = Parent_00666D00()->Notify(0xf, this, 0);
        return r;
    }
    case 0x27c32aa4:
        if (editor) {
            Variant_00666D00 a;
            Variant_00666D00 b;
            editor->GetValue(&a);
            uint c = a.count;
            uint n;
            char* p;
            switch (a.type & ~0x8000) {
            case 1: DUP_BYTE_00666D00(FUN_00914ee4)
            case 2: DUP_BYTE_00666D00(FUN_00914f45)
            case 3: DUP_BYTE_00666D00(FUN_009150f8)
            case 4: DUP_WORD_00666D00(FUN_00914fa6)
            case 5: DUP_WORD_00666D00(FUN_00915159)
            case 6: DUP_LONG_00666D00(FUN_00915014)
            case 7: DUP_LONG_00666D00(FUN_009151c7)
            case 10: DUP_LONG_00666D00(FUN_009152ab)
            }
            int x = editor->GetWin()->X();
            int y = editor->GetWin()->Y();
            int cx = editor->GetWin()->CX();
            int cy = editor->GetWin()->CY();
            RemoveChild(editor->GetWin());
            ABI_00672d60_00666D00((int)prop->GetWin(), (int)&b, 0x6c5ff7b, (int)&editor);
            editor->GetWin()->SetArea(x, y, cx, cy);
            AddChild(editor->GetWin());
            editor->Release();
        }
        break;
    case 0xc7c32aa9:
        if (editor) {
            Variant_00666D00 a;
            Variant_00666D00 b;
            editor->GetValue(&a);
            uint c = a.count;
            if (c > 1) {
                switch (a.type & ~0x8000) {
                case 1: b.FUN_00914ee4(a.data, c - 1); break;
                case 2: b.FUN_00914f45(a.data, c - 1); break;
                case 3: b.FUN_009150f8(a.data, c - 1); break;
                case 4: b.FUN_00914fa6(a.data, c - 1); break;
                case 5: b.FUN_00915159(a.data, c - 1); break;
                case 6: b.FUN_00915014(a.data, c - 1); break;
                case 7: b.FUN_009151c7(a.data, c - 1); break;
                case 10: b.FUN_009152ab(a.data, c - 1); break;
                }
                int x = editor->GetWin()->X();
                int y = editor->GetWin()->Y();
                int cx = editor->GetWin()->CX();
                int cy = editor->GetWin()->CY();
                RemoveChild(editor->GetWin());
                ABI_00672d60_00666D00((int)prop->GetWin(), (int)&b, 0x6c5ff7b, (int)&editor);
                editor->GetWin()->SetArea(x, y, cx, cy);
                AddChild(editor->GetWin());
                editor->Release();
            }
        }
        break;
    }
    return 1;
}

#pragma code_seg()
// submitted: wave18-d; model claude-opus-5-5
