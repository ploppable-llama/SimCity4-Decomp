#include <vector>
struct Nd;
struct Lnk { Lnk *next; Lnk *prev; Nd *data; };
struct Lst { Lnk *head; };
struct Nd { Lst *m0; char pad[0x28]; char b2c; };
#pragma code_seg(".text$00474DE0")
char __stdcall FUN_00474de0(Nd *root, char(__cdecl *pred)(Nd *, void *), void *ctx)
{
    std::vector<Nd *> st;
    if (root)
    {
        Nd *r = root;
        st.push_back(r);
        while (!st.empty())
        {
            Nd *n = st.back();
            st.pop_back();
            if (!pred(n, ctx))
                return 0;
            if (n->b2c == 1 && n->m0)
            {
                Lnk *head = n->m0->head;
                Lnk *stop = head->next;   // rbegin()..rend() of the node list
                Lnk *it = head;
                while (it != stop)
                {
                    Lnk *t = it;            // reverse_iterator: ++ steps prev, * reads prev->data
                    it = it->prev;
                    t = t->prev;
                    Nd *d = t->data;
                    st.push_back(d);
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
