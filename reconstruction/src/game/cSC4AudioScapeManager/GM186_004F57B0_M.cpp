struct G186Sub_004F57B0 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct G186E_004F57B0 { int a, b, c; };
struct G186L2_004F57B0 { G186L2_004F57B0 *next; G186L2_004F57B0 *prev; G186E_004F57B0 *e; };
struct G186Rec_004F57B0 { char pad_u1[0x18]; unsigned key; G186L2_004F57B0 *lst; int f20; char q[0x30 - 0x24]; int f30; };
struct G186Nd_004F57B0 { G186Nd_004F57B0 *next; G186Nd_004F57B0 *prev; G186Rec_004F57B0 *rec; };
struct G186M_004F57B0 {
    char pad_0xad[0x44]; G186Sub_004F57B0 sub; char pad_0x48[0x54 - 0x48]; G186Nd_004F57B0 *head;
    bool GetGroupPositions(unsigned key, G186E_004F57B0 *dst, int *cnt, int *extra);
};
#pragma code_seg(".text$004F57B0")
bool G186M_004F57B0::GetGroupPositions(unsigned key, G186E_004F57B0 *dst, int *cnt, int *extra)
{
    G186Sub_004F57B0 *sp = &sub;
    sp->AddRef();
    G186Nd_004F57B0 *h = head;
    G186Nd_004F57B0 *n = h->next;
    while (n != h) {
        G186Rec_004F57B0 *r = n->rec;
        if (r->key == key) {
            int c = r->f20;
            if (c > *cnt) {
                sp->Rel();
                return false;
            }
            *cnt = c;
            *extra = r->f30;
            G186L2_004F57B0 *lh = r->lst;
            G186L2_004F57B0 *l = lh->next;
            if (l != lh) {
                do {
                    if (c-- == 0) break;
                    G186E_004F57B0 *e = l->e;
                    dst->a = e->a;
                    dst->b = e->b;
                    dst->c = e->c;
                    dst++;
                    l = l->next;
                } while (l != lh);
            }
            sp->Rel();
            return true;
        }
        n = n->next;
    }
    sp->Rel();
    return false;
}
#pragma code_seg()
