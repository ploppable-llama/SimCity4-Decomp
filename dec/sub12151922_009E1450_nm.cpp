// flags: eh
// time_get<char>::do_get_monthname (istreambuf_iterator input, vtable 0x00AE4C40 slot 5); /O2.
// Stand-in types written from the binary; the name table layout is the one of
// submissions/match/009E0EF0.cpp.

struct NodeBuf
{
	char *start;
	char *finish;
	char *endOfStorage;
};

struct TimeInfo
{
	NodeBuf dayName[14];        // 0x000
	NodeBuf monthName[24];      // 0x0a8
	NodeBuf amPm[2];            // 0x1c8
};

struct IosBase;
enum { failbit = 4, eofbit = 2 };

struct Tm
{
	int sec;     // 0x00
	int min;     // 0x04
	int hour;    // 0x08
	int mday;    // 0x0c
	int mon;     // 0x10
};

struct StreamBuf;
struct IStreambufIter
{
	StreamBuf *buf;      // 0x0
	char c;              // 0x4
	bool atEof;          // 0x5
	bool haveChar;       // 0x6
	char pad_0x7;
	void getc();                        // 0x009DDCF0, fetches the current char once
	bool equal(IStreambufIter &other)
	{
		if (buf != 0)
			getc();
		if (other.buf != 0)
			other.getc();
		return atEof == other.atEof;
	}
};

// matches the input against the names in [first, last); returns the match or last
const NodeBuf *__cdecl MatchName(IStreambufIter &in, IStreambufIter &end, const NodeBuf *first, const NodeBuf *last,
	const void *ctype);                                       // 0x009E12F0

struct OStreambufIter
{
	StreamBuf *buf;      // 0x0
	bool ok;             // 0x4
	OStreambufIter(StreamBuf *b);
	OStreambufIter &operator=(char c);  // 0x009E0320, writes c while ok
	OStreambufIter &operator*() { return *this; }
	OStreambufIter &operator++() { return *this; }
};

__forceinline OStreambufIter CopyChars(const char *first, const char *last, OStreambufIter result)
{
	for (int n = last - first; n > 0; --n)
	{
		*result = *first;
		++first;
		++result;
	}
	return result;
}

// formats t by the strftime-like code format (with modifier) into buf; returns the end
char *__cdecl FormatTime(char *buf, char format, char modifier, const TimeInfo &info, const Tm *t); // 0x009ECAF0

struct TimePutChar
{
	void *vtbl_0x0;      // TODO(layout): facet base
	int pad_0x4;
	int pad_0x8;
	TimeInfo info;       // 0x0c
	OStreambufIter do_put(OStreambufIter out, IosBase &str, char fill, const Tm *t, char format, char modifier) const;
};

struct TimeGetChar
{
	void *vtbl_0x0;      // TODO(layout): facet base
	int pad_0x4;
	int pad_0x8;
	TimeInfo info;       // 0x0c
	IStreambufIter do_get_monthname(IStreambufIter in, IStreambufIter end, IosBase &str, int &err, Tm *t) const;
};

#pragma code_seg(".text$009E1450")
IStreambufIter TimeGetChar::do_get_monthname(IStreambufIter in, IStreambufIter end, IosBase &str, int &err, Tm *t) const
{
	const TimeInfo *ti = &info;
	const NodeBuf *found = MatchName(in, end, ti->monthName, ti->monthName + 24, 0);
	t->mon = (found - ti->monthName) % 12;
	if (found != ti->monthName + 24)
		err = 0;
	else
	{
		err = failbit;
		if (in.equal(end))
			err |= eofbit;
	}
	return in;
}

#pragma code_seg(".text$009E1510")
OStreambufIter TimePutChar::do_put(OStreambufIter out, IosBase &str, char fill, const Tm *t, char format, char modifier) const
{
	char buf[64];
	char *end = FormatTime(buf, format, modifier, info, t);
	return CopyChars(buf, end, out);
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 009E1450
