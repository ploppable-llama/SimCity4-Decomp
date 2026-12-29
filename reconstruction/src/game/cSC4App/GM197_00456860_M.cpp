#include <string.h>
#pragma intrinsic(strlen)
struct G197V_00456860 {
    char *first; char *last; char *cap;
    void Ctor_00407FA0(const char *b, const char *e, void *k);
    void Assign_00408A70(char *f, char *l, void *k);
    void Append_0040EBC0(const char *f, const char *l, void *k);
};
void __cdecl FUN_00913da6(void *s);
void __cdecl G197Free_0090cf63(void *p);
extern const char DAT_00a87090[];
extern const char DAT_00a87099[];
extern const char *DAT_00b07ef0;
struct G197S_00456860 { int pad; G197V_00456860 v; };
struct cSC4App_00456860 {
    bool DoLoadCityUI(G197S_00456860 *s);
};
#pragma code_seg(".text$00456860")
bool cSC4App_00456860::DoLoadCityUI(G197S_00456860 *s)
{
    G197S_00456860 *ss = *(G197S_00456860 * volatile *)&s;
    void *k = (void *)&s;
    FUN_00913da6(ss);
    struct { int x; G197V_00456860 loc; int y; } L;
    G197V_00456860 &loc = L.loc;
    loc.first = 0; loc.last = 0; loc.cap = 0;
    loc.Ctor_00407FA0(DAT_00a87090, DAT_00a87099, k);
    char *f = *(char * volatile *)&loc.first;
    if (&loc != &ss->v) ss->v.Assign_00408A70(f, loc.last, k);
    if (f) G197Free_0090cf63(f);
    ss->v.Append_0040EBC0(DAT_00b07ef0, DAT_00b07ef0 + strlen(DAT_00b07ef0), k);
    return true;
}
#pragma code_seg()
