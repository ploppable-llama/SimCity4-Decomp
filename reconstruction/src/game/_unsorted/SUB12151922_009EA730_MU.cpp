// 16-bit file stream buffer (vtable 00AE4DA8, slot 3): seek to an absolute
// position. Fails with position -1 unless the file is open, leaving the
// current read/write mode succeeds and the low-level seek works; on success
// it keeps the conversion state and finishes through the common seek-return
// helper. Stand-in classes written from the binary.
struct StreamPos_009EA730 {
	int offset;   // +0
	int state;    // +4
	StreamPos_009EA730(int off, int st) : offset(off), state(st) {}
};

// TODO(layout): low-level file handle object; only what is used is known.
struct LowLevelFile_009EA730 {
	int handle;          // +0 (+0x24 in the buffer)
	char pad_0x04[8];
	bool isOpen;         // +0xc (+0x30 in the buffer)
	int Seek(int offset, int whence);   // 009E9420
};

// TODO(layout): only the members used here are known.
struct WideFileBuf_009EA730 {
	virtual ~WideFileBuf_009EA730();
	char pad_0x04[0x20];
	LowLevelFile_009EA730 file;   // +0x24
	char pad_0x34[0x20];
	int state;           // +0x54
	bool LeaveMode_009EA730(bool flush);                     // 009E9E00
	StreamPos_009EA730 SeekReturn_009EA730(int offset, int state);    // 009EA1E0
	StreamPos_009EA730 SeekPos(StreamPos_009EA730 pos, int mode);
};

#pragma code_seg(".text$009EA730")
StreamPos_009EA730 WideFileBuf_009EA730::SeekPos(StreamPos_009EA730 pos, int mode)
{
	if (file.isOpen && LeaveMode_009EA730(true)) {
		int offset = pos.offset;
		if (offset != -1 && file.Seek(offset, 1) != -1) {
			state = pos.state;
			return SeekReturn_009EA730(offset, pos.state);
		}
	}
	return StreamPos_009EA730(-1, 0);
}
#pragma code_seg()
// submitted: noratheexplora
