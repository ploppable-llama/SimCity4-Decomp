// Copies the digits at an istreambuf_iterator<wchar_t> into a narrow string, converting each
// wide char through the facet's digit table (num_get<wchar_t> helper); /O2.
// Stand-in types written from the binary.

struct WStreamBuf
{
	int sbumpc();                       // 0x009DF080
};

struct WIStreambufIter
{
	WStreamBuf *buf;     // 0x0
	unsigned short c;    // 0x4
	char pad_0x6;
	bool haveChar;       // 0x7
	bool equal(WIStreambufIter &other); // 0x009E48F0
	void getc();                        // 0x009DEE40
	unsigned short operator*() { getc(); return c; }
	WIStreambufIter &operator++() { buf->sbumpc(); haveChar = false; return *this; }
};

// maps a wide digit to its narrow form in place; false when it is not a digit
bool __cdecl GetFDigit(int &c, const unsigned short *digits);   // 0x009EC850

template <class T> __forceinline const T &MaxOf(const T &a, const T &b) { return a < b ? b : a; }

struct NodeString
{
	char *start;         // 0x0
	char *finish;        // 0x4
	char *endOfStorage;  // 0x8
	unsigned size() const { return finish - start; }
	void reserve(unsigned n);           // 0x0040F1B0
	void push_back(char c)
	{
		if (finish + 1 == endOfStorage)
			reserve(size() + MaxOf(size(), (unsigned)1));
		finish[1] = 0;
		*finish = c;
		++finish;
	}
};

#pragma code_seg(".text$009E4AB0")
bool __cdecl CopyWDigits(WIStreambufIter &first, WIStreambufIter &last, NodeString &v, const unsigned short *digits)
{
	bool ok = false;
	while (!first.equal(last))
	{
		int c = *first;
		if (!GetFDigit(c, digits))
			break;
		v.push_back((char)c);
		ok = true;
		++first;
	}
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E4AB0
