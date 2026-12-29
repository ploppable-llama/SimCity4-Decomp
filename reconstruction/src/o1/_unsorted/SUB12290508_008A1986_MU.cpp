// flags: o1
// Origin: probably the Type Solutions T2K font scaler (names inferred).
// T2K font scaler (names follow the public T2K source where known).
// Checks that the stream holds a TrueType ('\0' 1|2 '\0' '\0') or an OpenType ("OTTO") font
// and tells whether its table directory has a 'DSIG' table. The stream ends up at position 0.
#include <stddef.h>

struct tsiMemObject_008A1986;
struct InputStream_008A1986;
void *tsi_AllocMem_008A1986(tsiMemObject_008A1986 *t, size_t size);
extern "C" {
void Seek_InputStream_008A1986(InputStream_008A1986 *in, int pos);   // 0x0089ADD0
void ReadBytes_InputStream_008A1986(InputStream_008A1986 *in, void *buf, int n);   // 0x0089AA77
tsiMemObject_008A1986 *New_MemObject_008A1986(int *err);   // 0x0089A594
void *New_TableDirectory_008A1986(tsiMemObject_008A1986 *mem, InputStream_008A1986 *in);   // 0x0089B1F7
void *FindTable_008A1986(void *font, unsigned long tag);   // 0x0089C233
void Delete_TableDirectory_008A1986(void *dir);   // 0x0089B2B6
void FreeMem_008A1986(tsiMemObject_008A1986 *mem, void *p);   // 0x0089A7C6
void Delete_MemObject_008A1986(tsiMemObject_008A1986 *mem);   // 0x0089A8A7
}
#pragma code_seg(".text$008A1986")
int HasSignatureTable_008A1986(InputStream_008A1986 *in)
{
	unsigned char tag[10];
	int hasTable = 0;

	Seek_InputStream_008A1986(in, 0);
	ReadBytes_InputStream_008A1986(in, tag, 10);
	// a tag that starts with 0 must be a TrueType version, any other tag must be "OTTO"
	if ((tag[0] != 0 || ((tag[1] == 1 || tag[1] == 2) && tag[2] == 0 && tag[3] == 0))
	    && (tag[0] == 0 || (tag[0] == 'O' && tag[1] == 'T' && tag[2] == 'T' && tag[3] == 'O'))) {
		int err;
		void **font;
		tsiMemObject_008A1986 *mem;

		Seek_InputStream_008A1986(in, 0);
		mem = New_MemObject_008A1986(&err);
		font = (void **)tsi_AllocMem_008A1986(mem, 0xd8);
		font[0] = New_TableDirectory_008A1986(mem, in);
		hasTable = FindTable_008A1986(font, 0x44534947) != 0;
		Delete_TableDirectory_008A1986(font[0]);
		FreeMem_008A1986(mem, font);
		Delete_MemObject_008A1986(mem);
	}
	Seek_InputStream_008A1986(in, 0);
	return hasTable;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
