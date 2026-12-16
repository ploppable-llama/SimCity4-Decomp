// Three-way compare of two char ranges: -1, 0 or 1 (written from the binary).
#pragma code_seg(".text$009EC530")
int CompareCharRanges_009EC530(const char *first1, const char *last1, const char *first2, const char *last2)
{
	while (first1 != last1 && first2 != last2)
	{
		if (*first1 < *first2)
			return -1;
		if (*first2 < *first1)
			return 1;
		++first1;
		++first2;
	}
	if (first2 == last2)
		return first1 != last1;
	return -1;
}
#pragma code_seg()
// submitted: noratheexplora
