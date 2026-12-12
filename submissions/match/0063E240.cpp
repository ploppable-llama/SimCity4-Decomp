// 0063E340 builds the "<type><type>IntersectionSolutions" key for a pair of
// network types and hands it to o->s13; 0063E240 is the file-static
// custom-convention helper that appends one network type name (string in
// eax, type in ecx), which only compiles that way next to its caller.
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Fwd {};
struct StrPart {
    char *b, *e, *c;
    void Append(const char *s);                                   // 0x410F00
    StrPart &AppendRange(const char *f, const char *l, const Fwd &);   // 0x40EBC0
    __forceinline StrPart &AppendSpan(const char *f, const char *l) { Fwd tag; return AppendRange(f, l, tag); }
};
struct Str_0063E340 { void *vt; StrPart s; int z; };
#define SINIT(x) x.s.b = 0; x.s.e = 0; x.s.c = 0; x.s.b = (char *)Alloc_0090CF54(8); x.s.e = x.s.b; x.s.c = x.s.b + 8; *x.s.b = 0; x.vt = (void *)0xa80810; x.z = 0;
#define SFREE(x) x.vt = (void *)0xa80810; if (x.s.b) Free_0090CF63(x.s.b);
struct Obj_0063E340 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void s13(Str_0063E340 *key, void *cb, int extra);
};
void Callback_0063D080();

#pragma code_seg(".text$0063E240")
static __declspec(noinline) void AppendNetworkName(Str_0063E340 *str, int type)
{
    switch (type)
    {
    case 0: str->s.Append("Road"); break;
    case 3: str->s.Append("Street"); break;
    case 1: str->s.Append("Rail"); break;
    case 6: str->s.Append("Avenue"); break;
    case 2: str->s.Append("Highway"); break;
    case 4: str->s.Append("Pipe"); break;
    case 5: str->s.Append("PowerLine"); break;
    case 7: str->s.Append("Subway"); break;
    case 8: str->s.Append("LightRail"); break;
    case 9: str->s.Append("Monorail"); break;
    case 10: str->s.Append("OneWayRoad"); break;
    case 11: str->s.Append("DirtRoad"); break;
    case 12: str->s.Append("GroundHighway"); break;
    }
}

#pragma code_seg(".text$0063E340")
void __cdecl FUN_0063e340(Obj_0063E340 *o, int a, int b, int extra)
{
    Str_0063E340 key;
    SINIT(key);
    AppendNetworkName(&key, a < b ? a : b);
    AppendNetworkName(&key, a < b ? b : a);
    const char *t = "IntersectionSolutions";
    key.s.AppendSpan(t, t + 21);
    o->s13(&key, (void *)Callback_0063D080, extra);
    SFREE(key);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
