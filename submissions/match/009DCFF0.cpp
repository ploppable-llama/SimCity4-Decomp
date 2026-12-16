// flags: od
// String range initialisation (/Od-built library object): allocate room for [first, last) plus a
// terminator, copy the range, then store the NUL. Under /Od cl 7.1 places locals by identifier
// name, so the names below are chosen to give the original's stack slots.
struct d14Tag { char c; };    // empty iterator-category tag
struct d14Str
{
	char *start;
	char *finish;
	void Alloc(int n);                                         // 0x00407E50
	void RangeInit(const char *first, const char *last);
};
char *__cdecl d14Uninit(const char *, const char *, char *);   // 0x00407A50

#pragma code_seg(".text$009DCFF0")
void d14Str::RangeInit(const char *first, const char *last)
{
	d14Tag t3, t5;
	d14Tag tag3, tag5;
	int len;
	const char *lastCopy;
	const char *firstCopy;
	tag3 = t3;
	lastCopy = last;
	firstCopy = first;
	tag5 = t5;
	len = (int)(lastCopy - firstCopy);
	Alloc(len + 1);
	finish = d14Uninit(firstCopy, lastCopy, start);
	*finish = 0;
}
#pragma code_seg()
// submitted: noratheexplora
