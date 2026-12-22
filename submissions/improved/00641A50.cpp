#include <string>
#include <list>
struct __declspec(novtable) ZIS_00641A50 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class RZS_00641A50 : public ZIS_00641A50, public std::string {
public:
    RZS_00641A50() : refCount(0) {}
    virtual ~RZS_00641A50() {}
    bool BeginsWith(const char *p, unsigned n);
    RZS_00641A50 Substr(unsigned pos, unsigned len) const;
    unsigned refCount;
};
int __cdecl SpecAtoi(const char *);
struct List_00641A50 { void *head; void Clear(); bool empty() const { return *(void **)head == head; } };
struct cIntRule_00641A50 {
    unsigned long id; char pad[0xec - 4]; unsigned long fec, ff0, ff4, ff8;
    void Cells(List_00641A50 *l);
    void Cons(List_00641A50 *l);
};
struct HM_00641A50 { cIntRule_00641A50 &operator[](const unsigned long &k); };
struct cIIni_00641A50 { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void ForEach(RZS_00641A50 *key, void (*cb)(), void *ctx); };
struct Ctx_00641A50 { cIIni_00641A50 *ini; HM_00641A50 *map; cIntRule_00641A50 *rule; List_00641A50 cells; List_00641A50 cons; };
void __cdecl FUN_006416b0();
void __cdecl FUN_00640320();
#pragma code_seg(".text$00641A50")
void __cdecl ReadIntersectionRule(RZS_00641A50 *key, void *unused, Ctx_00641A50 *ctx)
{
    RZS_00641A50 * section = key;
    if (section->BeginsWith("Ordering", 8))
    {
        ctx->ini->ForEach(section, FUN_006416b0, ctx);
        return;
    }
    RZS_00641A50 * ruleKey = section;
    if (ruleKey->BeginsWith("HighwayIntersectionInfo_", 0x18))
    {
        unsigned long id = SpecAtoi(ruleKey->Substr(0x18, 0xffffffff).c_str());
        cIntRule_00641A50 *r = &(*ctx->map)[id];
        ctx->rule = r;
        r->id = id;
        r->fec = id;
        r->ff0 = id;
        r->ff4 = id;
        r->ff8 = id;
        ctx->cells.Clear();
        ctx->cons.Clear();
        ctx->ini->ForEach(ruleKey, FUN_00640320, ctx);
        if (!ctx->cells.empty())
        {
            r->Cells(&ctx->cells);
        }
        if (ctx->cons.empty() == 0)
        {
            r->Cons(&ctx->cons);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 00641A50
