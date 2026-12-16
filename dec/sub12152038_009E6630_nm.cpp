// STLport time_get helper: __get_formatted_time<istreambuf_iterator<wchar_t>, const char*>

typedef unsigned short wchar_t;  // wchar_t is not a built-in type under these flags (mangles as G)

struct tm {
    int tm_sec;
    int tm_min;
    int tm_hour;
    int tm_mday;
    int tm_mon;
    int tm_year;
    int tm_wday;
    int tm_yday;
    int tm_isdst;
};

class WStreambuf {
public:
    wchar_t sbumpc();
};

class WIstreambufIter {
public:
    bool equal(const WIstreambufIter& other) const;
    void _M_getc() const;
    wchar_t operator*() const { _M_getc(); return _M_c; }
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

// TODO(layout): 12-byte string object (begin, end, end of storage)
struct TimeString {
    char* _M_start;
    char* _M_finish;
    char* _M_end_of_storage;
};

struct TimeInfo {
    TimeString _M_dayname[14];
    TimeString _M_monthname[24];
    TimeString _M_am_pm[2];
};

const TimeString* MatchName(WIstreambufIter& s, WIstreambufIter& end,
                            const TimeString* first, const TimeString* last, wchar_t* dummy);
bool GetDecimalInteger(WIstreambufIter& s, WIstreambufIter& end, int& value);

#pragma code_seg(".text$009E6630")
const char* GetFormattedTime(WIstreambufIter s, WIstreambufIter end,
                             const char* format, const char* format_end,
                             const TimeInfo& table, int& err, tm* t)
{
    while (!s.equal(end) && format != format_end) {
        if (*format == '%') {
            ++format;
            switch (*format) {
            case 'a': {
                const TimeString* pr = MatchName(s, end, table._M_dayname, table._M_dayname + 7, 0);
                if (pr == table._M_dayname + 7)
                    return format;
                t->tm_wday = pr - table._M_dayname;
                break;
            }
            case 'A': {
                const TimeString* pr = MatchName(s, end, table._M_dayname + 7, table._M_dayname + 14, 0);
                if (pr == table._M_dayname + 14)
                    return format;
                t->tm_wday = pr - table._M_dayname - 7;
                break;
            }
            case 'b': {
                const TimeString* pr = MatchName(s, end, table._M_monthname, table._M_monthname + 12, 0);
                if (pr == table._M_monthname + 12)
                    return format;
                t->tm_mon = pr - table._M_monthname;
                break;
            }
            case 'B': {
                const TimeString* pr = MatchName(s, end, table._M_monthname + 12, table._M_monthname + 24, 0);
                if (pr == table._M_monthname + 24)
                    return format;
                t->tm_mon = pr - table._M_monthname - 12;
                break;
            }
            case 'd': {
                bool ok = GetDecimalInteger(s, end, t->tm_mday);
                if (!ok || t->tm_mday < 1 || t->tm_mday > 31) {
                    err |= 4;
                    return format;
                }
                break;
            }
            case 'H':
            case 'I': {
                bool ok = GetDecimalInteger(s, end, t->tm_hour);
                if (!ok)
                    return format;
                break;
            }
            case 'j': {
                bool ok = GetDecimalInteger(s, end, t->tm_yday);
                if (!ok)
                    return format;
                break;
            }
            case 'm': {
                bool ok = GetDecimalInteger(s, end, t->tm_mon);
                --t->tm_mon;
                if (!ok || t->tm_mon < 0 || t->tm_mon > 11) {
                    err |= 4;
                    return format;
                }
                break;
            }
            case 'M': {
                bool ok = GetDecimalInteger(s, end, t->tm_min);
                if (!ok)
                    return format;
                break;
            }
            case 'p': {
                const TimeString* pr = MatchName(s, end, table._M_am_pm, table._M_am_pm + 2, 0);
                if (pr == table._M_am_pm + 2)
                    return format;
                if (pr == table._M_am_pm + 1)
                    t->tm_hour += 12;
                break;
            }
            case 'S': {
                bool ok = GetDecimalInteger(s, end, t->tm_sec);
                if (!ok)
                    return format;
                break;
            }
            case 'y': {
                bool ok = GetDecimalInteger(s, end, t->tm_year);
                if (!ok)
                    return format;
                break;
            }
            case 'Y': {
                bool ok = GetDecimalInteger(s, end, t->tm_year);
                t->tm_year -= 1900;
                if (!ok)
                    return format;
                break;
            }
            default:
                break;
            }
        } else {
            if (*s++ != *format)
                break;
        }
        ++format;
    }
    return format;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E6630
