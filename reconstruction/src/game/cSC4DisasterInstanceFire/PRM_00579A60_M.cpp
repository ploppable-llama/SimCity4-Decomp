struct G193B_00579A60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void s11(int *box); };
struct G193E_00579A60 { int x; G193B_00579A60 b; };
struct G193N_00579A60 { G193N_00579A60 *next; G193N_00579A60 *prev; G193E_00579A60 *val; };
struct G193_00579A60 {
	char pad_0xad[0xd8];
	G193N_00579A60 *head;
	int GetFireCountInCellRect(int *p);
};
#pragma code_seg(".text$00579A60")
int G193_00579A60::GetFireCountInCellRect(int *p)
{
    long cnt = 0;
    G193N_00579A60 * c_174 = *(G193N_00579A60 * volatile*)&head;
    if (c_174->next == c_174)
    {
        return 0;
    }
    G193N_00579A60 *h = head;
    G193N_00579A60 *n = h->next;
    while (n != h)
    {
        G193N_00579A60 *c = n;
        n = n->next;
        int box[4];
        c->val->b.s11(box);
        if (p[2] >= box[0] && p[0] <= box[2] && p[3] >= box[1] && p[1] <= box[3])
        {
            cnt++;
        }
    }
    return cnt;
}
#pragma code_seg()
