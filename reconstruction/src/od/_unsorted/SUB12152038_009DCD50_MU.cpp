// flags: od
// Copies the char range [first, last) to dest and returns the end of the copy (a random-access
// copy helper of the /Od-built library object). Under /Od cl 7.1 places locals by identifier
// name, so the names below are chosen to give the original's stack slots.
struct d14Tag_009DCD50 { char c; };    // empty iterator-category tag
#pragma code_seg(".text$009DCD50")
// the caller at 0x009DD2B0 passes a fourth argument (the address of a tag) that the body never reads
char *__cdecl d14CopyChars_009DCD50(const char *first, const char *last, char *dest, const d14Tag_009DCD50 &)
{
	d14Tag_009DCD50 tmp;
	d14Tag_009DCD50 tag;
	int remaining;
	char *result;
	const char *src;
	tag = tmp;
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
