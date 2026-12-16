// Copies the decimal digits at an istreambuf_iterator<char> into a string (num_get helper,
// STLport 4.5.3 shape: digits tested against '0'..'9'); /O2. Stand-in types written from the binary.

struct StreamBuf
{
	int sbumpc();                       // 0x0092B468
};

struct IStreambufIter
{
	StreamBuf *buf;      // 0x0
	char c;              // 0x4
	char pad_0x5;
	bool haveChar;       // 0x6
	bool equal(IStreambufIter &other);  // 0x009E2C70
	void getc();                        // 0x009DDCF0
	char operator*() { getc(); return c; }
	IStreambufIter &operator++() { buf->sbumpc(); haveChar = false; return *this; }
};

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
		{
			reserve(size() + MaxOf(size(), (unsigned)1));
		}
		finish[1] = 0;
		*finish = c;
		++finish;
	}
};

#pragma code_seg(".text$009E2E70")
bool __cdecl CopyDigits(IStreambufIter &first, IStreambufIter &last, NodeString &v)
{
	bool ok = false;
	while (!first.equal(last))
	{
		char c = *first;
		if (c < '0' || c > '9')
			break;
		v.push_back(c);
		ok = true;
		++first;
	}
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E2E70
