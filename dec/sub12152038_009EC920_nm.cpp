// Insert thousands separators into a formatted number in place, per the grouping string
// (num_put<char> helper): skips a leading sign and basechars prefix characters, then walks the
// group sizes from the end, shifting the tail right by one for each separator.
struct CharVec_009EC920 {
    char *start;
    char *finish;
    unsigned size() const { return finish - start; }
    char operator[](unsigned i) const { return start[i]; }
};
#pragma code_seg(".text$009EC920")
int __cdecl FUN_009ec920(char *first, char *last, const CharVec_009EC920 &grouping,
                         char sep, char plus, char minus, int basechars)
{
    if (first == last)
        return 0;
    int sign;
    if (*first == plus || *first == minus) {
        sign = 1;
        ++first;
    } else
        sign = 0;
    first += basechars;
    int groupsize = 0;
    char *cur_group = last;
    unsigned i = 0;
    for (;;) {
        if (i < grouping.size())
            groupsize = grouping[i];
        ++i;
        if (groupsize <= 0 || groupsize >= cur_group - first)
            break;
        cur_group -= groupsize;
        ++last;
        char *p = last;
        for (int n = last - cur_group; n > 0; --n) {
            --p;
            p[1] = p[0];
        }
        *cur_group = sep;
    }
    return (last - first) + sign + basechars;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009EC920
