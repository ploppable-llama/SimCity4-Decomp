// Wide string (basic_string<unsigned short> layout) range initialisation:
// allocates last-first+1 characters, copies [first, last) through the
// out-of-line copy helper and stores the terminating zero (written from the binary).
typedef unsigned short u16_009E1660;
u16_009E1660 *__cdecl CopyWide_009E1660(const u16_009E1660 *first, const u16_009E1660 *last, u16_009E1660 *result); // 00407A50

// Uninitialised copy of trivially copyable characters: forwards to the copy helper.
__forceinline u16_009E1660 *UninitializedCopy_009E1660(const u16_009E1660 *first, const u16_009E1660 *last, u16_009E1660 *result)
{
	return CopyWide_009E1660(first, last, result);
}

// begin, end, end of storage. TODO(layout)
struct WideString_009E1660
{
	u16_009E1660 *start;
	u16_009E1660 *finish;
	u16_009E1660 *endOfStorage;
	void AllocateBlock_009E1660(unsigned n);   // 0079C7C0
	void RangeInitialize(const u16_009E1660 *first, const u16_009E1660 *last);
};
#pragma code_seg(".text$009E1660")
void WideString_009E1660::RangeInitialize(const u16_009E1660 *first, const u16_009E1660 *last)
{
	AllocateBlock_009E1660(last - first + 1);
	finish = UninitializedCopy_009E1660(first, last, start);
	*finish = 0;
}
#pragma code_seg()
// submitted: noratheexplora
