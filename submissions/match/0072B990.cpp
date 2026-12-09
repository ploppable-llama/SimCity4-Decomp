void RZSTLFree(void *p);   // 0x0090CF63

struct LNode { LNode *next; LNode *prev; int value; };
struct IterNode { IterNode *next; IterNode *prev; LNode **pos; };   // a registered cursor into the list

struct cTrackedList
{
    LNode *head;          // sentinel
    IterNode *cursors;    // sentinel of the cursor list
    int count;
    void Remove(const int &v);
};

#pragma code_seg(".text$0072B990")
void cTrackedList::Remove(const int &v)
{
    LNode *h = head;
    LNode *n;
    for (n = h->next; n != head; n = n->next)
    {
        if (n->value == v)
            break;
    }
    if (n != h)
    {
        IterNode *ce = cursors;
        for (IterNode *c = ce->next; c != ce; c = c->next)
        {
            LNode *p = *c->pos;
            if (p == n)
                *c->pos = p->next;
        }
        LNode *nx = n->next;
        LNode *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        RZSTLFree(n);
        count--;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
