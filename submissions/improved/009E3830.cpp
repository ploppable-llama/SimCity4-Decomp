// flags: eh
// money_get<wchar_t>::do_get for long double (istreambuf_iterator input, vtable 0x00AE4AF0
// slot 2): reads the digits through the string overload (slot 1), then converts them; /O2.
// Stand-in types written from the binary.

void __cdecl DeallocateBytes181(void *p, unsigned n) throw();  // 0x009DCFC0

// a wide string from the node allocator
struct WString
{
	unsigned short *start;          // 0x0
	unsigned short *finish;         // 0x4
	unsigned short *endOfStorage;   // 0x8
	WString();                      // 0x00621810
	~WString()
	{
		if (start != 0)
			DeallocateBytes181(start, (endOfStorage - start) * sizeof(unsigned short));
	}
	void push_back(unsigned short c);   // 0x0090E818
};

// a narrow string from the node allocator
struct GroupString
{
	char *start;
	char *finish;
	char *endOfStorage;
	GroupString();                  // 0x00408050
	~GroupString();                 // 0x00676DA0
};

struct IosBase;
enum { failbit = 4, eofbit = 2 };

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

// accumulates the digits of [first, last) in base into val, checking the grouping
bool __cdecl ReadWInteger(const unsigned short *&first, const unsigned short *&last, int base,
	long double &val, int groupPos, int groupCount, unsigned short separator,
	const GroupString &grouping, bool &overflow);                       // 0x009E3980

struct MoneyGetWChar
{
	virtual ~MoneyGetWChar();
	virtual WIStreambufIter get_digits(WIStreambufIter in, WIStreambufIter end, bool intl,
		IosBase &str, int &err, WString &digits) const;
	virtual WIStreambufIter get_units(WIStreambufIter in, WIStreambufIter end, bool intl,
		IosBase &str, int &err, long double &units) const;
};

#pragma code_seg(".text$009E3830")
WIStreambufIter MoneyGetWChar::get_units(WIStreambufIter in, WIStreambufIter end, bool intl,
	IosBase &str, int &err, long double &units) const
{
	WString digits;
	WIStreambufIter result = get_digits(in, end, intl, str, err, digits);
	if (err == 0 || err == eofbit)
	{
		digits.push_back(0);
		const unsigned short *first = digits.start;
		const unsigned short *last = digits.finish;
		GroupString grouping;
		bool overflow;
		ReadWInteger(first, last, 10, units, 0, 0, ' ', grouping, overflow);
	}
	if (result.equal(end))
		err |= eofbit;
	return result;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 009E3830
