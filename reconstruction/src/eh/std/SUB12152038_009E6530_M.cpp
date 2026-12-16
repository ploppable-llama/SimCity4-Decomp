// flags: eh
// @place 009E6530 ?PutWFloat_009E6530@@YA?AUWOStreambufIter_009E6230@@U1@AAUIosBase_009E6230@@G_J@Z
// num_put<wchar_t>::_M_do_put_float helper for long double: formats x into a narrow buffer,
// then widens and groups it through 0x009E6230.
// Source: STLport 4.5.3, file stlport/stl/_num_put.c, template function
// _M_do_put_float (the char-buffer form), here for the long double instantiation. The
// statements follow that template (its body was described in the notes this was
// matched from); the types are stand-ins written from the binary, because the
// headers used by the check are STLport 4.6.0, whose _M_do_put_float differs.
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

struct WStreamBuf_009E6230;
struct WOStreambufIter_009E6230
{
	WStreamBuf_009E6230 *buf;     // 0x0
	bool ok;             // 0x4
	WOStreambufIter_009E6230(WStreamBuf_009E6230 *b);
};

struct GroupString_009E6230
{
	char *start;
	char *finish;
	char *endOfStorage;
};

struct NumPunctW_009E6530
{
	virtual void vfn_0x0();
	virtual unsigned short decimal_point() const;   // 0x4
	virtual unsigned short thousands_sep() const;   // 0x8
};

struct CTypeWChar_009E6230;
struct IosBase_009E6230                              // TODO(layout)
{
	int pad_0x0;
	int flags;                              // 0x04
	char pad_0x8[0x10];
	int precision;                          // 0x18
	int width;                              // 0x1c
	char pad_0x20[0x20];
	CTypeWChar_009E6230 *ctype;             // 0x40
	NumPunctW_009E6530 *numpunct;           // 0x44
	GroupString_009E6230 grouping;          // 0x48
};
// codegen-only: long double -> __int64, because the original forwards x as two integer dword
// pushes (this library object looks built by an older compiler); with long double cl 13.10 emits
// fld/fstp (rel 0.204 on the double twin 009E61A0).
char *__cdecl WriteFloat_009E6530(char *buf, int flags, int precision, __int64 x);   // 0x009EE6A0
WOStreambufIter_009E6230 __cdecl PutWFloatDigits_009E6230(char *first, char *last, WOStreambufIter_009E6230 out, IosBase_009E6230 &str,
	unsigned short fill, unsigned short point, unsigned short sep, const GroupString_009E6230 &grouping);   // 0x009E6230

WOStreambufIter_009E6230 __cdecl PutWFloat_009E6530(WOStreambufIter_009E6230 out, IosBase_009E6230 &str, unsigned short fill, __int64 x)
{
	char buf[128];
	int precision = str.precision;
	int flags = str.flags;
	char *end = WriteFloat_009E6530(buf, flags, precision, x);
	NumPunctW_009E6530 *np = str.numpunct;
	unsigned short point = np->decimal_point();
	return PutWFloatDigits_009E6230(buf, end, out, str, fill, point, np->thousands_sep(), str.grouping);
}
// submitted: noratheexplora
