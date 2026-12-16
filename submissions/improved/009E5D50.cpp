// flags: eh
// STLport time_get helper: __get_formatted_time<istreambuf_iterator<char>, const char *>
// (char twin of 009E6630).
struct tm
{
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

struct Streambuf_009E5D50
{
    int sbumpc();                                      // 0x0092B468
};

struct InIt_009E5D50                                   // istreambuf_iterator<char>
{
    Streambuf_009E5D50 *_M_buf;
    mutable char _M_c;
    mutable bool _M_eof;
    mutable bool _M_have_c;
    bool equal(const InIt_009E5D50 &other) const;      // 0x009E2C70
    void _M_getc() const;                              // 0x009DDCF0
    char operator*() const { _M_getc(); return _M_c; }
    InIt_009E5D50 operator++(int)
    {
        InIt_009E5D50 old = *this;
        _M_buf->sbumpc();
        _M_have_c = false;
        return old;
    }
};

// TODO(layout): 12-byte string object (begin, end, end of storage)
struct TimeString_009E5D50 {
    char* _M_start;
    char* _M_finish;
    char* _M_end_of_storage;
};

struct TimeInfo_009E5D50 {
    TimeString_009E5D50 _M_dayname[14];
    TimeString_009E5D50 _M_monthname[24];
    TimeString_009E5D50 _M_am_pm[2];
};

const TimeString_009E5D50* MatchName_009E12F0(InIt_009E5D50& s, InIt_009E5D50& end,
                            const TimeString_009E5D50* first, const TimeString_009E5D50* last, char *dummy);
bool GetDecimalInteger_009E35F0(InIt_009E5D50& s, InIt_009E5D50& end, int& value);

#pragma code_seg(".text$009E5D50")
const char* GetFormattedTime_009E5D50(InIt_009E5D50 s, InIt_009E5D50 end,
                             const char* format, const char* format_end,
                             const TimeInfo_009E5D50& table, int& err, tm* t)
{
    while (!s.equal(end) && format != format_end) {
        if (*format == '%') {
            ++format;
            switch (*format) {
            case 'a': {
                const TimeString_009E5D50* pr = MatchName_009E12F0(s, end, table._M_dayname, table._M_dayname + 7, 0);
                if (pr == table._M_dayname + 7)
                    return format;
                t->tm_wday = pr - table._M_dayname;
                break;
            }
            case 'A': {
                const TimeString_009E5D50* pr = MatchName_009E12F0(s, end, table._M_dayname + 7, table._M_dayname + 14, 0);
                if (pr == table._M_dayname + 14)
                    return format;
                t->tm_wday = pr - table._M_dayname - 7;
                break;
            }
            case 'b': {
                const TimeString_009E5D50* pr = MatchName_009E12F0(s, end, table._M_monthname, table._M_monthname + 12, 0);
                if (pr == table._M_monthname + 12)
                    return format;
                t->tm_mon = pr - table._M_monthname;
                break;
            }
            case 'B': {
                const TimeString_009E5D50* pr = MatchName_009E12F0(s, end, table._M_monthname + 12, table._M_monthname + 24, 0);
                if (pr == table._M_monthname + 24)
                    return format;
                t->tm_mon = pr - table._M_monthname - 12;
                break;
            }
            case 'd': {
                bool ok = GetDecimalInteger_009E35F0(s, end, t->tm_mday);
                if (!ok || t->tm_mday < 1 || t->tm_mday > 31) {
                    err |= 4;
                    return format;
                }
                break;
            }
            case 'H':
            case 'I': {
                bool ok = GetDecimalInteger_009E35F0(s, end, t->tm_hour);
                if (!ok)
                    return format;
                break;
            }
            case 'j': {
                bool ok = GetDecimalInteger_009E35F0(s, end, t->tm_yday);
                if (!ok)
                    return format;
                break;
            }
            case 'm': {
                bool ok = GetDecimalInteger_009E35F0(s, end, t->tm_mon);
                --t->tm_mon;
                if (!ok || t->tm_mon < 0 || t->tm_mon > 11) {
                    err |= 4;
                    return format;
                }
                break;
            }
            case 'M': {
                bool ok = GetDecimalInteger_009E35F0(s, end, t->tm_min);
                if (!ok)
                    return format;
                break;
            }
            case 'p': {
                const TimeString_009E5D50* pr = MatchName_009E12F0(s, end, table._M_am_pm, table._M_am_pm + 2, 0);
                if (pr == table._M_am_pm + 2)
                    return format;
                if (pr == table._M_am_pm + 1)
                    t->tm_hour += 12;
                break;
            }
            case 'S': {
                bool ok = GetDecimalInteger_009E35F0(s, end, t->tm_sec);
                if (!ok)
                    return format;
                break;
            }
            case 'y': {
                bool ok = GetDecimalInteger_009E35F0(s, end, t->tm_year);
                if (!ok)
                    return format;
                break;
            }
            case 'Y': {
                bool ok = GetDecimalInteger_009E35F0(s, end, t->tm_year);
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
// improves: 009E5D50
