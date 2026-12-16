// STLport money_get helper (char): reads the integral digits, the grouping
// separators and the fraction digits of a monetary value.

class Streambuf {
public:
    int sbumpc();
};

class IstreambufIter {
public:
    bool equal(const IstreambufIter& other) const;
    void _M_getc() const;
    char operator*() const { _M_getc(); return _M_c; }
    IstreambufIter& operator++()
    {
        _M_buf->sbumpc();
        _M_have_c = false;
        return *this;
    }
    IstreambufIter operator++(int)
    {
        IstreambufIter old = *this;
        _M_buf->sbumpc();
        _M_have_c = false;
        return old;
    }

    Streambuf* _M_buf;
    mutable char _M_c;
    mutable bool _M_eof;
    mutable bool _M_have_c;
};

class String {
public:
    void push_back(char c);
    unsigned size() const { return _M_finish - _M_start; }

    char* _M_start;
    char* _M_finish;
    char* _M_end_of_storage;
};

// TODO(layout): only the classification table is used
class CType {
public:
    enum { digit = 4 };
    bool is(int m, char c) const { return (_M_ctype_table[(unsigned char)c] & m) != 0; }

    void* vtbl;
    int pad_0x4;
    int pad_0x8;
    const int* _M_ctype_table;
};

bool ValidGrouping(const char* first, const char* last, const char* grouping, const char* grouping_end);

#pragma code_seg(".text$009E7540")
bool GetMonetaryValue(IstreambufIter& first, IstreambufIter last, String& digits,
                      const CType& c, char point, int frac_digits, char sep,
                      const String& grouping, bool& syntax_ok)
{
    if (first.equal(last) || !c.is(CType::digit, *first))
        return false;

    char group_sizes[128];
    char* group_sizes_end = grouping.size() != 0 ? group_sizes : 0;
    char current_group_size = 0;

    while (!first.equal(last)) {
        if (c.is(CType::digit, *first)) {
            ++current_group_size;
            digits.push_back(*first++);
        } else if (group_sizes_end != 0 && *first == sep) {
            *group_sizes_end++ = current_group_size;
            current_group_size = 0;
            ++first;
        } else {
            break;
        }
    }

    unsigned grouping_size = grouping.size();
    if (grouping_size == 0) {
        syntax_ok = true;
    } else {
        if (group_sizes_end != group_sizes)
            *group_sizes_end++ = current_group_size;
        syntax_ok = ValidGrouping(group_sizes, group_sizes_end,
                                  grouping._M_start, grouping._M_start + grouping_size);
        if (first.equal(last) || *first != point) {
            for (int i = frac_digits; i != 0; --i)
                digits.push_back('0');
            return true;
        }
    }

    ++first;

    int digit_count = 0;
    while (!first.equal(last) && c.is(CType::digit, *first)) {
        digits.push_back(*first++);
        ++digit_count;
    }

    syntax_ok = syntax_ok && digit_count == frac_digits;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E7540
