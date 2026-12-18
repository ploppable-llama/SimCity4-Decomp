typedef unsigned int uint;
extern "C" void* FUN_0090cf54(uint);
extern "C" void FUN_0090cf63(void*);
extern "C" void FUN_004c3750(const char*, ...);
extern char PTR_FUN_00a80810;
extern const char DAT_00a91740[];
extern const char DAT_00a80bf0[];
struct OutcomeText
{
    char pad[0x14];
    OutcomeText(const char* s);   // 0x00408480
    ~OutcomeText();               // 0x00414250
};
// cRZString-like: vptr, STLport string begin/end/capacity, refcount
struct Str { void* vt; char* b; char* e; char* c; int rc; void Assign(const OutcomeText& o); /* 0x00424380 */ };
// STLport basic_string<char> storage
struct StdStr { char* b; char* e; char* c; void RangeInit(const char* f, const char* l, char* al); /* 0x00407fa0 */ };
struct Counts { uint* b; uint* e; uint* c; };
struct OutcomeStats { char pad[0x34]; Counts* f34; };

#define C(n, t) case n: { OutcomeText s(t); out->Assign(s); } return;
#pragma code_seg(".text$004CDF80")
static __declspec(noinline) void FUN_004cdf80(int code, Str* out)
{
    switch (code) {
    C(27, "success")
    C(20, "not enough construction resources")
    C(5, "no lot configuration")
    C(11, "no building big enough")
    C(13, "all buildings too big")
    C(12, "stage too small")
    C(14, "stage too big")
    C(22, "wrong land value")
    C(6, "wrong zone")
    C(7, "wrong purpose")
    C(8, "wrong wealth")
    C(9, "wrong style")
    C(3, "no lot")
    C(4, "lot not ready")
    C(1, "nothing to reoccupy")
    C(15, "resident has different purpose")
    C(16, "resident has different wealth")
    C(17, "not bigger than existing stage")
    C(19, "just built recently")
    C(18, "historical")
    C(26, "no power")
    C(25, "no water")
    C(23, "no fire coverage")
    C(24, "no park")
    C(21, "poor roads")
    C(10, "too steep")
    C(2, "monopoly piece")
    case 0: { OutcomeText s("unknown failure"); out->Assign(s); } break;
    }
}
#pragma code_seg()
#undef C

#pragma code_seg(".text$004CE320")
void __cdecl FUN_004ce320(OutcomeStats* q)
{
    char* pb;
    {
        char al;
        Str pre;
        StdStr* ps = (StdStr*)&pre.b;
        ps->b = 0;
        ps->e = 0;
        ps->c = 0;
        ps->RangeInit(DAT_00a91740, DAT_00a91740 + 4, &al);
        pb = pre.b;
    }
    FUN_004c3750("%s\n", pb);
    FUN_004c3750("%s%33s _Grow_ _TOA__ _LPLC_ _LCLE_ _LCLA_ _LCLS_ _Bld__ _ILCS_ _ILS__ _IAL__ __PB__ _ILCC_ _IBC__\n", pb, DAT_00a80bf0);
    for (int i = 0; i < 0x1c; i++)
    {
        Str o;
        char* p = (char*)FUN_0090cf54(8);
        o.b = p;
        o.e = p;
        o.c = p + 8;
        *p = 0;
        o.vt = &PTR_FUN_00a80810;
        o.rc = 0;
        FUN_004cdf80(i, &o);
        char* ob = o.b;
        FUN_004c3750("%s%33s ", pb, ob);
        for (int j = 0; j < 13; j++)
        {
            uint v = q->f34[j].b[i];
            if (v > 0)
                FUN_004c3750("%6d ", v);
            else
                FUN_004c3750("     . ");
        }
        FUN_004c3750("\n");
        o.vt = &PTR_FUN_00a80810;
        if (ob)
            FUN_0090cf63(ob);
    }
    if (pb)
        FUN_0090cf63(pb);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004CE320 004CDF80
