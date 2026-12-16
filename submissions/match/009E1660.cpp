// Wide string (basic_string<unsigned short> layout) range initialisation:
// allocates last-first+1 characters, copies [first, last) through the
// out-of-line copy helper and stores the terminating zero (written from the binary).
typedef unsigned short u16;
u16 *__cdecl CopyWide(const u16 *first, const u16 *last, u16 *result); // 00407A50

// Uninitialised copy of trivially copyable characters: forwards to the copy helper.
__forceinline u16 *UninitializedCopy(const u16 *first, const u16 *last, u16 *result)
{
	return CopyWide(first, last, result);
}

// begin, end, end of storage. TODO(layout)
struct WideString
{
	u16 *start;
	u16 *finish;
	u16 *endOfStorage;
	void AllocateBlock(unsigned n);   // 0079C7C0
	void RangeInitialize(const u16 *first, const u16 *last);
};
#pragma code_seg(".text$009E1660")
void WideString::RangeInitialize(const u16 *first, const u16 *last)
{
	AllocateBlock(last - first + 1);
	finish = UninitializedCopy(first, last, start);
	*finish = 0;
}
#pragma code_seg()
// submitted: noratheexplora
