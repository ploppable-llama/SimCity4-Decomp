// string::assign(first, last) for a char range, built unoptimised (/Od object, see the d14 helpers):
// overwrite the existing characters, then erase the rest or append the remaining range.
struct d14Tag { char c; };    // empty iterator-category tag
void __cdecl d14CharAssign(char *dst, const char *src);       // 0x00407A80
#pragma optimize("", off)
struct d14Str2
{
	char *start;
	char *finish;
	void Erase(char *a, char *b);                              // 0x00407E10
	void Append(const char *a, const char *b, const d14Tag &); // 0x009DD2B0 (the /Od append, 0xc bytes of args)
	d14Str2 &Assign(const char *first, const char *last, d14Tag tag);
};
// the range's iterator category, built from a fresh (uninitialised) tag
__forceinline d14Tag Category(const char *) { d14Tag t; return t; }
// TODO(layout): the original frame has two more unused dwords (locals 0x18 vs 0x10), which
// shifts this and the tag temporaries.
#pragma code_seg(".text$009DD650")
d14Str2 &d14Str2::Assign(const char *first, const char *last, d14Tag)
{
    char *cur = start;
    while (first != last && cur != finish)
    {
        d14CharAssign(cur, first);
        ++first, ++cur;
    }
    if (first == last)
    {
        char *e = finish;
        Erase(cur, e);
    }
    else
        Append(first, last, Category(first));
    return *this;
}
#pragma optimize("", on)
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: Append's third argument is the address of a fresh tag temporary (lea; push), not the by-value Assign tag parameter; code bytes now identical up to the frame layout
// improves: 009DD650
