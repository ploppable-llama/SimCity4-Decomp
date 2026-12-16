// flags: eh
// Stream (derived from the stream base, vtable 00AE4CCC): install a new
// locale. Runs the base imbue, passes the locale on to the attached stream
// buffer, caches two facets of the new locale and the digit grouping string
// of the second one, and returns the old locale. Stand-in classes written
// from the binary.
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

struct IteratorTag {};

// Byte string (start, finish, end of storage); the unwind table calls the
// out-of-line destructor, which the linker resolved to 00676DA0.
struct cByteVecF101 {
	char *start;    // +0
	char *finish;   // +4
	char *end;      // +8
	void Assign(const char *first, const char *last, const IteratorTag &tag);   // 009DD650
	cByteVecF101 &operator=(const cByteVecF101 &other)
	{
		if (&other != this) {
			IteratorTag tag;
			Assign(other.start, other.finish, tag);
		}
		return *this;
	}
	~cByteVecF101()
	{
		unsigned size = end - start;
		if (start != 0)
			PoolFree(start, size);
	}
};

struct FacetId;
extern "C" FacetId DAT_00b17dc0;   // id of the facet cached at +0x40
extern "C" FacetId DAT_00b17dcc;   // id of the facet cached at +0x44

struct NumberFacet;
struct Locale {
	void *impl;                                 // +0
	Locale(const Locale &other);                // 009DD850
	~Locale();                                  // 009DD870
	NumberFacet *UseFacet(FacetId *id) const;   // 009DD8B0
};

struct NumberFacet {
	cByteVecF101 Grouping() const;   // 009E8B40
};

struct StreamBuffer {
	Locale PubImbue(const Locale &loc);   // 009E89E0
};

// TODO(layout): only the members used here are known.
struct StreamBase {
	virtual ~StreamBase();
	char pad_0x04[0x3c];
	NumberFacet *facet40;     // +0x40
	NumberFacet *punct;       // +0x44
	cByteVecF101 grouping;    // +0x48
	Locale Imbue(const Locale &loc);   // 009E8A90
};

struct Stream : StreamBase {
	char pad_0x54[4];
	StreamBuffer *buffer;     // +0x58
	Locale Imbue(const Locale &loc);
};

#pragma code_seg(".text$009E8DA0")
Locale Stream::Imbue(const Locale &loc)
{
	Locale old = StreamBase::Imbue(loc);
	if (buffer != 0)
		buffer->PubImbue(loc);
	facet40 = loc.UseFacet(&DAT_00b17dc0);
	punct = loc.UseFacet(&DAT_00b17dcc);
	grouping = punct->Grouping();
	return old;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E8DA0
