// 16-bit stream buffer (vtable 00AE4D28, slot 10): put a run of characters.
// Copies as much as fits into the put area in one block, otherwise hands
// one character to the overflow virtual; stops when overflow reports end of
// file and returns the number of characters written. Stand-in class written
// from the binary.
extern "C" void *__cdecl memcpy(void *dst, const void *src, unsigned size);
#pragma intrinsic(memcpy)

template <class T> __forceinline const T &MinCount_009E99D0(const T &a, const T &b)
{
	return a < b ? a : b;
}
__forceinline void CopyWideChars_009E99D0(unsigned short *dst, const unsigned short *src, unsigned count)
{
	if (count != 0)
		memcpy(dst, src, count * sizeof(unsigned short));
}

// TODO(layout): only the members used here are known.
struct WideStreamBuf_009E99D0 {
	char pad_0x04[0x10];
	unsigned short *putNext;   // +0x14
	unsigned short *putEnd;    // +0x18
	virtual ~WideStreamBuf_009E99D0();
	virtual void vfn_0x04_009E99D0();
	virtual void vfn_0x08_009E99D0();
	virtual void vfn_0x0c_009E99D0();
	virtual void vfn_0x10_009E99D0();
	virtual void vfn_0x14_009E99D0();
	virtual void vfn_0x18_009E99D0();
	virtual void vfn_0x1c_009E99D0();
	virtual void vfn_0x20_009E99D0();
	virtual void vfn_0x24_009E99D0();
	virtual int PutChars(const unsigned short *s, int n);
	virtual void vfn_0x2c_009E99D0();
	virtual unsigned short Overflow(int c);   // +0x30
};

#pragma code_seg(".text$009E99D0")
int WideStreamBuf_009E99D0::PutChars(const unsigned short *s, int n)
{
	int written = 0;
	while (written < n) {
		if (putNext < putEnd) {
			unsigned remaining = n - written;
			unsigned avail = putEnd - putNext;
			unsigned count = MinCount_009E99D0(remaining, avail);
			CopyWideChars_009E99D0(putNext, s, count);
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
