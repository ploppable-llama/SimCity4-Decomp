void *FUN_0090cf54(unsigned);
void FUN_0090cf63(void *);
struct Str_5150 {
    int a; char *start; char *finish; char *eos;
    Str_5150() : a(0) { start = (char *)FUN_0090cf54(8); finish = start; eos = start + 8; *finish = 0; }
    ~Str_5150() { if (start) FUN_0090cf63(start); }
};
struct EV {
    Str_5150 *b;
    Str_5150 *e;
    void erase_(Str_5150 *, Str_5150 *);
    void insert_(Str_5150 *, unsigned, const Str_5150 &);
    unsigned size() const { return e - b; }
    void resize(unsigned n, const Str_5150 &x) { if (n < size()) erase_(b + n, e); else insert_(e, n - size(), x); }
    void resize(unsigned n);
};
#pragma code_seg(".text$005A5150")
void EV::resize(unsigned n) { resize(n, Str_5150()); }
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft passes an uninitialised fill value to insert (only *p = 0 is written; start/finish/end fields of the 16-byte element never set, field 0 zeroed after the call), so resize would fill with garbage
// improves: 005A5150
