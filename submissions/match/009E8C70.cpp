// flags: eh
// Stream base (vtable 00AE4CBC) destructor: runs the registered callbacks
// from the last to the first with event 0, frees the callback, integer-word
// and pointer-word arrays, gives the block at +0x48 back to the small-block
// pool (blocks over 128 bytes go to operator delete) and destroys the
// locale. Stand-in classes written from the binary. The pool calls and
// operator delete are declared throw(): without it the compiler drops the
// unwind state before the inlined block destructor, which the original does not.
extern "C" void __cdecl free(void *p);   // 009F015B
void __cdecl operator delete(void *p) throw();   // 005E5620

struct PoolLock {
	void Lock() throw();     // 009DCDB0
	void Unlock() throw();   // 009DC730
};
struct PoolNode {
	PoolNode *next;
};
extern "C" PoolLock DAT_00bac190;        // small-block pool lock
extern "C" PoolNode *DAT_00bac150[16];   // free lists, 8-byte size classes

__forceinline void PoolFree(void *p, unsigned size)
{
	if (size > 128) {
		operator delete(p);
	} else {
		PoolNode **list = &DAT_00bac150[(size - 1) >> 3];
		DAT_00bac190.Lock();
		((PoolNode *)p)->next = *list;
		*list = (PoolNode *)p;
		DAT_00bac190.Unlock();
	}
}

// Byte block owned by the stream (+0x48): start, finish, end of storage.
// Its destructor is inlined in the body; the unwind table calls the
// out-of-line copy, which the linker resolved to 00676DA0 (same name as the
// game's own byte vector).
struct cByteVecF101 {
	char *start;    // +0
	char *finish;   // +4
	char *end;      // +8
	~cByteVecF101()
	{
		unsigned size = end - start;
		if (start != 0)
			PoolFree(start, size);
	}
};

struct Locale {
	void *impl;   // +0
	~Locale();    // 009DD870
};

struct StreamBase;
typedef void (__cdecl *StreamCallbackFn)(int event, StreamBase *stream, int index);
struct StreamCallback {
	StreamCallbackFn fn;   // +0
	int index;             // +4
};

// TODO(layout): only the members used here are known.
struct StreamBase {
	char pad_0x04[0x1c];
	Locale locale;               // +0x20
	StreamCallback *callbacks;   // +0x24
	int pad_0x28;
	unsigned callbackCount;      // +0x2c
	long *intWords;              // +0x30
	int pad_0x34;
	void **pointerWords;         // +0x38
	char pad_0x3c[0xc];
	cByteVecF101 block;          // +0x48
	virtual ~StreamBase();
};

#pragma code_seg(".text$009E8C70")
StreamBase::~StreamBase()
{
	for (unsigned i = callbackCount; i > 0; --i) {
		StreamCallbackFn fn = callbacks[i - 1].fn;
		int index = callbacks[i - 1].index;
		fn(0, this, index);
	}
	free(callbacks);
	free(intWords);
	free(pointerWords);
}
#pragma code_seg()
// submitted: noratheexplora
