// STLport time_put helper: __write_formatted_time (one strftime-style conversion).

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

// TODO(layout): 12-byte string object (begin, end, end of storage)
class TimeString {
public:
    const char* begin() const { return _M_start; }
    const char* end() const { return _M_finish; }
    const char* data() const { return _M_start; }
    unsigned int size() const { return _M_finish - _M_start; }

    char* _M_start;
    char* _M_finish;
    char* _M_end_of_storage;
};

class TimeInfo {
public:
    TimeString _M_dayname[14];               // 0x000
    TimeString _M_monthname[24];             // 0x0a8
    TimeString _M_am_pm[2];                  // 0x1c8
    TimeString _M_time_format;               // 0x1e0
    TimeString _M_date_format;               // 0x1ec
    TimeString _M_date_time_format;          // 0x1f8
    TimeString _M_long_date_format;          // 0x204
    TimeString _M_long_date_time_format;     // 0x210
};

extern "C" int __cdecl sprintf(char* buf, const char* format, ...);
char* CopyChars(const char* first, const char* last, char* out);
char* WriteInteger(char* buf, int flags, long value);
char* WriteFormattedTime(char* buf, char format, char modifier, const TimeInfo& table, const tm* t);

__forceinline int Hour12(int hour)
{
    int result = hour % 12;
    if (result == 0)
        result = 12;
    return result;
}

__forceinline char* SubFormat(char* buf, const char* cp, unsigned int length,
                              const TimeInfo& table, const tm* t)
{
    const char* cp_end = cp + length;
    for (; cp != cp_end; ++cp) {
        if (*cp == '%') {
            char mod;
            ++cp;
            if (*cp == '#') {
                mod = '#';
                ++cp;
            } else {
                mod = 0;
            }
            buf = WriteFormattedTime(buf, *cp, mod, table, t);
        } else {
            *buf++ = *cp;
        }
    }
    return buf;
}

#pragma code_seg(".text$009ECAF0")
char* WriteFormattedTime(char* buf, char format, char modifier, const TimeInfo& table, const tm* t)
{
    switch (format) {
    case 'a':
        buf = CopyChars(table._M_dayname[t->tm_wday].begin(),
                         table._M_dayname[t->tm_wday].end(), buf);
        break;
    case 'A':
        buf = CopyChars(table._M_dayname[t->tm_wday + 7].begin(),
                         table._M_dayname[t->tm_wday + 7].end(), buf);
        break;
    case 'b':
        buf = CopyChars(table._M_monthname[t->tm_mon].begin(),
                         table._M_monthname[t->tm_mon].end(), buf);
        break;
    case 'B':
        buf = CopyChars(table._M_monthname[t->tm_mon + 12].begin(),
                         table._M_monthname[t->tm_mon + 12].end(), buf);
        break;
    case 'c':
        buf = SubFormat(buf, (modifier == '#' ? table._M_long_date_time_format
                                               : table._M_date_time_format).data(),
                         (modifier == '#' ? table._M_long_date_time_format
                                          : table._M_date_time_format).size(), table, t);
        break;
    case 'd':
        sprintf(buf, modifier != '#' ? "%.2ld" : "%ld", (long)t->tm_mday);
        return (t->tm_mday >= 10 || modifier != '#') ? buf + 2 : buf + 1;
    case 'e':
        sprintf(buf, "%2ld", (long)t->tm_mday);
        return buf + 2;
    case 'H':
        sprintf(buf, modifier != '#' ? "%.2ld" : "%ld", (long)t->tm_hour);
        return (t->tm_hour >= 10 || modifier != '#') ? buf + 2 : buf + 1;
    case 'I':
        sprintf(buf, modifier != '#' ? "%.2ld" : "%ld", (long)Hour12(t->tm_hour));
        return (Hour12(t->tm_hour) >= 10 || modifier != '#') ? buf + 2 : buf + 1;
    case 'j':
        buf = WriteInteger(buf, 0, t->tm_yday + 1);
        break;
    case 'm':
        sprintf(buf, modifier != '#' ? "%.2ld" : "%ld", (long)(t->tm_mon + 1));
        return (t->tm_mon + 1 >= 10 || modifier != '#') ? buf + 2 : buf + 1;
    case 'M':
        sprintf(buf, modifier != '#' ? "%.2ld" : "%ld", (long)t->tm_min);
        return (t->tm_min >= 10 || modifier != '#') ? buf + 2 : buf + 1;
    case 'p':
        buf = CopyChars(table._M_am_pm[t->tm_hour / 12].begin(),
                         table._M_am_pm[t->tm_hour / 12].end(), buf);
        break;
    case 'S':
        sprintf(buf, modifier != '#' ? "%.2ld" : "%ld", (long)t->tm_sec);
        return (t->tm_sec >= 10 || modifier != '#') ? buf + 2 : buf + 1;
    case 'U':
        buf = WriteInteger(buf, 0, (t->tm_yday - t->tm_wday + 7) / 7);
        break;
    case 'W':
        buf = WriteInteger(buf, 0, t->tm_wday == 0 ? (t->tm_yday + 1) / 7
                                                    : (t->tm_yday - t->tm_wday + 8) / 7);
        break;
    case 'x':
        buf = SubFormat(buf, (modifier == '#' ? table._M_long_date_format
                                               : table._M_date_format).data(),
                         (modifier == '#' ? table._M_long_date_format
                                          : table._M_date_format).size(), table, t);
        break;
    case 'X':
        buf = SubFormat(buf, table._M_time_format.data(), table._M_time_format.size(), table, t);
        break;
    case 'y':
        buf = WriteInteger(buf, 0, (t->tm_year + 1900) % 100);
        break;
    case 'Y':
        buf = WriteInteger(buf, 0, t->tm_year + 1900);
        break;
    case '%':
        *buf = '%';
        return buf + 1;
    default:
        break;
    }
    return buf;
}
// submitted: noratheexplora
// improves: 009ECAF0
