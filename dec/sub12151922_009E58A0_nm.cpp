// num_put<char> helper: formats a floating-point value into a buffer, then writes it with the
// decimal point, thousands separator and grouping of the stream (0x009E5940); /O2.
// Stand-in types written from the binary.

struct StreamBuf;
struct OStreambufIter
{
	StreamBuf *buf;      // 0x0
	bool failed;         // 0x4
	OStreambufIter(StreamBuf *b);
};

// a string from the node allocator
struct GroupString
{
	char *start;
	char *finish;
	char *endOfStorage;
};

struct NumPunctChar
{
	virtual ~NumPunctChar();
	virtual char decimal_point() const;     // 0x4
	virtual char thousands_sep() const;     // 0x8
};

struct IosBase                              // TODO(layout)
{
	int pad_0x0;
	int flags;                              // 0x04
	char pad_0x8[0x10];
	int precision;                          // 0x18
	int width;                              // 0x1c
	char pad_0x20[0x24];
	NumPunctChar *numpunct;                 // 0x44, cached numpunct<char> facet
	GroupString grouping;                   // 0x48, cached grouping
};

// writes x (a double) as text into buf, returns the end of the text. x is declared __int64 only
// for codegen: the binary copies it as two dwords here and in 0x009EE780; a double parameter
// is copied with fld/fstp.
char *__cdecl WriteFloat(char *buf, int flags, int precision, __int64 x);                 // 0x009EE780
OStreambufIter __cdecl PutFloatDigits(char *first, char *last, OStreambufIter out, IosBase &str,
	char fill, char point, char sep, const GroupString &grouping);                        // 0x009E5940

#pragma code_seg(".text$009E58A0")
OStreambufIter __cdecl PutFloat(OStreambufIter out, IosBase &str, char fill, __int64 x)
{
	char buf[128];
	char *last = WriteFloat(buf, str.flags, str.precision, x);
	NumPunctChar *np = str.numpunct;
	char point = np->decimal_point();
	return PutFloatDigits(buf, last, out, str, fill, point, np->thousands_sep(), str.grouping);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E58A0
