// Writes [s, s + len) to an ostreambuf_iterator<char>, padded with fill to the field width as
// the adjustfield flags ask (left, internal after a sign or a 0x/0X prefix, else right);
// num_put helper, /O2. Stand-in types written from the binary.

struct StreamBuf_009E00C0;
struct OStreambufIter_009E00C0
{
	StreamBuf_009E00C0 *buf;      // 0x0
	bool ok;             // 0x4
	OStreambufIter_009E00C0(StreamBuf_009E00C0 *b);
	OStreambufIter_009E00C0 &operator=(char c);  // 0x009E0320, writes c while ok
	OStreambufIter_009E00C0 &operator*() { return *this; }
	OStreambufIter_009E00C0 &operator++() { return *this; }
};

struct RandomTag_009E00C0 {};    // empty iterator-category tag
__forceinline RandomTag_009E00C0 CategoryOf_009E00C0(const char *) { RandomTag_009E00C0 t; return t; }

OStreambufIter_009E00C0 __cdecl CopyRange_009E00C0(const char *first, const char *last, OStreambufIter_009E00C0 out,
	const RandomTag_009E00C0 &, int *);                                  // 0x009E03A0

__forceinline OStreambufIter_009E00C0 Copy(const char *first, const char *last, OStreambufIter_009E00C0 out)
{
	return CopyRange_009E00C0(first, last, out, CategoryOf_009E00C0(first), 0);
}

__forceinline OStreambufIter_009E00C0 CopyInline_009E00C0(const char *first, const char *last, OStreambufIter_009E00C0 out)
{
	for (int n = last - first; n > 0; --n)
	{
		*out = *first;
		++first;
		++out;
	}
	return out;
}

__forceinline OStreambufIter_009E00C0 FillN_009E00C0(OStreambufIter_009E00C0 out, int n, char c)
{
	for (; n > 0; --n)
	{
		*out = c;
		++out;
	}
	return out;
}

enum { adjustLeft = 1, adjustInternal = 4, showbase = 0x200, basefield = 0x38, hex = 0x10 };

#pragma code_seg(".text$009E00C0")
OStreambufIter_009E00C0 __cdecl PutPaddedString_009E00C0(const char *s, int len, OStreambufIter_009E00C0 out, int flags,
	int width, char fill, char plus, char minus)
{
	if (len >= width)
		return Copy(s, s + len, out);
	int pad = width - len;
	int adjust = flags & 7;
	if (adjust == adjustLeft)
	{
		out = Copy(s, s + len, out);
		return FillN_009E00C0(out, pad, fill);
	}
	if (adjust == adjustInternal)
	{
		if (len != 0 && (*s == plus || *s == minus))
		{
			*out = *s;
			++out;
			out = FillN_009E00C0(out, pad, fill);
			return Copy(s + 1, s + len, out);
		}
		if (len >= 2 && (flags & showbase) && (flags & basefield) == hex)
		{
			*out = s[0];
			++out;
			*out = s[1];
			++out;
			out = FillN_009E00C0(out, pad, fill);
			return CopyInline_009E00C0(s + 2, s + len, out);
		}
	}
	out = FillN_009E00C0(out, pad, fill);
	return CopyInline_009E00C0(s, s + len, out);
}
#pragma code_seg()
// submitted: noratheexplora
