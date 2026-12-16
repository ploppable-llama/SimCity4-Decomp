// flags: eh
// 16-bit character string: insert one character before pos and return
// where it went. With room left it shifts the tail up by one in place;
// otherwise it grows to size + max(size, 1) + 1 characters, copies the head,
// the new character and the tail into the new block (freeing the new block
// and rethrowing if a copy throws) and releases the old block. Stand-in
// classes written from the binary. DeallocateBytes is declared throw(): that
// drops the unwind-state reset after the try block, as in the original.
typedef unsigned short WChar;

extern "C" void *__cdecl memmove(void *dst, const void *src, unsigned size);   // 009EEB70
void *__cdecl AllocateBytes(unsigned size);              // 009DCF80
void __cdecl DeallocateBytes(void *p, unsigned size) throw();   // 009DCFC0

struct PodTag {
	PodTag() {}
};
WChar *__cdecl CopyChars(const WChar *first, const WChar *last, WChar *result,
                         const PodTag &tag, int *distance);   // 009E84D0

__forceinline WChar *UninitCopy(const WChar *first, const WChar *last, WChar *result, PodTag tag)
{
	return CopyChars(first, last, result, tag, 0);
}

template <class T> __forceinline const T &MaxOf(const T &a, const T &b)
{
	return a < b ? b : a;
}

struct WideString {
	WChar *start;          // +0
	WChar *finish;         // +4
	WChar *endOfStorage;   // +8
	WChar *InsertOne(WChar *pos, WChar c);
};

#pragma code_seg(".text$009E8380")
WChar *WideString::InsertOne(WChar *pos, WChar c)
{
	WChar *result = pos;
	if (finish + 1 < endOfStorage) {
		finish[1] = 0;
		int count = finish - pos;
		if (count != 0)
			memmove(pos + 1, pos, count * sizeof(WChar));
		*pos = c;
		++finish;
	} else {
		unsigned oldSize = finish - start;
		unsigned len = oldSize + MaxOf(oldSize, 1u) + 1;
		WChar *newStart = len != 0 ? (WChar *)AllocateBytes(len * sizeof(WChar)) : 0;
		WChar *newFinish;
		try {
			result = UninitCopy(start, pos, newStart, PodTag());
			if (result != 0)
				*result = c;
			newFinish = UninitCopy(pos, finish, result + 1, PodTag());
			*newFinish = 0;
		} catch (...) {
			if (newStart != 0)
				DeallocateBytes(newStart, len * sizeof(WChar));
			throw;
		}
		if (start != 0)
			DeallocateBytes(start, (endOfStorage - start) * sizeof(WChar));
		start = newStart;
		finish = newFinish;
		endOfStorage = newStart + len;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E8380
