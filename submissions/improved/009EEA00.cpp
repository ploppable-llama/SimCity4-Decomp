// flags: eh
// Input stream buffer over a C stdio stream: put back a character (vtable
// slot 9 of the stdio input stream buffer, vtable 00AE542C). For EOF it
// steps the stdio buffer's read pointer back by one if there is room;
// otherwise it hands the character to ungetc(). Stand-in class written from
// the binary.
struct StdioBuffer {
	char *next;   // +0
	int count;    // +4
	char *base;   // +8
};
struct StdioFile;
extern "C" int __cdecl ungetc(int c, StdioFile *file);  // 009F2729

// TODO(layout): only the members used here are known.
struct StdioInputStreamBuf {
	virtual ~StdioInputStreamBuf();  // +0 vptr
	StdioBuffer *buffer;         // +4
	char pad_0x08[0x4c];
	StdioFile *file;             // +0x54
	int PutBack(int c);
};

#pragma code_seg(".text$009EEA00")
int StdioInputStreamBuf::PutBack(int c)
{
	if (c != -1) {
		int result = ungetc(c, file);
		if (result != -1)
			return result;
		return -1;
	}
	StdioBuffer *buf = buffer;
	if (buf->base < buf->next) {
		buf->next--;
		buf->count++;
		return 0;
	}
	return -1;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009EEA00
