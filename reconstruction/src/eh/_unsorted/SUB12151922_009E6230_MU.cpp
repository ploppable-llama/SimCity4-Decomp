// flags: eh
// Writes a formatted floating-point number to an ostreambuf_iterator<wchar_t>: widens the
// narrow digits (replacing '.' by the decimal point), inserts the thousands separators of the
// grouping, then pads to the field width (num_put<wchar_t> helper, wide twin of 0x009E5940);
// /O2. Stand-in types written from the binary.

struct WStreamBuf_009E6230;
struct WOStreambufIter_009E6230
{
	WStreamBuf_009E6230 *buf;     // 0x0
	bool ok;             // 0x4
	WOStreambufIter_009E6230(WStreamBuf_009E6230 *b);
};

struct CTypeWChar_009E6230
{
	virtual void vfn_0x0_009E6230();
	virtual void vfn_0x4_009E6230();
	virtual void vfn_0x8_009E6230();
	virtual void vfn_0xc_009E6230();
	virtual void vfn_0x10_009E6230();
	virtual void vfn_0x14_009E6230();
	virtual void vfn_0x18_009E6230();
	virtual void vfn_0x1c_009E6230();
	virtual void vfn_0x20_009E6230();
	virtual const char *widen_range_009E6230(const char *first, const char *last, unsigned short *dst) const;  // 0x24
	virtual unsigned short widen(char c) const;                                                       // 0x28
};

// a string from the node allocator
struct GroupString_009E6230
{
	char *start;
	char *finish;
	char *endOfStorage;
	GroupString_009E6230(const GroupString_009E6230 &other);  // 0x00408A20
	~GroupString_009E6230();                         // 0x00676DA0
	unsigned size() const { return finish - start; }
	void push_back(char c);                 // 0x00417A70
};

struct IosBase_009E6230                              // TODO(layout)
{
	int pad_0x0;
	int flags;                              // 0x04
	char pad_0x8[0x14];
	int width;                              // 0x1c
	char pad_0x20[0x20];
	CTypeWChar_009E6230 *ctype;                      // 0x40, cached ctype<wchar_t> facet
	int ResetWidth() { int w = width; width = 0; return w; }
};

struct RandomTag_009E6230 {};    // empty iterator-category tag
__forceinline RandomTag_009E6230 CategoryOf_009E6230(unsigned short *) { RandomTag_009E6230 t; return t; }
// widens [first, last) into dst, the '.' becoming point; returns the end of dst
unsigned short *__cdecl WidenFloat_009E6230(char *first, char *last, unsigned short *dst, const CTypeWChar_009E6230 *ct,
	unsigned short point);                                                                         // 0x009EE480
unsigned short *__cdecl FindWChar_009E6230(unsigned short *first, unsigned short *last, const unsigned short &c,
	const RandomTag_009E6230 &);                                                                            // 0x009EC7D0
int __cdecl InsertWGrouping_009E6230(unsigned short *first, unsigned short *last, const GroupString_009E6230 &grouping,
	unsigned short sep, unsigned short plus, unsigned short minus, int base);                     // 0x009ECAB0
WOStreambufIter_009E6230 __cdecl PutWPadded_009E6230(unsigned short *first, unsigned short *last, WOStreambufIter_009E6230 out,
	int flags, int width, unsigned short fill, unsigned short plus, unsigned short minus);       // 0x009E63C0

#pragma code_seg(".text$009E6230")
WOStreambufIter_009E6230 __cdecl PutWFloatDigits_009E6230(char *first, char *last, WOStreambufIter_009E6230 out, IosBase_009E6230 &str,
	unsigned short fill, unsigned short point, unsigned short sep, const GroupString_009E6230 &grouping)
{
	unsigned short wbuf[128];
	const CTypeWChar_009E6230 *ct = str.ctype;
	unsigned short *wend = WidenFloat_009E6230(first, last, wbuf, ct, point);
	if (grouping.size() != 0)
	{
		GroupString_009E6230 groups(grouping);
		unsigned short *dot = FindWChar_009E6230(wbuf, wend, point, CategoryOf_009E6230(wbuf));
		if (grouping.size() == 1)
			groups.push_back(*grouping.start);
		*groups.start += (char)(wend - dot);
		unsigned short plus = ct->widen('+');
		int n = InsertWGrouping_009E6230(wbuf, wend, groups, sep, plus, ct->widen('-'), 0);
		wend = wbuf + n;
	}
	unsigned short plus = ct->widen('+');
	int width = str.ResetWidth();
	int flags = str.flags;
	unsigned short minus = ct->widen('-');
	return PutWPadded_009E6230(wbuf, wend, out, flags, width, fill, plus, minus);
}
#pragma code_seg()
// submitted: noratheexplora
