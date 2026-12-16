// Writes [s, s + len) to an ostreambuf_iterator<wchar_t>, padded with fill to the field width as
// the adjustfield flags ask (left, internal after a sign or a 0x/0X prefix, else right);
// num_put helper, /O2. Stand-in types written from the binary.

struct StreamBuf;
struct WOStreambufIter
{
	StreamBuf *buf;      // 0x0
	bool ok;             // 0x4
	WOStreambufIter(StreamBuf *b);
	WOStreambufIter &operator=(unsigned short c);  // 0x009E0CC0, writes c while ok
	WOStreambufIter &operator*() { return *this; }
	WOStreambufIter &operator++() { return *this; }
};

struct RandomTag {};    // empty iterator-category tag
__forceinline RandomTag CategoryOf(const unsigned short *) { RandomTag t; return t; }

WOStreambufIter __cdecl CopyRange(const unsigned short *first, const unsigned short *last, WOStreambufIter out,
	const RandomTag &, int *);                                  // 0x009E4580

__forceinline WOStreambufIter Copy(const unsigned short *first, const unsigned short *last, WOStreambufIter out)
{
	return CopyRange(first, last, out, CategoryOf(first), 0);
}

__forceinline WOStreambufIter CopyInline(const unsigned short *first, const unsigned short *last, WOStreambufIter out)
{
	for (int n = last - first; n > 0; --n)
	{
		*out = *first;
		++first;
		++out;
	}
	return out;
}

__forceinline WOStreambufIter FillN(WOStreambufIter out, int n, unsigned short c)
{
	for (; n > 0; --n)
	{
		*out = c;
		++out;
	}
	return out;
}

enum { adjustLeft = 1, adjustInternal = 4, showbase = 0x200, basefield = 0x38, hex = 0x10 };

#pragma code_seg(".text$009E0A50")
WOStreambufIter __cdecl PutPaddedWString(const unsigned short *s, int len, WOStreambufIter out, int flags,
	int width, unsigned short fill, unsigned short plus, unsigned short minus)
{
	if (len >= width)
		return Copy(s, s + len, out);
	int pad = width - len;
	int adjust = flags & 7;
	if (adjust == adjustLeft)
	{
		out = Copy(s, s + len, out);
		return FillN(out, pad, fill);
	}
	if (adjust == adjustInternal)
	{
		if (len != 0 && (*s == plus || *s == minus))
		{
			*out = *s;
			++out;
			out = FillN(out, pad, fill);
			return Copy(s + 1, s + len, out);
		}
		if (len >= 2 && (flags & showbase) && (flags & basefield) == hex)
		{
			*out = s[0];
			++out;
			*out = s[1];
			++out;
			out = FillN(out, pad, fill);
			return CopyInline(s + 2, s + len, out);
		}
	}
	out = FillN(out, pad, fill);
	return CopyInline(s, s + len, out);
}
#pragma code_seg()
// submitted: noratheexplora
