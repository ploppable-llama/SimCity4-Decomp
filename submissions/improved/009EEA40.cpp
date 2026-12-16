// flags: eh
// Output stream buffer over a C stdio stream: overflow (written from the binary).
// EOF flushes pending output and reports whether the flush wrote anything;
// any other character goes to fputc().
struct StdioBuffer {
	char *next;   // +0
	int count;    // +4
	char *base;   // +8
};
struct StdioFile;
extern "C" int __cdecl fflush(StdioFile *file);          // 009F340C
extern "C" int __cdecl fputc(int c, StdioFile *file);    // 009F679F

// TODO(layout): only the members used here are known.
struct StdioOutputStreamBuf {
	virtual ~StdioOutputStreamBuf();  // +0 vptr
	StdioBuffer *inBuffer;       // +4
	StdioBuffer *buffer;         // +8
	char pad_0x0c[0x48];
	StdioFile *file;             // +0x54
	int Overflow(int c);
};
#pragma code_seg(".text$009EEA40")
int StdioOutputStreamBuf::Overflow(int c)
{
	if (c == -1) {
		int pending = buffer->next - buffer->base;
		if (pending != 0) {
			fflush(file);
			return buffer->next - buffer->base < pending ? 0 : -1;
		}
		return 0;
	}
	int result = fputc(c, file);
	if (result == -1)
		return -1;
	return result;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009EEA40
