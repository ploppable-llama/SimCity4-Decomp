// Parses the digits [first, last) in the given base into a long double, collecting the group
// sizes between separators and checking them against the grouping (money_get/num_get helper,
// called by 0x009E1C20); /O2. Stand-in types written from the binary.

// a string from the node allocator
struct GroupString
{
	char *start;
	char *finish;
	char *endOfStorage;
	int size() const { return finish - start; }
	const char *data() const { return start; }   // going through data() keeps cl from folding data() + size() into finish (codegen)
};

struct TrueType {};   // empty tag type

extern const unsigned char DigitValTable[128];   // 0x00AE54B8, value of each ASCII digit/letter, 0xFF otherwise
extern const long double LongDoubleMax;          // 0x00AE4C98

__forceinline int DigitValue(char c)
{
	int i = c;
	return (unsigned)i > 0x7f ? 0xff : DigitValTable[i];
}

// checks the collected group sizes against the grouping
bool __cdecl ValidGrouping(const char *first, const char *last, const char *gfirst, const char *glast); // 0x009EC780

#pragma code_seg(".text$009E1DA0")
int __cdecl ParseInteger(const char *&first, const char *&last, int base, long double &val,
	int got, bool negative, char separator, const GroupString &grouping, const TrueType &)
{
	bool overflow = false;
	long double result = 0;
	bool hasGrouping = grouping.start != grouping.finish;
	char groupSizes[64];
	int groupCount = 0;
	char *groupEnd = groupSizes;
	long double limit = LongDoubleMax / base;
	for (; first != last; ++first)
	{
		char c = *first;
		if (hasGrouping && c == separator)
		{
			*groupEnd++ = (char)groupCount;
			groupCount = 0;
			continue;
		}
		int digit = DigitValue(c);
		if (digit >= base)
			break;
		++got;
		++groupCount;
		if (result > limit)
			overflow = true;
		else
		{
			long double next = base * result + digit;
			if (result != 0)
				overflow = overflow || next <= result;
			result = next;
		}
	}

	if (hasGrouping && groupEnd != groupSizes)
		*groupEnd++ = (char)groupCount;

	if (got > 0)
	{
		val = overflow ? LongDoubleMax : (negative ? -result : result);
		if (overflow)
			return 0;
		if (hasGrouping)
		{
			if (!ValidGrouping(groupSizes, groupEnd, grouping.start, grouping.data() + grouping.size()))
				return 0;
		}
		return 1;
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E1DA0
