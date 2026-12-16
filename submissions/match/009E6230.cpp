// flags: eh
// Writes a formatted floating-point number to an ostreambuf_iterator<wchar_t>: widens the
// narrow digits (replacing '.' by the decimal point), inserts the thousands separators of the
// grouping, then pads to the field width (num_put<wchar_t> helper, wide twin of 0x009E5940);
// /O2. Stand-in types written from the binary.

struct WStreamBuf;
struct WOStreambufIter
{
	WStreamBuf *buf;     // 0x0
	bool ok;             // 0x4
	WOStreambufIter(WStreamBuf *b);
};

struct CTypeWChar
{
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual const char *widen_range(const char *first, const char *last, unsigned short *dst) const;  // 0x24
	virtual unsigned short widen(char c) const;                                                       // 0x28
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
	void push_back(char c);                 // 0x00417A70
};

struct IosBase                              // TODO(layout)
{
	int pad_0x0;
	int flags;                              // 0x04
	char pad_0x8[0x14];
	int width;                              // 0x1c
	char pad_0x20[0x20];
	CTypeWChar *ctype;                      // 0x40, cached ctype<wchar_t> facet
	int ResetWidth() { int w = width; width = 0; return w; }
};

struct RandomTag {};    // empty iterator-category tag
__forceinline RandomTag CategoryOf(unsigned short *) { RandomTag t; return t; }
// widens [first, last) into dst, the '.' becoming point; returns the end of dst
unsigned short *__cdecl WidenFloat(char *first, char *last, unsigned short *dst, const CTypeWChar *ct,
	unsigned short point);                                                                         // 0x009EE480
unsigned short *__cdecl FindWChar(unsigned short *first, unsigned short *last, const unsigned short &c,
	const RandomTag &);                                                                            // 0x009EC7D0
int __cdecl InsertWGrouping(unsigned short *first, unsigned short *last, const GroupString &grouping,
	unsigned short sep, unsigned short plus, unsigned short minus, int base);                     // 0x009ECAB0
WOStreambufIter __cdecl PutWPadded(unsigned short *first, unsigned short *last, WOStreambufIter out,
	int flags, int width, unsigned short fill, unsigned short plus, unsigned short minus);       // 0x009E63C0

#pragma code_seg(".text$009E6230")
WOStreambufIter __cdecl PutWFloatDigits(char *first, char *last, WOStreambufIter out, IosBase &str,
	unsigned short fill, unsigned short point, unsigned short sep, const GroupString &grouping)
{
	unsigned short wbuf[128];
	const CTypeWChar *ct = str.ctype;
	unsigned short *wend = WidenFloat(first, last, wbuf, ct, point);
	if (grouping.size() != 0)
	{
		GroupString groups(grouping);
		unsigned short *dot = FindWChar(wbuf, wend, point, CategoryOf(wbuf));
		if (grouping.size() == 1)
			groups.push_back(*grouping.start);
		*groups.start += (char)(wend - dot);
		unsigned short plus = ct->widen('+');
		int n = InsertWGrouping(wbuf, wend, groups, sep, plus, ct->widen('-'), 0);
		wend = wbuf + n;
	}
	unsigned short plus = ct->widen('+');
	int width = str.ResetWidth();
	int flags = str.flags;
	unsigned short minus = ct->widen('-');
	return PutWPadded(wbuf, wend, out, flags, width, fill, plus, minus);
}
#pragma code_seg()
// submitted: noratheexplora
