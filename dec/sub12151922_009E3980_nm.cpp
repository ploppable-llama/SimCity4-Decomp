// Accumulates the digits of a wide-char range in base into a double, recording the digit
// groups between separators and checking them against the grouping string (money_get /
// num_get helper); /O2. Stand-in types written from the binary.

extern const unsigned char DAT_00ae54b8[128];   // digit value of each ASCII char, 0xff if none

struct GroupString
{
	char *start;
	char *finish;
	char *endOfStorage;
	unsigned size() const { return finish - start; }
	bool empty() const { return start == finish; }
	const char *data() const { return start; }
};

__forceinline int DigitOf(int c) { return (unsigned)c > 0x7f ? 0xff : DAT_00ae54b8[c]; }

// compares the recorded digit-group sizes with the grouping string
bool __cdecl ValidGrouping(const char *first, const char *last, const char *gfirst, const char *glast); // 0x009EC780

#pragma code_seg(".text$009E3980")
int __cdecl ReadWInteger(const unsigned short *&first, const unsigned short *&last, int base,
	double &val, int digits, bool negative, char separator, const GroupString &grouping, bool &)
{
	bool overflow = false;
	double result = 0.0;
	double limit = 1.7976931348623157e+308 / base;
	bool doGroup = !grouping.empty();
	int groupSize = 0;
	char groups[64];
	char *groupEnd = groups;

	for (; first != last; ++first)
	{
		char c = (char)*first;
		if (doGroup && c == separator)
		{
			*groupEnd++ = (char)groupSize;
			groupSize = 0;
			continue;
		}
		int n = DigitOf(c);
		if (n >= base)
			break;
		++digits;
		++groupSize;
		if (result > limit)
			overflow = true;
		else
		{
			double next = result * base + n;
			if (result != 0.0)
				overflow = overflow || next <= result;
			result = next;
		}
	}

	if (doGroup && groupEnd != groups)
		*groupEnd++ = (char)groupSize;

	if (digits > 0)
	{
		if (overflow)
			result = 1.7976931348623157e+308;
		else if (negative)
			result = -result;
		val = result;
		if (overflow)
			return 0;
		if (!doGroup || ValidGrouping(groups, groupEnd, grouping.data(), grouping.data() + grouping.size()))
			return 1;
	}
	return 0;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 009E3980
