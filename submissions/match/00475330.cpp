#include <string>
struct __declspec(novtable) ZIS_475330 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_475330 : public ZIS_475330, public std::string {
public:
    ZRS_475330() : refCount(0) {}
    ZRS_475330(const char *src) : std::string(src), refCount(0) {}
    virtual ~ZRS_475330() {}
    ZRS_475330 &Strcat(const char *s);
    void Sprintf(const char *fmt, ...);
    unsigned refCount;
};
struct Var_475330 {
    Var_475330();
    ~Var_475330();
    virtual bool GetValString(ZRS_475330 &s) const;
    char d[0x10];
};
struct Named_475330 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual const char *name(); };
struct Tree {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual bool isLeaf(int); virtual Named_475330 *getObj(int); virtual bool getName(int, Var_475330 *, int);
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int parent(int);
};
struct cDumpSubTreeVisitor { static bool sVisit(int node, Tree **arg); };
#pragma code_seg(".text$00475330")
bool cDumpSubTreeVisitor::sVisit(int nodeArg, Tree **arg)
{
    Tree *t = *arg;
    int node = nodeArg;
    ZRS_475330 s("*");
    ZRS_475330 s2;
    bool leaf = t->isLeaf(node);
    if (leaf)
        s += 'n';
    else
        s += 'v';
    int p = t->parent(node);
    while (p != 0)
    {
        s += '-';
        p = t->parent(p);
    }
    s2.Sprintf(" [%p]  ", node);
    s.append(s2);
    s.Strcat(t->getObj(node)->name());
    ZRS_475330 s3;
    Var_475330 v;
    if (!t->isLeaf(node) && t->getName(node, &v, 0))
    {
        v.GetValString(s3);
        s.Strcat(" : ");
        s += s3;
    }
    s += '\n';
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
