#include <iterator>
typedef std::reverse_iterator<const char *, char, const char &, const char *, int> RI680_00680A50;
#pragma code_seg(".text$00680A50")
RI680_00680A50 FUN_00680a50_00680A50(RI680_00680A50 first1, RI680_00680A50 last1, const char *first2, const char *last2)
{
    for (; first1 != last1; ++first1)
        for (const char *it = first2; it != last2; ++it)
            if (*first1 == *it) return first1;
    return last1;
}
#pragma code_seg()
