// flags: eh
// Stream base (vtable 00AE4CBC): install a new locale. Keeps a copy of the
// old locale, assigns the new one, runs the registered callbacks from the
// last to the first with event 1 and returns the old locale. Stand-in
// classes written from the binary.
struct Locale {
	void *impl;                          // +0
	Locale(const Locale &other);         // 009DD850
	~Locale();                           // 009DD870
	Locale &operator=(const Locale &other);  // 009DD880
};

struct StreamBase;
typedef void (__cdecl *StreamCallbackFn)(int event, StreamBase *stream, int index);
struct StreamCallback {
	StreamCallbackFn fn;   // +0
	int index;             // +4
};

// TODO(layout): only the members used here are known.
struct StreamBase {
	virtual ~StreamBase();
	char pad_0x04[0x1c];
	Locale locale;               // +0x20
	StreamCallback *callbacks;   // +0x24
	int pad_0x28;
	unsigned callbackCount;      // +0x2c
	Locale Imbue(const Locale &loc);
};

#pragma code_seg(".text$009E8A90")
Locale StreamBase::Imbue(const Locale &loc)
{
	Locale old(locale);
	locale = loc;
	for (unsigned i = callbackCount; i > 0; --i) {
		StreamCallbackFn fn = callbacks[i - 1].fn;
		fn(1, this, callbacks[i - 1].index);
	}
	return old;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E8A90
