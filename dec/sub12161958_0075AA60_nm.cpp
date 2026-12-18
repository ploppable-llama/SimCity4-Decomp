#include <list>
struct E1346_0075A960 { int a, b; };
struct P1537_AA60 { unsigned key; std::list<E1346_0075A960> l; P1537_AA60() {} };
typedef std::list<P1537_AA60> L1537_AA60;
extern unsigned DAT_00b4c744;
void __stdcall FUN_00758b10(P1537_AA60 *, E1346_0075A960 *);
#pragma code_seg(".text$0075AA60")
void __stdcall FUN_0075aa60(L1537_AA60 *list, unsigned key, int lo, int hi)
{
    E1346_0075A960 r;
    r.a = --lo;
    r.b = ++hi;
    if (lo < 0)
        r.a = 0;
    if ((unsigned)hi > DAT_00b4c744)
        r.b = DAT_00b4c744;
    L1537_AA60::iterator it;
    for (it = list->begin(); it != list->end(); ++it)
    {
        P1537_AA60 &p = *it;
        if (p.key == key)
        {
            FUN_00758b10(&p, &r);
            return;
        }
        if (p.key > key)
            break;
    }
    P1537_AA60 &n = *list->insert(it, P1537_AA60());
    n.key = key;
    n.l.push_back(r);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0075AA60
