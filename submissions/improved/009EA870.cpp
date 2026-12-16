// Narrow file stream buffer: refill the get area. Keeps the conversion
// state, moves the unconverted bytes to the front of the external buffer,
// then reads more bytes and converts them with the code conversion facet
// until at least one character comes out. A no-conversion result exposes
// the external bytes directly; errors go to the input-error routine; end of
// file or a failed read returns -1. Stand-in classes written from the binary.
struct ConvState {
	int value;
};

// TODO(layout): code conversion facet; only the slot used here is known.
struct CodeConverter {
	virtual ~CodeConverter();
	virtual void vfn_0x04();
	virtual int DoIn(ConvState &state, const char *from, const char *fromEnd, const char *&fromNext,
	                 char *to, char *toLimit, char *&toNext) const;   // +0x08
};

// TODO(layout): low-level file handle object; only what is used is known.
struct LowLevelFile {
	int handle;
	int Read(char *buf, int count);   // 009E9330
};

// Get area of the narrow stream buffer, kept in a separate block.
struct GetArea {
	char *next;   // +0
	int count;    // +4
	char *base;   // +8
};

__forceinline char *CopyBytes(const char *first, const char *last, char *result)
{
	for (int n = last - first; n > 0; --n) {
		*result = *first;
		++first;
		++result;
	}
	return result;
}

// TODO(layout): only the members used here are known.
struct NarrowFileBuf {
	virtual ~NarrowFileBuf();
	GetArea *getArea;          // +0x04
	char pad_0x08[0x4c];
	LowLevelFile file;         // +0x54
	char pad_0x58[0xc];
	bool constantWidth;        // +0x64
	char pad_0x65[7];
	char *intBufStart;         // +0x6c
	char *intBufEnd;           // +0x70
	char *extBufStart;         // +0x74
	char *extBufLimit;         // +0x78
	char *extConverted;        // +0x7c
	char *extBufEnd;           // +0x80
	ConvState endState;        // +0x84
	ConvState state;           // +0x88
	char pad_0x8c[0x14];
	CodeConverter *codecvt;    // +0xa0
	int width;                 // +0xa4
	int maxWidth;              // +0xa8
	int InputError();          // 009E9500
	int UnderflowAux();
	void SetGet(char *begin, char *next, char *end)
	{
		GetArea *area = getArea;
		area->base = begin;
		area->next = next;
		area->count = end - next;
	}
};

#pragma code_seg(".text$009EA870")
int NarrowFileBuf::UnderflowAux()
{
	endState = state;
	if (extBufEnd > extConverted)
		extBufEnd = CopyBytes(extConverted, extBufEnd, extBufStart);
	else
		extBufEnd = extBufStart;
	int n;
	while ((n = file.Read(extBufEnd, extBufLimit - extBufEnd)) > 0) {
		extBufEnd += n;
		const char *enext;
		char *inext;
		int status = codecvt->DoIn(state, extBufStart, extBufEnd, enext, intBufStart, intBufEnd, inext);
		if (status == 3) {
			extConverted = extBufEnd;
			SetGet(extBufStart, extBufStart, extBufEnd);
			return (unsigned char)*extBufStart;
		}
		if (status == 2)
			return InputError();
		if (inext != intBufStart && enext == extBufStart)
			return InputError();
		if (constantWidth && (inext - intBufStart) * width != enext - extBufStart)
			return InputError();
		if (inext == intBufStart && enext - extBufStart >= maxWidth)
			return InputError();
		if (inext != intBufStart) {
			extConverted = (char *)enext;
			SetGet(intBufStart, intBufStart, inext);
			return (unsigned char)*intBufStart;
		}
	}
	return -1;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009EA870
