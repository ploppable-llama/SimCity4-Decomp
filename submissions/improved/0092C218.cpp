// flags: o1
// f191 near miss 0x0092C218 filebuf overflow: register allocation/load order of the put-area setup (original keeps pos in ebx, buf in edi, frame 0xc)
// f191: filebuf overflow (flush the internal buffer through the code conversion facet).
struct sFileBase191
{
	bool Write(const char *p, int n);   // 0x009E95E0
};
struct sPutArea191
{
	char *cur;
	int count;
	char *base;
};
struct sCvt191
{
	virtual void V0();
	virtual int Out(void *state, const char *from, const char *fromEnd, const char *&fromNext,
	                char *to, char *toEnd, char *&toNext);   // slot 1
};
struct sFilebuf191
{
	virtual void V0();
	char pad4[4];
	sPutArea191 *put;        // +8
	char pad8[0x54 - 0xc];
	sFileBase191 base;       // +0x54
	char pad1[0x64 - 0x55];
	bool flag64;
	char pad2[3];
	bool flag68;
	char pad3[3];
	char *intBuf;            // +0x6c
	char *intBufEnd;         // +0x70
	char *extBuf;            // +0x74
	char *extBufEnd;         // +0x78
	char pad5[0x84 - 0x7c];
	int state;               // +0x84
	char pad6[0xa0 - 0x88];
	sCvt191 *cvt;            // +0xA0
	int maxLen;              // +0xA4
	bool SwitchToOutput();   // 0x0092C327
	int OutputError();       // 0x0092C30C
	int Overflow(int c);
};

#pragma code_seg(".text$0092C218")
int sFilebuf191::Overflow(int c)
{
    if (!flag68 && !SwitchToOutput())
    {
        return -1;
    }
    sPutArea191 *area = put;
    {
        char *pos = area->cur;
        const char *from;
        from = intBuf;
        area->count = intBufEnd - 1 - from;
        area->base = (char *)from;
        area->cur = (char *)from;
        if (c != -1)
        {
            *pos++ = (char)c;
        }
        while (from != pos)
        {
            char *toNext = extBuf;
            int stateCopy = state;
            const char *fromNext = from;
            int r = cvt->Out(&stateCopy, from, pos, fromNext, extBuf, extBufEnd, toNext);
            if (r == 3)
            {
                if (!base.Write(from, pos - from))
                {
                    return OutputError();
                }
                break;
            }
            if (r == 2)
            {
                return OutputError();
            }
            if (!(fromNext == pos && (toNext - extBuf) == (pos - from) * maxLen))
            {
                if (flag64 || fromNext == from)
                {
                    return OutputError();
                }
            }
            if (!base.Write(extBuf, toNext - extBuf))
            {
                return OutputError();
            }
            from = fromNext;
        }
    }
    return c == -1 ? 0 : c;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// fixes-bug: The prior draft assigns intBuf to an unused local c_6, leaving put->cur stale. The original at 0092C254 resets put->cur to intBuf even on EOF, while retaining the old cursor as the end of the pending output.
// improves: 0092C218
