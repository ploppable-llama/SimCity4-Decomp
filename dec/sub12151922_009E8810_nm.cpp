// flags: eh
// Wide string (basic_string<unsigned short> layout) append of a forward range
// [first, last): length check, then either reallocation (copy old contents and
// the range into a new block, free the old one; the new block is freed again if
// a copy throws) or an in-place copy. Stand-in types written from the binary;
// the catch block and the in-place branch sit after the function's first chunk
// (the original's split at 009E8924), so the grade counts them as extra.
typedef unsigned short u16;
struct ForwardTag {};
// Empty tag object; the empty user constructor keeps it from being zero-stored.
struct TrueType { TrueType() {} };
void ThrowLengthError(const char *what);   // 009DD1D0
void *AllocateBytes(unsigned size);        // 009DCF80
void FreeBytes(void *p, unsigned size);    // 009DCFC0
u16 *CopyWideRange(const u16 *first, const u16 *last, u16 *result, const TrueType &);              // 009E89A0
u16 *CopyWideForward(const u16 *first, const u16 *last, u16 *result, const TrueType &, int *);     // 009E84D0
extern const char DAT_00a806f0[];
template <class T> __forceinline const T &Max(const T &a, const T &b) { return a < b ? b : a; }
__forceinline u16 *CopyTrivial(const u16 *first, const u16 *last, u16 *result, TrueType trivial)
{
	return CopyWideRange(first, last, result, trivial);
}
__forceinline u16 *UninitializedCopy(const u16 *first, const u16 *last, u16 *result, const TrueType &tag)
{
	return CopyTrivial(first, last, result, tag);
}
__forceinline u16 *AllocateWide(unsigned n) { return n ? (u16 *)AllocateBytes(n * sizeof(u16)) : 0; }
__forceinline void DeallocateWide(u16 *p, unsigned n) { if (p) FreeBytes(p, n * sizeof(u16)); }
__forceinline unsigned GrowLength(const unsigned &oldSize, unsigned count) { return oldSize + Max(oldSize, count) + 1; }
// End-of-storage pointer in its own member object. TODO(layout)
struct EndOfStorage
{
	u16 *p;
	EndOfStorage(u16 *v) : p(v) {}
};
// begin, end, end of storage. TODO(layout)
struct WideString
{
	u16 *start;
	u16 *finish;
	EndOfStorage endOfStorage;
	unsigned Size() const { return finish - start; }
	unsigned MaxSize() const { return 0x7ffffffe; }
	unsigned Capacity() const { return (endOfStorage.p - start) - 1; }
	void DeallocateBlock() { if (start) FreeBytes(start, (endOfStorage.p - start) * sizeof(u16)); }
	WideString &AppendRange(const u16 *first, const u16 *last, ForwardTag);
};
#pragma code_seg(".text$009E8810")
WideString &WideString::AppendRange(const u16 *first, const u16 *last, ForwardTag)
{
	if (first != last) {
		unsigned oldSize = Size();
		unsigned count = last - first;
		if (count > MaxSize() || oldSize > MaxSize() - count)
			ThrowLengthError(DAT_00a806f0);
		if (oldSize + count > Capacity()) {
			unsigned length = GrowLength(oldSize, count);
			u16 *newStart = AllocateWide(length);
			try {
				u16 *newFinish = UninitializedCopy(start, finish, newStart, TrueType());
				newFinish = UninitializedCopy(first, last, newFinish, TrueType());
				*newFinish = 0;
				DeallocateBlock();
				start = newStart;
				finish = newFinish;
				endOfStorage.p = newStart + length;
			} catch (...) {
				DeallocateWide(newStart, length);
				throw;
			}
		} else {
			const u16 *next = first;
			++next;
			CopyWideForward(next, last, finish + 1, TrueType(), (int *)0);
			finish[count] = 0;
			*finish = *first;
			finish += count;
		}
	}
	return *this;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E8810
