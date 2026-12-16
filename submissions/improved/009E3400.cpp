// flags: eh
// num_put<char>::do_put for bool (ostreambuf_iterator output, vtable 0x00AE4AC8 slot 8): without
// boolalpha it writes the value as a long (slot 7), else the numpunct true/false name; /O2.
// Stand-in types written from the binary.

// a string from the node allocator
struct GroupString
{
	char *start;
	char *finish;
	char *endOfStorage;
	GroupString(const GroupString &other);  // 0x00408A20
	~GroupString() throw();                 // 0x00676DA0
	const char *data() const { return start; }
	int size() const { return finish - start; }
};

struct NumPunctChar
{
	GroupString truename() const;           // 0x009E4FF0
	GroupString falsename() const;          // 0x009E5010
};

struct LocaleImpl
{
	virtual ~LocaleImpl();
	virtual void vfn_0x4();
	virtual void release();                 // slot 2 (+0x8)
};

struct Locale
{
	LocaleImpl *impl;
	~Locale() { impl->release(); }
};

enum { boolalpha = 0x100 };

struct IosBase
{
	int pad_0x0;
	int flags;                    // 0x04
	char pad_0x8[0x14];
	int width;                    // 0x1c
	char pad_0x20[0x24];
	NumPunctChar *numpunct;       // 0x44, cached facet
	Locale getloc() const;        // 0x0092B418
	int ResetWidth() { int w = width; width = 0; return w; }
};

struct StreamBuf;
struct OStreambufIter
{
	StreamBuf *buf;      // 0x0
	bool ok;             // 0x4
	OStreambufIter(StreamBuf *b);
};

// pads [s, s + len) to the width by the adjustfield flags and writes it to out
OStreambufIter __cdecl PutPaddedString(const char *s, int len, OStreambufIter out, int flags,
	int width, char fill, int, int);                                         // 0x009E00C0

struct NumPutChar
{
	virtual ~NumPutChar();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual OStreambufIter put_long(OStreambufIter out, IosBase &str, char fill, long val) const;
	virtual OStreambufIter put_bool(OStreambufIter out, IosBase &str, char fill, bool val) const;
};

#pragma code_seg(".text$009E3400")
OStreambufIter NumPutChar::put_bool(OStreambufIter out, IosBase &str, char fill, bool val) const
{
	if (!(str.flags & boolalpha))
		return put_long(out, str, fill, val);
	Locale loc = str.getloc();
	const NumPunctChar *np = str.numpunct;
	GroupString name = val ? np->truename() : np->falsename();
	int flags = str.flags;
	if ((flags & 7) == 4)
		flags = (flags & ~5) | 2;
	return PutPaddedString(name.data(), name.size(), out, flags, str.ResetWidth(), fill, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E3400
