#include <vector>
struct Y_007D0B40 { std::vector<long> a; std::vector<unsigned long> b; std::vector<unsigned int> c; };
struct E_007D0B40 { int a; std::vector<Y_007D0B40> v; E_007D0B40() : a(0) {} };
struct Str_007D10B0 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void Sprintf(const char *fmt, ...);
    char *b; char *e;
    const char *Data() const { return b; }
    unsigned Size() const { return e - b; }
};
struct cRZTextFile_007D10B0 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual bool IsOpen();
    bool WriteLine(const void *data, unsigned len);
};
struct PSet_007D10B0 { void Apply(void *target); };
struct PTgt_007D10B0 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool Commit(int);
};
struct Opt_007D10B0 { unsigned group; int value; };
struct Rule_007D10B0 {
    const char *name; char pad_0x04[8]; unsigned level; bool noPush; bool any; char pad_0x12[0x3a];
    PSet_007D10B0 props; char pad_0x4d[0x23];
    std::vector<Opt_007D10B0> options;
};
struct cSC4ConfigRuleManager {
    void *vtbl; char pad_0x04[8];
    std::vector<Rule_007D10B0> rules;
    std::vector<E_007D0B40> groups;
    unsigned flags; char pad_0x28[0x18];
    PTgt_007D10B0 *target; char pad_0x44[0x14];
    Str_007D10B0 str; char pad_0x64[8];
    cRZTextFile_007D10B0 log;
    bool Any(Rule_007D10B0 *r);
    bool All(Rule_007D10B0 *r);
    void ApplyRules();
};
#pragma code_seg(".text$007D10B0")
void cSC4ConfigRuleManager::ApplyRules()
{
    std::vector<unsigned> stack;
    if (log.IsOpen()) {
        str.Sprintf("Rules");
        log.WriteLine(str.Data(), str.Size());
    }
    if (log.IsOpen()) {
        str.Sprintf("-----");
        log.WriteLine(str.Data(), str.Size());
    }
    Rule_007D10B0 *r = rules.begin();
    while (r != rules.end()) {
        if (!stack.empty() && r->level <= stack.back()) {
            unsigned lvl = stack.back();
            while (r != rules.end() && r->level >= lvl)
                r++;
            stack.pop_back();
        } else if (r->any ? Any(r) : All(r)) {
            if (log.IsOpen()) {
                str.Sprintf("applying %s", r->name);
                log.WriteLine(str.Data(), str.Size());
            }
            r->props.Apply(target);
            for (unsigned i = 0; i < r->options.size(); i++) {
                if (r->options[i].group >= groups.size())
                    groups.resize(r->options[i].group + 1, E_007D0B40());
                groups[r->options[i].group].a = r->options[i].value;
                if (log.IsOpen()) {
                    str.Sprintf("  option %d = %d", r->options[i].group, r->options[i].value);
                    log.WriteLine(str.Data(), str.Size());
                }
            }
            if (target->Commit(0))
                flags &= ~1u;
            if (!r->noPush) {
                unsigned lvl = r->level;
                stack.push_back(lvl);
            }
            r++;
        } else {
            unsigned lvl = r->level;
            r++;
            while (r != rules.end() && r->level > lvl)
                r++;
        }
    }
    if (log.IsOpen()) {
        str.Sprintf("");
        log.WriteLine(str.Data(), str.Size());
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007D10B0
