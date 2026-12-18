extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
extern void *DAT_00a80810[];
struct String {
    char *b;
    char *e;
    char *c;
    __forceinline String()
    {
        b = 0;
        e = 0;
        c = 0;
        char *p = (char *)FUN_0090cf54(8);
        b = p;
        e = p;
        c = p + 8;
        *p = 0;
    }
    __forceinline ~String()
    {
        if (b)
            FUN_0090cf63(b);
    }
};
struct cRZString {
    void *vt;
    String s;
    int rc;
    __forceinline cRZString()
    {
        vt = DAT_00a80810;
        rc = 0;
    }
    __forceinline ~cRZString()
    {
        vt = DAT_00a80810;
    }
};
struct OccInfo {
    cRZString name;
    int pad_0x14;
    unsigned count;
    int pad_0x1c[3];
    int f28;
    int f2c;
    int pad_0x30;
    int f34;
    int pad_0x38[2];
    __forceinline OccInfo() { f28 = 0; f2c = 0; f34 = 0; }
};
struct Node { Node *next; Node *prev; void *val; };
struct NodeList { Node *head; };
struct Ratio { float v; Ratio() {} };
struct Vec {
    NodeList *b;
    NodeList *e;
    NodeList *c;
    __forceinline unsigned size() const { return e - b; }
    __forceinline NodeList &operator[](unsigned i) { return b[i]; }
};
struct C {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual int GetTotal();
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void GetInfo(void *, OccInfo *);
    char pad_0x4[0x1a8 - 4];
    Vec lists;
    Ratio F();
};
template <class T> __forceinline const T &Min(const T &a, const T &b) { return b < a ? b : a; }
extern float g_b4af90, g_b0d440;
#pragma code_seg(".text$006F9F20")
Ratio C::F()
{
    unsigned total = 0;
    OccInfo info;
    Ratio r;
    for (unsigned i = 0; i < lists.size(); i++) {
        Node *head = lists[i].head;
        for (Node *n = head->next; n != head; n = n->next) {
            GetInfo(n->val, &info);
            total += info.count;
        }
    }
    if (total) {
        if (GetTotal())
            r.v = (float)total / (float)GetTotal();
        else
            r.v = g_b0d440;
    } else {
        r.v = g_b4af90;
    }
    if (r.v > g_b0d440)
        r.v = g_b0d440;
    return r;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006F9F20
