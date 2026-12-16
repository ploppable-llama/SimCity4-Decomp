// Grouping check for numeric input: the group sizes collected in [first, last)
// (stored last group first) must agree with the locale grouping string
// [groupFirst, groupLast); the last grouping entry repeats (written from the binary).
#pragma code_seg(".text$009EC780")
bool ValidGrouping(const char *first, const char *last, const char *groupFirst, const char *groupLast)
{
	if (first == last || groupFirst == groupLast)
		return true;
	--last;
	--groupLast;
	while (first != last) {
		if (*last != *groupFirst)
			return false;
		--last;
		if (groupFirst != groupLast)
			++groupFirst;
	}
	return *last <= *groupFirst;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009EC780
