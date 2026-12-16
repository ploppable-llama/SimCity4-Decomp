// flags: od
// Copies the char range [first, last) to dest and returns the end of the copy; this copy helper
// of the /Od-built library object copies three empty tag objects first. Under /Od cl 7.1 places
// locals by identifier name, so the names below are chosen to give the original's stack slots.
struct d14Tag_009DCE00 { char c; };    // empty iterator-category tag
#pragma code_seg(".text$009DCE00")
// the caller at 0x009DFFE0 passes a fourth argument (the address of an int) that the body never reads
char *__cdecl d14CopyChars3_009DCE00(const char *first, const char *last, char *dest, int *)
{
	int remaining;
	d14Tag_009DCE00 t3, t6, t5;
	d14Tag_009DCE00 tag3, tag6, tag5;
	char *result;
	const char *src;
	tag3 = t3;
	tag6 = t6;
	tag5 = t5;
	result = dest;
	src = first;
	for (remaining = (int)(last - src); remaining > 0; --remaining)
	{
		*result = *src;
		++src;
		++result;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora
