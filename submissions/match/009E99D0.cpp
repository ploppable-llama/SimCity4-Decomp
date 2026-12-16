// 16-bit stream buffer (vtable 00AE4D28, slot 10): put a run of characters.
// Copies as much as fits into the put area in one block, otherwise hands
// one character to the overflow virtual; stops when overflow reports end of
// file and returns the number of characters written. Stand-in class written
// from the binary.
extern "C" void *__cdecl memcpy(void *dst, const void *src, unsigned size);
#pragma intrinsic(memcpy)

template <class T> __forceinline const T &MinCount(const T &a, const T &b)
{
	return a < b ? a : b;
}
__forceinline void CopyWideChars(unsigned short *dst, const unsigned short *src, unsigned count)
{
	if (count != 0)
		memcpy(dst, src, count * sizeof(unsigned short));
}

// TODO(layout): only the members used here are known.
struct WideStreamBuf {
	char pad_0x04[0x10];
	unsigned short *putNext;   // +0x14
	unsigned short *putEnd;    // +0x18
	virtual ~WideStreamBuf();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual int PutChars(const unsigned short *s, int n);
	virtual void vfn_0x2c();
	virtual unsigned short Overflow(int c);   // +0x30
};

#pragma code_seg(".text$009E99D0")
int WideStreamBuf::PutChars(const unsigned short *s, int n)
{
	int written = 0;
	while (written < n) {
		if (putNext < putEnd) {
			unsigned remaining = n - written;
			unsigned avail = putEnd - putNext;
			unsigned count = MinCount(remaining, avail);
			CopyWideChars(putNext, s, count);
			written += count;
			s += count;
			putNext += count;
		} else {
			int c = *s;
			if (Overflow(c) == 0xffff)
				return written;
			++written;
			++s;
		}
	}
	return written;
}
#pragma code_seg()
// submitted: noratheexplora
