//@@block 00462170
// vector<unsigned short>::_M_fill_insert(pos, n, x) (STLport shape)
// codegen-only: empty tag struct {} -> one char member, because the original zeroes the
// value-initialised tag byte (xor cl,cl / mov [tag],cl) and an empty struct is never stored
struct RaTag00462170_00462170 { char c; };
unsigned short *__cdecl UCopy00462170_00462170(const unsigned short *first, const unsigned short *last, unsigned short *result, const RaTag00462170_00462170 &tag);   // 0x004622A0
void *__cdecl MoveBack00462170_00462170(void *dst, const void *src, unsigned n);   // 0x009EEB70
unsigned short *__cdecl UFillN00462170_00462170(unsigned short *first, unsigned n, const unsigned short &v);   // 0x00465890
class cV00462170_00462170
{
public:
	unsigned short *first, *last, *cap;
	void Overflow(unsigned short *pos, const unsigned short &x, const RaTag00462170_00462170 &tag, unsigned n, bool atEnd);   // 0x004622D0
	void FillInsert(unsigned short *pos, unsigned n, const unsigned short &x);
};
#pragma code_seg(".text$00462170")
void cV00462170_00462170::FillInsert(unsigned short *pos, unsigned n, const unsigned short &x)
{
	if (n != 0)
	{
		if ((unsigned)(cap - last) >= n)
		{
			unsigned short copy = x;
			unsigned after = last - pos;
			unsigned short *oldLast = last;
			if (after > n)
			{
				UCopy00462170_00462170(oldLast - n, oldLast, oldLast, RaTag00462170_00462170());
				last += n;
				int cnt = (char *)(oldLast - n) - (char *)pos;
				if (cnt > 0)
					MoveBack00462170_00462170((char *)oldLast - cnt, pos, cnt);
				for (unsigned short *q = pos; q != pos + n; ++q)
					*q = copy;
			}
			else
			{
				UFillN00462170_00462170(oldLast, n - after, copy);
				last += n - after;
				RaTag00462170_00462170 tag = RaTag00462170_00462170();
				UCopy00462170_00462170(pos, oldLast, last, tag);
				last += after;
				for (unsigned short *q = pos; q != oldLast; ++q)
					*q = copy;
			}
		}
		else
		{
			Overflow(pos, x, RaTag00462170_00462170(), n, false);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
