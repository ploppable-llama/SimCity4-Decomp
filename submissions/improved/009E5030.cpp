// flags: eh
// num_put<wchar_t>::do_put for bool (ostreambuf_iterator output, vtable 0x00AE4B44 slot 8): without
// boolalpha it writes the value as a long (slot 7), else the numpunct true/false name; /O2.
// Stand-in types written from the binary.

void __cdecl DeallocateBytes181(void *p, unsigned n) throw();  // 0x009DCFC0

// a wide string from the node allocator
struct WString
{
	unsigned short *start;          // 0x0
	unsigned short *finish;         // 0x4
	unsigned short *endOfStorage;   // 0x8
	WString(const WString &other);  // 0x00918EBA
	~WString()
	{
		unsigned short *p = start;
		unsigned n = endOfStorage - p;
		if (p != 0)
			DeallocateBytes181(p, n * sizeof(unsigned short));
	}
	const unsigned short *data() const { return start; }
	int size() const { return finish - start; }
};

struct NumPunctWChar
{
	WString truename() const;               // 0x009E4FF0
	WString falsename() const;              // 0x009E5010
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
	NumPunctWChar *numpunct;      // 0x44, cached facet
	Locale getloc() const;        // 0x0092B418
	int ResetWidth() { int w = width; width = 0; return w; }
};

struct StreamBuf;
struct WOStreambufIter
{
	StreamBuf *buf;      // 0x0
	bool ok;             // 0x4
	WOStreambufIter(StreamBuf *b);
};

// pads [s, s + len) to the width by the adjustfield flags and writes it to out
WOStreambufIter __cdecl PutPaddedWString(const unsigned short *s, int len, WOStreambufIter out, int flags,
	int width, unsigned short fill, int, int);                               // 0x009E0A50

struct NumPutWChar
{
	virtual ~NumPutWChar();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual WOStreambufIter put_long(WOStreambufIter out, IosBase &str, unsigned short fill, long val) const;
	virtual WOStreambufIter put_bool(WOStreambufIter out, IosBase &str, unsigned short fill, bool val) const;
};

#pragma code_seg(".text$009E5030")
WOStreambufIter NumPutWChar::put_bool(WOStreambufIter out, IosBase &str, unsigned short fill, bool val) const
{
	if (!(str.flags & boolalpha))
		return put_long(out, str, fill, val);
	Locale loc = str.getloc();
	const NumPunctWChar *np = str.numpunct;
	WString name = val ? np->truename() : np->falsename();
	int flags = str.flags;
	if ((flags & 7) == 4)
		flags = (flags & ~5) | 2;
	return PutPaddedWString(name.data(), name.size(), out, flags, str.ResetWidth(), fill, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E5030
