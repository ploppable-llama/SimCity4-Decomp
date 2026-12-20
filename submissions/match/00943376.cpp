// flags: o1
// std::vector<smart reference>::operator= instance (STLport shape read from the binary).
struct RefObj;
struct SndRef {
	RefObj *p;
	void Set(RefObj *o);                 // 0x94909A
	__forceinline SndRef &operator=(const SndRef &o) { if (&o != this) Set(o.p); return *this; }
};
struct FalseTag {};
void __cdecl DestroyRef(SndRef *p);                                                    // 0x93AFE2
SndRef *__cdecl UninitCopyRef(SndRef *first, SndRef *last, SndRef *dst, const FalseTag &); // 0x943489
__forceinline SndRef *CopyRefs(SndRef *first, SndRef *last, SndRef *result)
{
	for (int n = last - first; n > 0; --n) {
		*result = *first;
		++first;
		++result;
	}
	return result;
}
__forceinline void DestroyRefs(SndRef *first, SndRef *last)
{
	for (; first != last; ++first)
		DestroyRef(first);
}
struct SndRefVector {
	SndRef *b, *e, *c;
	SndRef *AllocateAndCopy(unsigned n, SndRef *first, SndRef *last);   // 0x9434B7
	~SndRefVector();                                                    // 0x93DE49
	unsigned size() const { return e - b; }
	unsigned capacity() const { return c - b; }
	SndRefVector &operator=(const SndRefVector &x);
};
#pragma code_seg(".text$00943376")
SndRefVector &SndRefVector::operator=(const SndRefVector &x)
{
	if (&x != this) {
		unsigned xlen = x.size();
		if (xlen > capacity()) {
			SndRef *tmp = AllocateAndCopy(xlen, x.b, x.e);
			this->~SndRefVector();
			b = tmp;
			c = tmp + xlen;
		} else if (size() >= xlen) {
			SndRef *i = CopyRefs(x.b, x.e, b);
			DestroyRefs(i, e);
		} else {
			CopyRefs(x.b, x.b + size(), b);
			UninitCopyRef(x.b + size(), x.e, e, FalseTag());
		}
		e = b + xlen;
	}
	return *this;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
