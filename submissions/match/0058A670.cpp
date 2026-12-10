//@@block 0058A670
void __cdecl op_del_90cf63(void* p);
struct Str5A {
    char* b; char* e; char* c;
    void init(const char* f, const char* l, char* tag);
    __forceinline Str5A(const Str5A& o) { b = 0; e = 0; c = 0; char tag; init(o.b, o.e, &tag); }
    __forceinline ~Str5A() { if (b) op_del_90cf63(b); }
};
struct Pair5A { Str5A first; int second; __forceinline Pair5A(const Str5A& k, int v) : first(k), second(v) {} };
struct HN5A { HN5A* next; char key[0xc]; int val; };
struct HM5A { char d[0x14]; HN5A* find(const Str5A& k); Pair5A& insert(const Pair5A& v); int& operator[](const Str5A& k); };
#pragma code_seg(".text$0058A670")
int& HM5A::operator[](const Str5A& k)
{
    HN5A* it = find(k);
    return it == 0 ? insert(Pair5A(k, 0)).second : it->val;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
