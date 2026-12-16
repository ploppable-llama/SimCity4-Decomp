// STLport money_get helper (wchar_t): reads the integral digits, the grouping
// separators and the fraction digits of a monetary value.

typedef unsigned short wchar_t;  // wchar_t is not a built-in type under these flags (mangles as G)

class WStreambuf {
public:
    wchar_t sbumpc();
};

class WIstreambufIter {
public:
    bool equal(const WIstreambufIter& other) const;
    void _M_getc() const;
    wchar_t operator*() const { _M_getc(); return _M_c; }
    WIstreambufIter& operator++()
    {
        _M_buf->sbumpc();
        _M_have_c = false;
        return *this;
    }
    WIstreambufIter operator++(int)
    {
        WIstreambufIter old = *this;
        _M_buf->sbumpc();
        _M_have_c = false;
        return old;
    }

    WStreambuf* _M_buf;
    mutable wchar_t _M_c;
    mutable bool _M_eof;
    mutable bool _M_have_c;
};

class String {
public:
    unsigned size() const { return _M_finish - _M_start; }

    char* _M_start;
    char* _M_finish;
    char* _M_end_of_storage;
};

class WString {
public:
    void push_back(wchar_t c);

    wchar_t* _M_start;
    wchar_t* _M_finish;
    wchar_t* _M_end_of_storage;
};

// TODO(layout): only the classification virtual is used
class WCType {
public:
    enum { digit = 4 };
    bool is(int m, wchar_t c) const { return do_is(m, c); }

    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual bool do_is(int m, wchar_t c) const;
};

bool ValidGrouping(const char* first, const char* last, const char* grouping, const char* grouping_end);

#pragma code_seg(".text$009E8500")
bool GetMonetaryValue(WIstreambufIter& first, WIstreambufIter last, WString& digits,
                      const WCType& c, wchar_t point, int frac_digits, wchar_t sep,
                      const String& grouping, bool& syntax_ok)
{
    if (first.equal(last) || !c.is(WCType::digit, *first))
        return false;

    char group_sizes[128];
    char* group_sizes_end = grouping.size() != 0 ? group_sizes : 0;
    char current_group_size = 0;

    while (!first.equal(last)) {
        if (c.is(WCType::digit, *first)) {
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
    while (!first.equal(last) && c.is(WCType::digit, *first)) {
        digits.push_back(*first++);
        ++digit_count;
    }

    syntax_ok = syntax_ok && digit_count == frac_digits;
    return true;
}
// submitted: noratheexplora
// improves: 009E8500
