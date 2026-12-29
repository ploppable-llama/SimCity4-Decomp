//@@block 00474270
struct U47 { virtual char QI(int, U47**); virtual void vfn_0x4(); virtual void Release(); };
struct N47 { char p[0x14]; int val; };
struct It47 { N47* n; };
struct M47 { N47* head; void Find(It47*, U47**); };
struct C47 { char p[0x24]; M47 m; int GetEntryID(U47* k); };
#pragma code_seg(".text$00474270")
int C47::GetEntryID(U47* k)
{
    {
        It47 it;
        m.Find(&it, &k);
        if (it.n != m.head) return it.n->val;
    }
    if (k) {
        U47* p = k;
        k = 0;
        char ok = p->QI(1, &k);
        U47* q = k;
        if (ok) {
            U47* key = q;
            It47 it2;
            m.Find(&it2, &key);
            if (it2.n != m.head) {
                int r = it2.n->val;
                if (q) q->Release();
                return r;
            }
        }
        if (q) q->Release();
    }
    return 0;
}
#pragma code_seg()








