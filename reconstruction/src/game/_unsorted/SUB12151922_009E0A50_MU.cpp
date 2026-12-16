// Writes [s, s + len) to an ostreambuf_iterator<wchar_t>, padded with fill to the field width as
// the adjustfield flags ask (left, internal after a sign or a 0x/0X prefix, else right);
// num_put helper, /O2. Stand-in types written from the binary.

struct StreamBuf_009E0A50;
struct WOStreambufIter_009E0A50
{
	StreamBuf_009E0A50 *buf;      // 0x0
	bool ok;             // 0x4
	WOStreambufIter_009E0A50(StreamBuf_009E0A50 *b);
	WOStreambufIter_009E0A50 &operator=(unsigned short c);  // 0x009E0CC0, writes c while ok
	WOStreambufIter_009E0A50 &operator*() { return *this; }
	WOStreambufIter_009E0A50 &operator++() { return *this; }
};

struct RandomTag_009E0A50 {};    // empty iterator-category tag
__forceinline RandomTag_009E0A50 CategoryOf_009E0A50(const unsigned short *) { RandomTag_009E0A50 t; return t; }

WOStreambufIter_009E0A50 __cdecl CopyRange_009E0A50(const unsigned short *first, const unsigned short *last, WOStreambufIter_009E0A50 out,
	const RandomTag_009E0A50 &, int *);                                  // 0x009E4580

__forceinline WOStreambufIter_009E0A50 Copy(const unsigned short *first, const unsigned short *last, WOStreambufIter_009E0A50 out)
{
	return CopyRange_009E0A50(first, last, out, CategoryOf_009E0A50(first), 0);
}

__forceinline WOStreambufIter_009E0A50 CopyInline_009E0A50(const unsigned short *first, const unsigned short *last, WOStreambufIter_009E0A50 out)
{
	for (int n = last - first; n > 0; --n)
	{
		*out = *first;
		++first;
		++out;
	}
	return out;
}

__forceinline WOStreambufIter_009E0A50 FillN_009E0A50(WOStreambufIter_009E0A50 out, int n, unsigned short c)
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
WOStreambufIter_009E0A50 __cdecl PutPaddedWString_009E0A50(const unsigned short *s, int len, WOStreambufIter_009E0A50 out, int flags,
	int width, unsigned short fill, unsigned short plus, unsigned short minus)
{
	if (len >= width)
		return Copy(s, s + len, out);
	int pad = width - len;
	int adjust = flags & 7;
	if (adjust == adjustLeft)
	{
		out = Copy(s, s + len, out);
		return FillN_009E0A50(out, pad, fill);
	}
	if (adjust == adjustInternal)
	{
		if (len != 0 && (*s == plus || *s == minus))
		{
			*out = *s;
			++out;
			out = FillN_009E0A50(out, pad, fill);
			return Copy(s + 1, s + len, out);
		}
		if (len >= 2 && (flags & showbase) && (flags & basefield) == hex)
		{
			*out = s[0];
			++out;
			*out = s[1];
			++out;
			out = FillN_009E0A50(out, pad, fill);
			return CopyInline_009E0A50(s + 2, s + len, out);
		}
	}
	out = FillN_009E0A50(out, pad, fill);
	return CopyInline_009E0A50(s, s + len, out);
}
#pragma code_seg()
// submitted: noratheexplora
