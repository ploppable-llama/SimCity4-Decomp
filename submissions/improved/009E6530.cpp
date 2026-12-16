// Source: STLport 4.5.3, file stlport/stl/_num_put.c, template function
// _M_do_put_float (the char-buffer form), as instantiated for num_put<char>
// with long double. The body of that template is written out here with renamed
// identifiers, because the headers used by the check are STLport 4.6.0,
// whose _M_do_put_float has a different (string-buffer) form.
// Licence: the STLport licence. This is a modified copy of STLport code;
// the original copyright and permission notice of _num_put.c follows.
/*
 * Copyright (c) 1999
 * Silicon Graphics Computer Systems, Inc.
 *
 * Copyright (c) 1999
 * Boris Fomitchev
 *
 * This material is provided "as is", with absolutely no warranty expressed
 * or implied. Any use is at your own risk.
 *
 * Permission to use or copy this software for any purpose is hereby granted
 * without fee, provided the above notices are retained on all copies.
 * Permission to modify the code and to distribute modified code is granted,
 * provided the above notices are retained, and a notice that the code was
 * modified is included with the above copyright notice.
 *
 */
#define protected public
#define private public
#include <locale>
#undef protected
#undef private
using namespace _STL;
typedef ostreambuf_iterator<char, char_traits<char> > tOutIt;

char *__cdecl WriteFloat453(char *buf, ios_base::fmtflags flags, int precision, double x);        // 0x009EE780
char *__cdecl WriteFloat453(char *buf, ios_base::fmtflags flags, int precision, long double x);   // 0x009EE6A0
tOutIt __cdecl PutFloat453(char *ibuf, char *iend, tOutIt out, ios_base &f, char fill,
                           char decimal_point, char sep, const string &grouping);                 // 0x009E6230

template <class _Float>
tOutIt __cdecl DoPutFloat453(tOutIt s, ios_base &f, char fill, _Float x)
{
	char buf[128];
	char *iend = WriteFloat453(buf, f.flags(), (int)f.precision(), x);
	const numpunct<char> &np = *(const numpunct<char> *)f._M_numpunct_facet();
	return PutFloat453(buf, iend, s, f, fill, np.decimal_point(), np.thousands_sep(), f._M_grouping());
}
template tOutIt __cdecl DoPutFloat453<long double>(tOutIt, ios_base &, char, long double);
// @place 009E6530 ??$DoPutFloat453@O@@YA?AV?$ostreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@V01@AAVios_base@1@DO@Z
// submitted: noratheexplora
// improves: 009E6530
// submitted: noratheexplora
// improves: 009E6530
