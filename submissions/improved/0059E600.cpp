//@@block 0059E600
#include <string>
struct __declspec(novtable) ZIS_59E600 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class RZS_59E600 : public ZIS_59E600, public std::string {
public:
    virtual ~RZS_59E600() {}
    unsigned refCount;
};
struct Str_59E600 {
    char *b; char *e; char *c;
    Str_59E600(const std::string &o); // 0x00408A20 basic_string copy ctor
};
struct Ctx_59E600 { int *index; };
extern Ctx_59E600 g_ctx_59E600;
struct Args_59E600 { RZS_59E600 *arr; };
void Check_67A660(Ctx_59E600 *c, Args_59E600 *a, int n);
bool HasFlag_67A7D0(Ctx_59E600 *c, Args_59E600 *a, const char *name, int def);
struct Seq_59E600 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void AddRef(); virtual void Release();
    static void *operator new(unsigned n);
    Seq_59E600();
    char pad[0x18 - 4];
    unsigned flags;
};
struct SeqRef_59E600 { Seq_59E600 *p;
    SeqRef_59E600 &operator=(Seq_59E600 *n) {
        Seq_59E600 *old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
    Seq_59E600 *operator->() const { return p; }
};
struct VB1_59E600 { virtual void v1(); };
struct VB2_59E600 { virtual void v2(); };
struct Obj_59E600 : virtual VB1_59E600, virtual VB2_59E600 {
    virtual void f();
    char pad[0x480 - 8];
    std::string name;
    int pad48c;
    SeqRef_59E600 seq;
};
void RZSTLFree(void *);
struct Parser_59E600 {
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual void Add(VB2_59E600 *o);
    void Parse(Args_59E600 *args, Obj_59E600 *obj);
};
struct TBox { int hdr; Str_59E600 t; int post; TBox(const std::string &o) : t(o) {} };
#pragma code_seg(".text$0059E600")
void Parser_59E600::Parse(Args_59E600 *args, Obj_59E600 *obj)
{
    Check_67A660(&g_ctx_59E600, args, 1);
    std::string s(*static_cast<std::string *>(&args->arr[*g_ctx_59E600.index]));
    {
        TBox t(s);
        char *p;
        if ((void *)&t.t != &obj->name) {
            p = t.t.b;
            obj->name.assign(p, t.t.e);
        } else
            p = t.t.b;
        if (p)
            RZSTLFree(p);
    }
    obj->seq = new Seq_59E600;
    if (HasFlag_67A7D0(&g_ctx_59E600, args, "loop", 0))
        obj->seq->flags |= 1;
    if (HasFlag_67A7D0(&g_ctx_59E600, args, "noOverlap", 0))
        obj->seq->flags |= 2;
    if (HasFlag_67A7D0(&g_ctx_59E600, args, "hardStart", 0))
        obj->seq->flags |= 4;
    Add(obj);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0059E600
// submitted: noratheexplora
// improves: 0059E600
