// 16-bit file stream buffer (vtable 00AE4DA8, slot 12): overflow. Enters
// output mode if needed, appends c to the put area unless it is end of file,
// then converts the pending characters with the code conversion facet and
// writes the bytes to the file chunk by chunk. A conversion error, a
// no-conversion result, a stalled conversion or a failed write switches the
// buffer to its error state and returns end of file; otherwise it returns c
// (0 for end of file). Stand-in classes written from the binary.
typedef unsigned short WChar;

struct ConvState {
	int value;
};

// TODO(layout): code conversion facet; only the slot used here is known.
struct CodeConverter {
	virtual ~CodeConverter();
	virtual int DoOut(ConvState &state, const WChar *from, const WChar *fromEnd, const WChar *&fromNext,
	                  char *to, char *toLimit, char *&toNext) const;   // +0x04
};

// TODO(layout): low-level file handle object; only what is used is known.
struct LowLevelFile {
	int handle;
	bool Write(const char *data, int count);   // 009E95E0
};

// TODO(layout): only the members used here are known.
struct WideFileBuf {
	virtual ~WideFileBuf();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual unsigned short Overflow(unsigned short c);   // +0x30
	char pad_0x04[0xc];
	WChar *putBase;            // +0x10
	WChar *putNext;            // +0x14
	WChar *putEnd;             // +0x18
	char pad_0x1c[8];
	LowLevelFile file;         // +0x24
	char pad_0x28[0xc];
	bool constantWidth;        // +0x34
	char pad_0x35[2];
	bool flag37;               // +0x37
	bool inOutputMode;         // +0x38
	bool inErrorMode;          // +0x39
	char pad_0x3a[2];
	WChar *intBufStart;        // +0x3c
	WChar *intBufEnd;          // +0x40
	char *extBufStart;         // +0x44
	char *extBufEnd;           // +0x48
	char pad_0x4c[8];
	ConvState state;           // +0x54
	char pad_0x58[0x18];
	CodeConverter *codecvt;    // +0x70
	int width;                 // +0x74
	bool SwitchToOutputMode();   // 009EA7F0
	unsigned short OutputError()
	{
		inOutputMode = false;
		flag37 = false;
		putBase = 0;
		putNext = 0;
		putEnd = 0;
		inErrorMode = true;
		return 0xffff;
	}
};

#pragma code_seg(".text$009EAA00")
unsigned short WideFileBuf::Overflow(unsigned short c)
{
	if (!inOutputMode && !SwitchToOutputMode())
		return 0xffff;
	WChar *ibegin = intBufStart;
	WChar *iend = putNext;
	putEnd = intBufEnd - 1;
	putBase = ibegin;
	putNext = ibegin;
	if (c != 0xffff) {
		*iend = c;
		++iend;
	}
	while (ibegin != iend) {
		const WChar *inext = ibegin;
		char *enext = extBufStart;
		ConvState st = state;
		int status = codecvt->DoOut(st, ibegin, iend, inext, extBufStart, extBufEnd, enext);
		if (status == 3)
			return OutputError();
		if (status == 2 ||
		    !((inext == iend && enext - extBufStart == (iend - ibegin) * width) ||
		      (!constantWidth && inext != ibegin)) ||
		    !file.Write(extBufStart, enext - extBufStart))
			return OutputError();
		ibegin += inext - ibegin;
	}
	return c == 0xffff ? (unsigned short)0 : c;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009EAA00
