// flags: eh
// money_get<char>::do_get for long double (istreambuf_iterator input, vtable 0x00AE4A74 slot 2);
// /O2. Stand-in types written from the binary; the node-allocator string block is the one of
// submissions/match/009E29D0.cpp.

struct NodeObj181
{
	NodeObj181 *link;
};
extern NodeObj181 *FreeList181[16];                    // 0x00BAC150

struct NodeMutex181
{
	long flag;
	void Acquire() throw();                                      // 0x009DCDB0
	void Release() throw();                                      // 0x009DC730
};
extern NodeMutex181 NodeLock181;                                 // 0x00BAC190

void __cdecl G84L_DelArr_005E5620(void *p) throw();              // 0x005E5620, malloc_alloc free

// string storage from the node allocator
struct NodeBuf
{
	char *start;
	char *finish;
	char *endOfStorage;
	NodeBuf();                  // 0x00408050
	void push_back(char c);     // 0x00417A70
	~NodeBuf()
	{
		char *p = start;
		unsigned n = endOfStorage - p;
		if (p != 0)
		{
			if (n > 128)
				G84L_DelArr_005E5620(p);
			else
			{
				NodeObj181 **slot = &FreeList181[(n - 1) >> 3];
				NodeLock181.Acquire();
				((NodeObj181 *)p)->link = *slot;
				*slot = (NodeObj181 *)p;
				NodeLock181.Release();
			}
		}
	}
};

// the same string, destroyed out of line
struct GroupString
{
	char *start;
	char *finish;
	char *endOfStorage;
	GroupString();              // 0x00408050
	~GroupString();             // 0x00676DA0
};

struct IosBase;
enum { failbit = 4, eofbit = 2 };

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

struct TrueType { TrueType() {} };   // empty tag type; the empty user ctor keeps cl from zero-storing the temp (codegen)

// parses the digits [first, last) in the given base into val
bool __cdecl ParseInteger(const char *&first, const char *&last, int base, long double &val,
	int got, bool negative, char separator, const GroupString &grouping, const TrueType &); // 0x009E1DA0

struct MoneyGetChar
{
	virtual ~MoneyGetChar();
	virtual IStreambufIter do_get(IStreambufIter in, IStreambufIter end, bool intl, IosBase &str, int &err, long double &units) const;
	virtual IStreambufIter do_get(IStreambufIter in, IStreambufIter end, bool intl, IosBase &str, int &err, NodeBuf &digits) const;
};

#pragma code_seg(".text$009E1C20")
IStreambufIter MoneyGetChar::do_get(IStreambufIter in, IStreambufIter end, bool intl, IosBase &str, int &err, long double &units) const
{
	NodeBuf digits;
	in = do_get(in, end, intl, str, err, digits);
	if (err == 0 || err == eofbit)
	{
		digits.push_back(0);
		const char *first = digits.start;
		const char *last = digits.finish;
		ParseInteger(first, last, 10, units, 0, false, ' ', GroupString(), TrueType());
	}
	if (in.equal(end))
		err |= eofbit;
	return in;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E1C20
