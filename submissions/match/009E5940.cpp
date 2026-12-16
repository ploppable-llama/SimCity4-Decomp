// flags: eh
// Writes the digits of a formatted floating-point number to an ostreambuf_iterator<char>:
// replaces '.' by the decimal point, inserts the thousands separators of the grouping, then
// pads to the field width (num_put<char> helper); /O2. Stand-in types written from the binary.

struct IosBase
{
	int pad_0x0;
	int flags;           // 0x04
	char pad_0x8[0x14];
	int width;           // 0x1c
	int ResetWidth() { int w = width; width = 0; return w; }
};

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
	GroupString(const GroupString &other);  // 0x00408A20
	~GroupString();                         // 0x00676DA0
	unsigned size() const { return finish - start; }
	void push_back(int c);                  // 0x00417A70; the callee reads a char, declared int: the caller sign-extends (codegen-only)
};

struct RandomTag {};    // empty iterator-category tag
__forceinline RandomTag CategoryOf(char *) { RandomTag t; return t; }
void __cdecl ReplaceDecimalPoint(char *first, char *last, char point);                // 0x009EE4E0
char *__cdecl FindChar(char *first, char *last, const char &c, const RandomTag &);   // 0x009E5A60
int __cdecl InsertGrouping(char *first, char *last, const GroupString &grouping, char sep,
	char plus, char minus, int base);                                                    // 0x009ECAA0
OStreambufIter __cdecl PutPadded(char *first, char *last, OStreambufIter out, int flags,
	int width, char fill, char plus, char minus);                                       // 0x009E5AD0

#pragma code_seg(".text$009E5940")
OStreambufIter __cdecl PutFloatDigits(char *first, char *last, OStreambufIter out, IosBase &str,
	char fill, char point, char sep, const GroupString &grouping)
{
	ReplaceDecimalPoint(first, last, point);
	if (grouping.size() != 0)
	{
		GroupString groups(grouping);
		char *dot = FindChar(first, last, point, CategoryOf(first));
		if (grouping.size() == 1)
			groups.push_back(*grouping.start);
		*groups.start += (char)(last - dot);
		int n = InsertGrouping(first, last, groups, sep, '+', '-', 0);
		last = first + n;
	}
	return PutPadded(first, last, out, str.flags, str.ResetWidth(), fill, '+', '-');
}
#pragma code_seg()


// submitted: noratheexplora
