// flags: eh
// Writes the digits of a formatted floating-point number to an ostreambuf_iterator<char>:
// replaces '.' by the decimal point, inserts the thousands separators of the grouping, then
// pads to the field width (num_put<char> helper); /O2. Stand-in types written from the binary.

struct IosBase_009E5940
{
	int pad_0x0;
	int flags;           // 0x04
	char pad_0x8[0x14];
	int width;           // 0x1c
	int ResetWidth() { int w = width; width = 0; return w; }
};

struct StreamBuf_009E5940;
struct OStreambufIter_009E5940
{
	StreamBuf_009E5940 *buf;      // 0x0
	bool failed;         // 0x4
	OStreambufIter_009E5940(StreamBuf_009E5940 *b);
};

// a string from the node allocator
struct GroupString_009E5940
{
	char *start;
	char *finish;
	char *endOfStorage;
	GroupString_009E5940(const GroupString_009E5940 &other);  // 0x00408A20
	~GroupString_009E5940();                         // 0x00676DA0
	unsigned size() const { return finish - start; }
	void push_back(char c);                 // 0x00417A70
};

struct RandomTag_009E5940 {};    // empty iterator-category tag
__forceinline RandomTag_009E5940 CategoryOf_009E5940(char *) { RandomTag_009E5940 t; return t; }
void __cdecl ReplaceDecimalPoint_009E5940(char *first, char *last, char point);                // 0x009EE4E0
char *__cdecl FindChar_009E5940(char *first, char *last, const char &c, const RandomTag_009E5940 &);   // 0x009E5A60
int __cdecl InsertGrouping_009E5940(char *first, char *last, const GroupString_009E5940 &grouping, char sep,
	char plus, char minus, int base);                                                    // 0x009ECAA0
OStreambufIter_009E5940 __cdecl PutPadded_009E5940(char *first, char *last, OStreambufIter_009E5940 out, int flags,
	int width, char fill, char plus, char minus);                                       // 0x009E5AD0

#pragma code_seg(".text$009E5940")
OStreambufIter_009E5940 __cdecl PutFloatDigits_009E5940(char *first, char *last, OStreambufIter_009E5940 out, IosBase_009E5940 &str,
	char fill, char point, char sep, const GroupString_009E5940 &grouping)
{
	ReplaceDecimalPoint_009E5940(first, last, point);
	if (grouping.size() != 0)
	{
		GroupString_009E5940 groups(grouping);
		char *dot = FindChar_009E5940(first, last, point, CategoryOf_009E5940(first));
		if (grouping.size() == 1)
			groups.push_back(*grouping.start);
		*groups.start += (char)(last - dot);
		int n = InsertGrouping_009E5940(first, last, groups, sep, '+', '-', 0);
		last = first + n;
	}
	return PutPadded_009E5940(first, last, out, str.flags, str.ResetWidth(), fill, '+', '-');
}
#pragma code_seg()


// submitted: noratheexplora
