// TODO(layout): game string type (b/e/eos after a vtable pointer)
struct Str412m
{
    char *b;
    char *e;
    char *eos;
    unsigned size() const { return e - b; }
    const char &operator[](unsigned i) const { return b[i]; }
    void assign(const char *f, const char *l);
    void push_back(char c);
};
struct Out412m { void *vt; Str412m s; };
#pragma code_seg(".text$00812D60")
bool F412m(Out412m *out, const Out412m *in, unsigned *pos)
{
    if (*pos >= in->s.size())
        return false;
    unsigned j = *pos;
    while (j < in->s.size())
    {
        if (in->s[j] == '\n')
            break;
        j++;
    }
    if (j < in->s.size())
        ++j;
    const char *p = in->s.b + *pos;
    out->s.assign(p, p + (j - *pos));
    out->s.push_back('\0');
    *pos = j;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
