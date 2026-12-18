//@@block 00679650
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Str { void* vt; char* b; char* e; char* c; int f; void FUN_00424380(Str*); };
struct SV { Str* b; Str* e; Str* c;
    uint FUN_00423070();
    void FUN_005eb9c0(uint);
    void FUN_00419140();
};
struct SVV { SV* b; SV* e; SV* c; __forceinline uint size() { return (uint)(e - b); } };
struct Macro { char p0[0x14]; Str* pb; Str* pe; Str* pc; char p1c[4]; SVV cmds;
    void FUN_00678000(Str*, SV*);
};
struct Map { char p[0x14]; int FUN_006762f0(char**); int* FUN_006767e0(char**); };
struct Parser { char p0[0x6c]; Map m; Macro** macros; void FUN_00679120(SV*); };
struct Err { virtual char* what(); char p[0x18]; };
struct Msg { V4 V1 virtual char* cstr(); V16 V4 V1 virtual Msg* Sprintf(const char*, ...); };
struct RS { char p[0x14]; Msg* FUN_00578390(); };
extern char DAT_00b024f4;
void FUN_0067a250(void*, const char*, ...);
__declspec(noreturn) void __stdcall FUN_009ef84f(void*, void*);
void FUN_0067b3b0(SV*, Str*);
struct TS_00679650 { void FUN_00679650(SV* args, Parser* parser); };
#pragma code_seg(".text$00679650")
void TS_00679650::FUN_00679650(SV* args, Parser* parser)
{
    char* k2 = 0;
    if (args->e - args->b != 3) {
        char e1[0x1c];
        FUN_0067a250(e1, "wrong number of arguments");
        FUN_009ef84f(e1, &DAT_00b024f4);
    }
    Str* name = args->b + 1;
    SV sub;
    sub.b = 0; sub.e = 0; sub.c = 0;
    FUN_0067b3b0(&sub, args->b + 2);
    char* key = name->b;
    char* k1 = key;
    if (parser->m.FUN_006762f0(&k1)) {
        k2 = key;
        Macro* mac = parser->macros[*parser->m.FUN_006767e0(&k2)];
        if (mac->pe - mac->pb != sub.e - sub.b) {
            char e2[0x1c];
            FUN_0067a250(e2, "Wrong number of arguments");
            FUN_009ef84f(e2, &DAT_00b024f4);
        }
        uint i = 0;
        try {
            for (i = 0; i < mac->cmds.size(); ++i) {
                SV* cb = mac->cmds.b;
                SV* cmd = cb + i;
                SV out;
                out.FUN_005eb9c0(cmd->FUN_00423070());
                for (uint j = 0; j < cmd->FUN_00423070(); ++j) {
                    out.b[j].FUN_00424380(&cmd->b[j]);
                    mac->FUN_00678000(&out.b[j], &sub);
                }
                parser->FUN_00679120(&out);
                out.FUN_00419140();
            }
            sub.FUN_00419140();
            return;
        } catch (Err& e) {
            RS rs;
            Msg* m = rs.FUN_00578390();
            char e3[0x1c];
            FUN_0067a250(e3, m->Sprintf("%s in definition %s:%d", e.what(), name->b, i + 1)->cstr());
            FUN_009ef84f(e3, &DAT_00b024f4);
        }
    }
    char e4[0x1c];
    FUN_0067a250(e4, "Unknown definition: '%s'", name->b);
    FUN_009ef84f(e4, &DAT_00b024f4);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00679650
