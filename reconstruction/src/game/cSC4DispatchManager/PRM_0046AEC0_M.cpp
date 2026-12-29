struct G158It_0046AEC0 { int a; int id; };
struct G158N_0046AEC0 { G158N_0046AEC0 *next; G158N_0046AEC0 *prev; G158It_0046AEC0 v; };
void __cdecl G158Free_0046AEC0(void *p);
struct cSC4DispatchManager_0046AEC0 {
    int pad[8];
    G158N_0046AEC0 *head;
    bool Sub(G158It_0046AEC0 *item);
    bool RevokeDispatchByID(int id);
};
#pragma code_seg(".text$0046AEC0")
bool cSC4DispatchManager_0046AEC0::RevokeDispatchByID(int id)
{
    G158N_0046AEC0 *h;
    h = head;
    bool r = false;
    G158N_0046AEC0 *n = h->next;
    if (n != h)
    {
        do
        {
            G158It_0046AEC0 *it = &n->v;
            if (it->id == id)
            {
                r = Sub(it);
                G158N_0046AEC0 *q = n->next;
                G158N_0046AEC0 *p = n->prev;
                p->next = q;
                q->prev = p;
                G158Free_0046AEC0(n);
                break;
            }
            n = n->next;
        }
        while (n != h);
    }
    return r;
}
#pragma code_seg()
