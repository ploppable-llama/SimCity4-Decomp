// time_get<wchar_t>::do_get_monthname (istreambuf_iterator input, vtable 0x00AE4C6C slot 5);
// /O2. Stand-in types written from the binary.

enum { failbit = 4, eofbit = 2 };

struct IosBase;
struct WStreamBuf;
struct WIStreambufIter
{
	WStreamBuf *buf;     // 0x0
	unsigned short c;    // 0x4
	bool atEof;          // 0x6
	bool haveChar;       // 0x7
	void getc();                        // 0x009DEE40, fetches the current char once
	bool equal(WIStreambufIter &other)
	{
		if (buf != 0)
			getc();
		if (other.buf != 0)
			other.getc();
		return atEof == other.atEof;
	}
};

// a wide string (12 bytes)
struct WString
{
	unsigned short *start;
	unsigned short *finish;
	unsigned short *endOfStorage;
};

struct TimeInfo                        // TODO(layout)
{
	char pad_0x0[0xa8];
	WString monthNames[24];            // 0xa8: 12 abbreviated, then 12 full names
	char pad_0x1c8[0x4];
};

struct Tm
{
	int sec, min, hour, mday;
	int mon;                           // 0x10
};

// returns the matched name in [first, last), or last
const WString *__cdecl MatchName(WIStreambufIter &in, WIStreambufIter &end, const WString *first,
	const WString *last, const unsigned short *);                                    // 0x009E1750

struct TimeGetWChar
{
	void *vtable;
	int pad_0x4[2];
	TimeInfo info;                     // 0xc
	WIStreambufIter do_get_monthname(WIStreambufIter in, WIStreambufIter end, IosBase &str, int &err, Tm *t) const;
};

#pragma code_seg(".text$009E18C0")
WIStreambufIter TimeGetWChar::do_get_monthname(WIStreambufIter in, WIStreambufIter end, IosBase &str, int &err, Tm *t) const
{
	const TimeInfo &ti = info;
	const WString *name = MatchName(in, end, ti.monthNames, ti.monthNames + 24, 0);
	t->mon = (int)(name - ti.monthNames) % 12;
	if (name != ti.monthNames + 24)
		err = 0;
	else
	{
		err = failbit;
		if (in.equal(end))
			err |= eofbit;
	}
	return in;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E18C0
