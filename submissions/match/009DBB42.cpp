// flags: o1
typedef unsigned int uint32_t;
class cIGZWin;
struct cHashNodeW { cHashNodeW *next; cIGZWin *win; };
struct BVecW { cHashNodeW **b; cHashNodeW **e; cHashNodeW **c;
    uint32_t size() const { return e - b; }
    cHashNodeW *operator[](uint32_t i) const { return b[i]; } };
struct cHashTblW {
    uint32_t x0; BVecW bk;
    uint32_t bucket_count() const { return bk.size(); }
    uint32_t bkt_num_key(cIGZWin *k) const { return ((uint32_t)k >> 2) % bk.size(); }
    uint32_t bkt_num(const cHashNodeW *n) const { return bkt_num_key(n->win); }
};
struct cHashIterW
{
    cHashNodeW *cur;
    cHashTblW *table;
    cHashNodeW *Advance147();
};
#pragma code_seg(".text$009DBB42")
cHashNodeW *cHashIterW::Advance147()
{
    uint32_t b = table->bkt_num(cur);
    uint32_t sz;
    sz = table->bucket_count();
    cHashNodeW *i = 0;
    while (i == 0 && ++b < sz)
        i = table->bk[b];
    return i;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
