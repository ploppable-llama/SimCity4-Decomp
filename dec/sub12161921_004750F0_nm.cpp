#include <deque>
#include <list>
struct Q1Obj;
typedef std::list<Q1Obj*> Q1List;
struct Q1Obj { Q1List* kids; char pad[0x28]; char flag; };
typedef bool (__cdecl *Q1Pred)(Q1Obj*, int);
#pragma code_seg(".text$004750F0")
bool __stdcall FUN_004750f0(Q1Obj* root, Q1Pred pred, int arg)
{
    std::deque<Q1Obj*> q;
    if (root != 0)
    {
        q.push_back(root);
        while (!q.empty())
        {
            Q1Obj* o = q.front();
            q.pop_front();
            if (!pred(o, arg))
                return false;
            if (o->flag == 1 && o->kids)
            {
                for (Q1List::iterator it = o->kids->begin(); it != o->kids->end(); ++it)
                    q.push_back(*it);
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004750F0
// cleaner: real std::deque/std::list instead of a hand-rolled deque
