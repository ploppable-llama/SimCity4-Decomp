// Wide-character ctype facet: narrow a range of 16-bit characters to chars,
// putting the default char wherever a character does not fit in a char
// (vtable slot 11 of the 16-bit ctype facet at 00AE4BDC). Stand-in class:
// only this member is written here.
struct WideCtypeFacet {
	const unsigned short *Narrow(const unsigned short *first, const unsigned short *last,
	                             char dfault, char *dst) const;
};

#pragma code_seg(".text$009EB510")
const unsigned short *WideCtypeFacet::Narrow(const unsigned short *first, const unsigned short *last,
                                             char dfault, char *dst) const
{
	while (first != last) {
		unsigned short ch = *first++;
		if ((char)ch != ch)
			ch = dfault;
		*dst++ = (char)ch;
	}
	return last;
}
// submitted: noratheexplora
// improves: 009EB510
