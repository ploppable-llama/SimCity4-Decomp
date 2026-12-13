// flags: o1
class cRZString;
struct H7Node { H7Node *next; char key[1]; };
struct BVec { H7Node **b; H7Node **e; H7Node **c;
    unsigned size() const { return e - b; }
    H7Node *operator[](unsigned i) const { return b[i]; } };
class H7Ht
{
public:
    void *f00;
    unsigned BktNum(const cRZString &k);
    BVec bk;
    unsigned bucket_count() const { return bk.size(); }
};
class H7It
{
public:
    H7Node *node;
    H7Ht *ht;
    H7Node *FindNext();
};
#pragma code_seg(".text$008FF123")
H7Node *H7It::FindNext()
{
    H7Ht *h = ht;
    unsigned b = h->BktNum(*(const cRZString *)node->key);
    unsigned sz = h->bucket_count();
    H7Node *i = 0;
    while (i == 0 && ++b < sz)
        i = h->bk[b];
    return i;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
