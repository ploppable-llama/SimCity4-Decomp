//@@block 00465760
// vector<unsigned short>::_M_fill_insert(pos, n, x) (STLport shape)
// codegen-only: empty tag struct {} -> one char member, because the original zeroes the
// value-initialised tag byte (xor cl,cl / mov [tag],cl) and an empty struct is never stored
struct RaTag00465760_00465760_00465760 { char c; };
unsigned short *__cdecl UCopy00465760_00465760_00465760(const unsigned short *first, const unsigned short *last, unsigned short *result, const RaTag00465760_00465760_00465760 &tag);   // 0x004622A0
void *__cdecl MoveBack00465760_00465760_00465760(void *dst, const void *src, unsigned n);   // 0x009EEB70
unsigned short *__cdecl UFillN00465760_00465760_00465760(unsigned short *first, unsigned n, const unsigned short &v);   // 0x00465890
class cV00465760_00465760_00465760
{
public:
	unsigned short *first, *last, *cap;
	void Overflow(unsigned short *pos, const unsigned short &x, const RaTag00465760_00465760_00465760 &tag, unsigned n, bool atEnd);   // 0x004622D0
	void FillInsert(unsigned short *pos, unsigned n, const unsigned short &x);
};
#pragma code_seg(".text$00465760")
void cV00465760_00465760_00465760::FillInsert(unsigned short *pos, unsigned n, const unsigned short &x)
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
				UCopy00465760_00465760_00465760(oldLast - n, oldLast, oldLast, RaTag00465760_00465760_00465760());
				last += n;
				int cnt = (char *)(oldLast - n) - (char *)pos;
				if (cnt > 0)
					MoveBack00465760_00465760_00465760((char *)oldLast - cnt, pos, cnt);
				for (unsigned short *q = pos; q != pos + n; ++q)
					*q = copy;
			}
			else
			{
				UFillN00465760_00465760_00465760(oldLast, n - after, copy);
				last += n - after;
				RaTag00465760_00465760_00465760 tag = RaTag00465760_00465760_00465760();
				UCopy00465760_00465760_00465760(pos, oldLast, last, tag);
				last += after;
				for (unsigned short *q = pos; q != oldLast; ++q)
					*q = copy;
			}
		}
		else
		{
			Overflow(pos, x, RaTag00465760_00465760_00465760(), n, false);
		}
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
