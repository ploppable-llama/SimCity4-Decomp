// Matches the characters of an istreambuf_iterator<wchar_t> against a table of names (the day
// and month names of time_get<wchar_t>); returns the name read, or last when none matches; /O2.
// Stand-in types written from the binary.

#include <string.h>
#pragma intrinsic(memset)

struct NodeBuf
{
	char *start;
	char *finish;
	char *endOfStorage;
	unsigned size() const { return finish - start; }
};

struct WStreamBuf
{
	int sbumpc();                       // 0x009DF080
};

struct WIStreambufIter
{
	WStreamBuf *buf;     // 0x0
	unsigned short c;    // 0x4
	bool atEof;          // 0x6
	bool haveChar;       // 0x7
	void getc();                        // 0x009DEE40, fetches the current char once
	bool equal(WIStreambufIter &other)
	{
		if (buf != 0)
			getc();
		if (other.buf != 0)
			other.getc();
		return atEof == other.atEof;
	}
	unsigned short operator*() { getc(); return c; }
	WIStreambufIter &operator++() { buf->sbumpc(); haveChar = false; return *this; }
};

template <class T> __forceinline const T &MaxOf(const T &a, const T &b) { return a < b ? b : a; }

#pragma code_seg(".text$009E1750")
const NodeBuf *__cdecl MatchWName(WIStreambufIter &in, WIStreambufIter &end, const NodeBuf *first,
	const NodeBuf *last, const void *)
{
	int count = last - first;
	int remaining = count;
	unsigned maxLen = 0;
	int pos = 0;
	for (int j = 0; j < count; ++j)
		maxLen = MaxOf(maxLen, first[j].size());

	bool open[64];
	memset(open, 1, sizeof(open));
	const NodeBuf *matched[64];
	for (const NodeBuf **p = matched; p < matched + 64; )
		*p++ = last;

	while (!in.equal(end))
	{
		const NodeBuf *name = first;
		for (int i = 0; i < count; ++i, ++name)
		{
			if (!open[i])
				continue;
			if (*in == name->start[pos])
			{
				if (pos == (int)name->size() - 1)
				{
					open[i] = false;
					matched[pos + 1] = name;
					if (--remaining == 0)
					{
						++in;
						return first + i;
					}
				}
			}
			else
			{
				open[i] = false;
				if (--remaining == 0)
					return matched[pos];
			}
		}
		++in;
		++pos;
	}
	return matched[pos];
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 009E1750
