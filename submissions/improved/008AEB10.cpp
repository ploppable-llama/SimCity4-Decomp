// f51: text buffer line scanner (names inferred).
struct Buf { int pad0; char *begin; char *end; };
struct Rng
{
	char *b, *e;
	__forceinline Rng(Buf *s) : b(s->begin), e(s->begin + (s->end - s->begin)) {}
};
#pragma code_seg(".text$008AEB10")
bool __stdcall NextLine(Buf *s, unsigned *pos, unsigned *len)
{
    *pos += *len;
    unsigned p = *pos;
    if (p < (unsigned)(s->end - s->begin))
    {
        Rng r(s);
        char *start = r.b + p;
        char *q = start;
        char *e = r.e;
        if (q < e)
        {
            do
            {
                if (*q == 13 || *q == 10)
                {
                    if (q < e)
                    {
                        q++;
                        if (q < e && q[-1] != *q && (*q == 13 || *q == 10))
                        {
                            q++;
                        }
                    }
                    break;
                }
                q++;
            }
            while (q < e);
        }
        *len = q - start;
    }
    else
    {
        *len = 0;
    }
    return *len > 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008AEB10
// cleaner: drops the volatile of the best draft
